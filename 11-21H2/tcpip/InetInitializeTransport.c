/*
 * XREFs of InetInitializeTransport @ 0x1C00BBD70
 * Callers:
 *     UdpStartInetModule @ 0x1C00BBBB0 (UdpStartInetModule.c)
 *     RawStartInetModule @ 0x1C00BBCD0 (RawStartInetModule.c)
 *     TcpStartInetModule @ 0x1C00BC190 (TcpStartInetModule.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall InetInitializeTransport(
        KSPIN_LOCK a1,
        int a2,
        KSPIN_LOCK a3,
        KSPIN_LOCK a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        KSPIN_LOCK *a8)
{
  memset(a8, 0, 0x368uLL);
  a8[28] = a5;
  a8[1] = a1;
  a8[94] = a6;
  a8[95] = a7;
  *(_DWORD *)a8 = 1;
  *((_DWORD *)a8 + 4) = a2;
  a8[27] = a3;
  a8[29] = a4;
  KeInitializeSpinLock(a8 + 96);
  *((_DWORD *)a8 + 194) = 0;
  KeInitializeSpinLock(a8 + 30);
  *((_DWORD *)a8 + 62) = 0;
  a8[99] = (KSPIN_LOCK)(a8 + 98);
  a8[98] = (KSPIN_LOCK)(a8 + 98);
  _InterlockedIncrement(&TcpngpReferenceCount);
  return 0LL;
}
