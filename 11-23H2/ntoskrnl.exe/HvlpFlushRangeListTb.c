/*
 * XREFs of HvlpFlushRangeListTb
 * Callers:
 *     HvlFlushRangeListTb
 * Callees:
 *     HvlpCountFlushVaList
 *     HvlpFastFlushListTb
 *     HvlpPrepareFlushHeader
 *     HvlpSlowFlushListTb
 */

void __fastcall HvlpFlushRangeListTb(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, unsigned int a6, _QWORD *a7)
{
  unsigned int v8; // eax
  unsigned int v9; // r9d
  __int64 *v10; // r10
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  v12 = 0LL;
  v11 = 0LL;
  if ( a5 )
  {
    HvlpPrepareFlushHeader(&v11, a1, a2, a3);
  }
  v8 = HvlpCountFlushVaList(a6, a7, a3, a6);
  if ( v8 > 0xB || (HvlEnlightenments & 0x80u) == 0 || a4 && v9 + 1 > 0xC )
  {
    HvlpSlowFlushListTb((__int64)&v11, a4, a5, v9, v10, v8);
  }
  else
  {
    HvlpFastFlushListTb(&v11, a4, a5, v9, v10, v8);
  }
}
