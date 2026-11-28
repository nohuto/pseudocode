/*
 * XREFs of ??0CbsFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800CBF10
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800CC1DC (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180028EA8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180031044 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 */

// Hidden C++ exception states: #wind=5
CbsFeature *__fastcall CbsFeature::CbsFeature(CbsFeature *this, const struct FeatureResult *a2)
{
  unsigned __int64 v4; // rbx
  char *v5; // r14
  _WORD *v6; // rdx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r8
  _WORD *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  unsigned __int64 v14; // rbp
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD v19[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 7LL;
  *(_WORD *)this = 0;
  v5 = (char *)this + 32;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 7LL;
  *((_WORD *)this + 16) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  v6 = (_WORD *)*((_QWORD *)a2 + 1);
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( v6[v8] );
  std::wstring::assign((char *)this, v6, v8);
  v9 = *(_WORD **)a2;
  do
    ++v7;
  while ( v9[v7] );
  std::wstring::assign(v5, v9, v7);
  v10 = *((_QWORD *)a2 + 2);
  v11 = *(_QWORD *)(v10 + 24);
  if ( !v11 )
    v11 = *(_QWORD *)(v10 + 32);
  *((_QWORD *)this + 11) = v11;
  *((_QWORD *)this + 12) = *(_QWORD *)(*((_QWORD *)a2 + 2) + 32LL);
  *((_DWORD *)this + 16) = **((_DWORD **)a2 + 2);
  *((_DWORD *)this + 17) = *(_DWORD *)(*((_QWORD *)a2 + 2) + 4LL);
  v12 = *((_QWORD *)a2 + 3);
  *((_BYTE *)this + 80) = v12 != 0;
  if ( v12 )
  {
    *((_DWORD *)this + 18) = **((_DWORD **)a2 + 3);
    v13 = *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL);
  }
  else
  {
    *((_DWORD *)this + 18) = 0;
    v13 = 0;
  }
  *((_DWORD *)this + 19) = v13;
  v14 = 0LL;
  v15 = (_QWORD *)*((_QWORD *)a2 + 2);
  if ( v15[8] )
  {
    do
    {
      v16 = std::wstring::wstring(v19, **(_QWORD **)(v15[7] + 8 * v14));
      std::vector<std::wstring>::emplace_back<std::wstring>((__int64 *)this + 13, (__int64)v16);
      std::wstring::_Tidy_deallocate((__int64)v19);
      ++v14;
      v15 = (_QWORD *)*((_QWORD *)a2 + 2);
    }
    while ( v14 < v15[8] );
  }
  if ( v15[10] )
  {
    do
    {
      v17 = std::wstring::wstring(v19, **(_QWORD **)(v15[9] + 8 * v4));
      std::vector<std::wstring>::emplace_back<std::wstring>((__int64 *)this + 16, (__int64)v17);
      std::wstring::_Tidy_deallocate((__int64)v19);
      ++v4;
      v15 = (_QWORD *)*((_QWORD *)a2 + 2);
    }
    while ( v4 < v15[10] );
  }
  return this;
}
