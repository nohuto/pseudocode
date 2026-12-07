/*
 * XREFs of ?ndisAoAcEnableRemoteWake@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_NIC_ACTIVE@@E@Z
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ?ndisAoAcIsD0Required@@YAEPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     WPP_RECORDER_SF_DDLc
 *     WPP_RECORDER_SF_DDLcD
 */

__int64 __fastcall ndisAoAcEnableRemoteWake(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_PM_NIC_ACTIVE *a2,
        __int64 a3,
        __int64 a4)
{
  struct _NDIS_MINIPORT_AOAC *AoAc; // r14
  char v5; // r15
  unsigned int v6; // ebx
  _QWORD *v7; // rsi
  _WORD *v8; // rbp
  KIRQL v9; // dl
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // r9
  int v13; // [rsp+20h] [rbp-48h]

  AoAc = a1->AoAc;
  v5 = a3;
  v6 = 0;
  v7 = (_QWORD *)((char *)a2 + 8);
  v8 = (_WORD *)((char *)a2 + 14);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDLc(WPP_GLOBAL_Control->AutoLogContext, (*v7 >> 24) & 0xFFFFFFLL, a3, a4, v13);
  }
  KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  if ( ndisAoAcIsD0Required(AoAc) )
  {
    *((_BYTE *)AoAc + 386) = v5;
  }
  else
  {
    v6 = -1073741823;
  }
  KeReleaseSpinLock(v10, v9);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDLcD(
      WPP_GLOBAL_Control->AutoLogContext,
      (unsigned __int16)*v8,
      (*v7 >> 24) & 0xFFFFFFLL,
      v11,
      v13,
      *v8);
  }
  return v6;
}
