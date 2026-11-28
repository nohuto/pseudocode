/*
 * XREFs of TcpCountConnectionsForFamily @ 0x1C009EB84
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C009DDFC (TcpEnumerateConnectionType.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 */

__int64 __fastcall TcpCountConnectionsForFamily(unsigned __int16 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  KIRQL v3; // bp
  __int64 v4; // rbx
  __int64 v5; // r8
  ULONG MaximumProcessorCount; // eax
  __int64 v7; // r9
  __int64 v8; // rcx
  _DWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  volatile signed __int64 *v12; // r8

  v1 = a1;
  v2 = 0;
  v3 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1C0218AD0);
  v4 = *((_QWORD *)&TcpInetTransport + v1 + 59);
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v5
                                      + (unsigned int)(*(_DWORD *)(v5 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v5 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C0218AD8);
  KeLowerIrql(v3);
  if ( v4 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v8 = MaximumProcessorCount;
    if ( MaximumProcessorCount )
    {
      v9 = (_DWORD *)(*(_QWORD *)(v4 + 128) + 68LL);
      do
      {
        v2 += *v9;
        v9 += 48;
        --v8;
      }
      while ( v8 );
    }
    v10 = *(_QWORD *)(v4 + 16);
    v11 = (unsigned int)(*(_DWORD *)(v10 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)));
    v12 = (volatile signed __int64 *)(*(_QWORD *)v10 + (unsigned int)v11);
    if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v10 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v4, v11, v12, v7);
    }
  }
  return v2;
}
