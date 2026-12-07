/*
 * XREFs of ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 * Callers:
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z
 *     ?evaluate@_tip_ApplyFilterTip@@QEAAXXZ
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 */

char __fastcall std::wstring::_Equal(char *a1, char *a2)
{
  __int64 v2; // rax
  char v3; // r11
  __int64 v4; // r8

  v2 = -1LL;
  v3 = 0;
  do
  {
    ++v2;
  }
  while ( *(_WORD *)&a2[2 * v2] );
  v4 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
  {
    a1 = *(char **)a1;
  }
  if ( v4 == v2 && !(unsigned int)std::_WChar_traits<unsigned short>::compare(a1, a2, v4) )
  {
    return 1;
  }
  return v3;
}
