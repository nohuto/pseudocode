/*
 * XREFs of ?ndisWdfNicActiveAcquireSleepStudy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@@Z
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ?ndisAoAcPauseRefTimeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     McTemplateK0xqqq_EtwWriteTransfer
 */

void __fastcall ndisWdfNicActiveAcquireSleepStudy(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *a2,
        struct _NDIS_PM_NIC_ACTIVE *a3)
{
  struct _NDIS_MINIPORT_AOAC *AoAc; // rbx
  __int64 v5; // rsi
  KIRQL v8; // al
  KIRQL v9; // bp
  int v10; // ecx
  __int64 v11; // rcx
  int v12; // eax

  AoAc = a1->AoAc;
  v5 = *((int *)a3 + 4);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  ++*((_DWORD *)a2 + 7);
  v9 = v8;
  v10 = *((_DWORD *)AoAc + 13) + 1;
  *((_DWORD *)AoAc + 13) = v10;
  if ( *((_BYTE *)AoAc + 1073) && v10 == 1 )
  {
    *((_QWORD *)AoAc + 105) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  v11 = v5;
  v12 = *((_DWORD *)AoAc + v5 + 117) + 1;
  *((_DWORD *)AoAc + v5 + 117) = v12;
  if ( *((_BYTE *)AoAc + 1073) && v12 == 1 )
  {
    if ( (_DWORD)v5 == 15 )
    {
      ndisAoAcPauseRefTimeStats(AoAc);
      *((_QWORD *)AoAc + 98) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else if ( !*((_DWORD *)AoAc + 132) )
    {
      v11 = 2 * (v5 + 34);
      *((_QWORD *)AoAc + 2 * v5 + 68) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
  if ( (byte_1C00F7643 & 4) != 0 )
  {
    McTemplateK0xqqq_EtwWriteTransfer(
      v11,
      &NicActiveAcquired,
      &a1->InterfaceGuid,
      *((_QWORD *)a3 + 1),
      *((_DWORD *)a2 + 6),
      *((_DWORD *)a2 + 7),
      *((_DWORD *)AoAc + 13));
  }
  KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v9);
}
