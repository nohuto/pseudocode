/*
 * XREFs of TcpGetAllRecoveryStatsParameters @ 0x1C0130620
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 */

__int64 __fastcall TcpGetAllRecoveryStatsParameters(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 MaximumProcessorCount; // r15
  int v4; // eax
  _QWORD *v5; // rbp
  int v6; // esi
  unsigned __int16 *i; // r14
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  int v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 1507330;
  v2 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v4 = *(_DWORD *)(a1 + 32);
  if ( v4 )
  {
    v2 = -1073741811;
    if ( (unsigned int)(v4 - 1) <= 1 )
      v2 = -1073741822;
  }
  if ( (unsigned int)(*(_DWORD *)(a1 + 64) - 1) > 0xE )
  {
    v5 = *(_QWORD **)(a1 + 56);
    if ( v5 )
    {
      v6 = 0;
      for ( i = (unsigned __int16 *)&v12; ; ++i )
      {
        v8 = InetFindAndReferenceAf((__int64)&TcpInetTransport, *i);
        if ( !v8 )
          break;
        if ( KeGetCurrentIrql() )
        {
          InetDereferenceAf(v8);
          return (unsigned int)-1073741811;
        }
        if ( (_DWORD)MaximumProcessorCount )
        {
          v9 = 0LL;
          v10 = MaximumProcessorCount;
          do
          {
            *v5 += _InterlockedCompareExchange64(
                     (volatile signed __int64 *)(*(_QWORD *)(v8 + 128) + v9 + 136),
                     0LL,
                     0LL);
            v5[1] += _InterlockedCompareExchange64(
                       (volatile signed __int64 *)(*(_QWORD *)(v8 + 128) + v9 + 144),
                       0LL,
                       0LL);
            v9 += 192LL;
            --v10;
          }
          while ( v10 );
        }
        InetDereferenceAf(v8);
        if ( (unsigned int)++v6 >= 2 )
          return v2;
      }
      return (unsigned int)-1073741637;
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
}
