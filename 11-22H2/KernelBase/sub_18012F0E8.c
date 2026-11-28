/*
 * XREFs of sub_18012F0E8 @ 0x18012F0E8
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 * Callees:
 *     sub_18012D520 @ 0x18012D520 (sub_18012D520.c)
 */

__int64 __fastcall sub_18012F0E8(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax

  result = 0LL;
  if ( a3 == 112 && a1 && !*(_QWORD *)(a1 + 144) )
  {
    if ( *(_QWORD *)(a1 + 152) )
    {
      *(_QWORD *)(a1 + 64) = a5;
      *(_QWORD *)(a1 + 72) = a6;
      *(_DWORD *)(a1 + 48) = 4;
      *(_DWORD *)(a1 + 52) = 6;
      *(_DWORD *)(a1 + 92) = 112;
      *(_DWORD *)(a1 + 24) = 112;
      *(_QWORD *)(a1 + 56) = a4;
      return sub_18012D520((__int64 *)a1);
    }
    else
    {
      return 1LL;
    }
  }
  return result;
}
