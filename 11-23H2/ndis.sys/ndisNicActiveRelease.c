/*
 * XREFs of ?ndisNicActiveRelease@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@@Z
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ?ndisAoAcActiveRefSubtract@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@K@Z
 *     ?ndisAoAcIsTempRefNeededAfterDeref@@YAEPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisSetTempRefTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     McTemplateK0xqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_DDL
 *     WPP_RECORDER_SF_DDLqdL
 */

__int64 __fastcall ndisNicActiveRelease(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *a2,
        struct _NDIS_PM_NIC_ACTIVE *a3)
{
  unsigned int v3; // ebx
  int *v6; // r14
  _QWORD *v7; // rsi
  _WORD *v8; // rbp
  struct _NDIS_MINIPORT_AOAC *AoAc; // rdi
  KIRQL v10; // r12
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-78h]
  unsigned __int8 IsTempRefNeededAfterDeref; // [rsp+A0h] [rbp+8h]
  int active; // [rsp+A8h] [rbp+10h]

  v3 = 0;
  v6 = (int *)((char *)a3 + 16);
  v7 = (_QWORD *)((char *)a3 + 8);
  v8 = (_WORD *)((char *)a3 + 14);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDL(WPP_GLOBAL_Control->AutoLogContext, (*v7 >> 24) & 0xFFFFFFLL, (__int64)a3, 0x1Au, v15);
  }
  AoAc = a1->AoAc;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  v11 = *((_DWORD *)a2 + 7);
  if ( v11 )
  {
    *((_DWORD *)a2 + 7) = v11 - 1;
    active = ndisAoAcActiveRefSubtract((__int64)AoAc, *v6, 1);
    IsTempRefNeededAfterDeref = ndisAoAcIsTempRefNeededAfterDeref(AoAc);
    if ( (byte_1C00F7643 & 4) != 0 )
    {
      LODWORD(v15) = *((_DWORD *)a2 + 6);
      McTemplateK0xqqq_EtwWriteTransfer(
        v13,
        &NicActiveReleased,
        &a1->InterfaceGuid,
        *v7,
        v15,
        *((_DWORD *)a2 + 7),
        active);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v10);
    if ( IsTempRefNeededAfterDeref )
    {
      ndisSetTempRefTimer(a1, *((_DWORD *)AoAc + 71));
    }
  }
  else
  {
    v3 = -1073741675;
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v10);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDLqdL(
      WPP_GLOBAL_Control->AutoLogContext,
      (unsigned __int16)*v8,
      (*v7 >> 24) & 0xFFFFFFLL,
      v12,
      v15,
      *v8,
      BYTE3(*v7));
  }
  return v3;
}
