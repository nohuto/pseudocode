/*
 * XREFs of ndisAoAcTraceRundown
 * Callers:
 *     ndisMEmitTraceRundown
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_LDD
 *     WPP_RECORDER_SF_Zd
 */

void __fastcall ndisAoAcTraceRundown(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_MINIPORT_AOAC *AoAc; // rdi
  __int64 v3; // rdx
  KIRQL v4; // bp
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *i; // rbx
  _NDIS_OPEN_BLOCK *j; // rbx
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v10[8]; // [rsp+28h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-38h]
  KIRQL NewIrql; // [rsp+70h] [rbp+8h] BYREF

  AoAc = a1->AoAc;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  NewIrql = v4;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LDD(
      WPP_GLOBAL_Control->AutoLogContext,
      1u,
      2u,
      0xAu,
      (LPGUID)&WPP_b4da289a22fb3fb85c881fb62f41861d_Traceguids,
      *((_DWORD *)AoAc + 94),
      *((_DWORD *)AoAc + 13),
      *((_DWORD *)AoAc + 95));
  }
  if ( *((_DWORD *)AoAc + 16) && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = *((_DWORD *)AoAc + 16);
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      1u,
      2u,
      0xBu,
      (LPGUID)&WPP_b4da289a22fb3fb85c881fb62f41861d_Traceguids,
      *(_QWORD *)v10);
  }
  for ( i = (_QWORD *)*((_QWORD *)AoAc + 1); i != (_QWORD *)((char *)AoAc + 8); i = (_QWORD *)*i )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Ld(WPP_GLOBAL_Control->AutoLogContext, v3, v5, v6, MessageGuid);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v4);
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  for ( j = a1->OpenQueue; j; j = j->MiniportNextOpen )
  {
    if ( j->AoAcReferences && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v11) = j->AoAcReferences;
      WPP_RECORDER_SF_Zd(
        WPP_GLOBAL_Control->AutoLogContext,
        1u,
        2u,
        0xDu,
        (LPGUID)&WPP_b4da289a22fb3fb85c881fb62f41861d_Traceguids,
        &j->ProtocolHandle->Name.Length,
        v11);
    }
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, NewIrql);
}
