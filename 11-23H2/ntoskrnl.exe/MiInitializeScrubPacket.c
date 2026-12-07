/*
 * XREFs of MiInitializeScrubPacket
 * Callers:
 *     MiScrubMemoryWorker
 * Callees:
 *     ExAllocatePoolMm
 *     MiCreateUltraThreadContext
 *     MiInitializePageColorBase
 *     MiReleaseScrubPacket
 */

__int64 __fastcall MiInitializeScrubPacket(__int64 a1)
{
  int v2; // edx
  unsigned int v3; // edi
  __int64 v5; // r9
  __int64 v6; // rsi
  PVOID PoolMm; // rax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 8) + 1;
  v8 = 0LL;
  MiInitializePageColorBase(
    (__int64)&KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26],
    v2,
    (__int64)&v8);
  v3 = 0;
  if ( !(unsigned int)MiCreateUltraThreadContext(a1 + 48, (__int64)&v8, 15, 0) )
  {
    return 3221225626LL;
  }
  v5 = *(unsigned int *)(a1 + 8);
  v6 = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  PoolMm = ExAllocatePoolMm(64LL, 0x1000uLL, 0x6363454Du, v5);
  *(_QWORD *)(a1 + 176) = PoolMm;
  if ( PoolMm )
  {
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(25408LL * *(unsigned int *)(a1 + 8)
                                      + *(_QWORD *)(*(_QWORD *)(v6 + 48) + 16LL)
                                      + 23112);
  }
  else
  {
    v3 = -1073741670;
    MiReleaseScrubPacket(a1);
  }
  return v3;
}
