/*
 * XREFs of RtlpAddWaitBlockToWaitList
 * Callers:
 *     RtlpWaitOnAddress
 * Callees:
 *     RtlpOptimizeWaitOnAddressWaitList
 */

int __fastcall RtlpAddWaitBlockToWaitList(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r11
  volatile signed __int64 *v3; // r9
  signed __int64 i; // rcx
  signed __int64 v5; // r8
  __int64 v6; // rax
  signed __int64 v7; // rax

  v2 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
  v3 = (volatile signed __int64 *)(a1 + 8LL * ((*(_DWORD *)a2 >> 5) & 0x7F));
  for ( i = *v3; ; i = v7 )
  {
    v5 = v2 | i & 3;
    *(_QWORD *)(a2 + 16) = i & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (i & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      v5 = v2 | i & 3 | 2;
    }
    v6 = a2;
    if ( (i & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      v6 = 0LL;
    }
    *(_QWORD *)(a2 + 32) = v6;
    v7 = _InterlockedCompareExchange64(v3, v5, i);
    if ( i == v7 )
    {
      break;
    }
  }
  if ( (((unsigned __int8)i ^ (unsigned __int8)v5) & 2) != 0 )
  {
    LODWORD(v7) = RtlpOptimizeWaitOnAddressWaitList(v3);
  }
  return v7;
}
