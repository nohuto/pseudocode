/*
 * XREFs of sub_18013A5A4 @ 0x18013A5A4
 * Callers:
 *     sub_18013A964 @ 0x18013A964 (sub_18013A964.c)
 *     sub_18013AB44 @ 0x18013AB44 (sub_18013AB44.c)
 * Callees:
 *     sub_180043690 @ 0x180043690 (sub_180043690.c)
 *     sub_18013A560 @ 0x18013A560 (sub_18013A560.c)
 */

__int64 __fastcall sub_18013A5A4(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  __int64 result; // rax
  signed __int64 v5; // rcx
  unsigned __int64 v6; // r8
  signed __int64 v7; // rax

  v2 = a2;
  result = sub_18013A560(a1, a2);
  if ( !result )
  {
    result = (__int64)sub_180043690(0, 0x38uLL);
    v5 = result;
    if ( result )
    {
      *(_QWORD *)(result + 8) = 0LL;
      *(_DWORD *)result = v2;
      *(_OWORD *)(result + 16) = 0LL;
      *(_OWORD *)(result + 32) = 0LL;
      *(_QWORD *)(result + 48) = 0LL;
      v6 = (unsigned int)v2 - 10 * (v2 / 0xA);
      _m_prefetchw((const void *)(a1 + 8 * v6));
      do
      {
        v7 = *(_QWORD *)(a1 + 8 * v6);
        *(_QWORD *)(v5 + 8) = v7;
      }
      while ( v7 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v6), v5, v7) );
      return v5 + 16;
    }
  }
  return result;
}
