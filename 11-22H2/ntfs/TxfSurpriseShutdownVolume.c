/*
 * XREFs of TxfSurpriseShutdownVolume @ 0x1C0063A24
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsVerifyVolumeRequest @ 0x1C006B7E8 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonPnp @ 0x1C01793C8 (NtfsCommonPnp.c)
 * Callees:
 *     TxfSeekNextRm @ 0x1C0149EA8 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C0149F38 (TxfSeekFirstRM.c)
 *     TxfShutdownVolume @ 0x1C017BB08 (TxfShutdownVolume.c)
 */

__int64 __fastcall TxfSurpriseShutdownVolume(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v4; // r8d
  int v5; // r9d
  __int64 i; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2;
  v10 = 0LL;
  TxfSeekFirstRM(a2, &v10);
  for ( i = v10; v10; i = v10 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(i + 24) + 208LL));
    _InterlockedOr((volatile signed __int32 *)(i + 136), 0x2000u);
    v7 = v10;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) & 0x800000) != 0 )
    {
      *(_WORD *)(v10 + 120) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) &= ~0x800000u;
    }
    v8 = *(_QWORD *)(i + 24);
    if ( *(_WORD *)(v7 + 120) )
    {
      KeClearEvent((PRKEVENT)v8);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(i + 24) + 208LL));
      KeWaitForSingleObject(*(PVOID *)(i + 24), Executive, 0, 0, 0LL);
    }
    else
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 208));
    }
    TxfSeekNextRm(&v10);
  }
  LOBYTE(v4) = 1;
  return TxfShutdownVolume(a1, v2, v4, v5, 0LL);
}
