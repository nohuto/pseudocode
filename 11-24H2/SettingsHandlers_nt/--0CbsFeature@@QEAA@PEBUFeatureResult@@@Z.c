/*
 * XREFs of ??0CbsFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x180125494
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x180125748 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$_Emplace_one_at_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x180041758 (--$_Emplace_one_at_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057F48 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180059F10 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=5
CbsFeature *__fastcall CbsFeature::CbsFeature(CbsFeature *this, const struct FeatureResult *a2, __int64 a3)
{
  unsigned __int64 v5; // rsi
  _QWORD *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ecx
  unsigned __int64 v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  void *v17[7]; // [rsp+20h] [rbp-38h] BYREF

  *(_OWORD *)this = 0LL;
  v5 = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 7LL;
  *(_WORD *)this = 0;
  v6 = (_QWORD *)((char *)this + 32);
  *((_OWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 7LL;
  *((_WORD *)this + 16) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  std::wstring::assign(this, *((_WORD **)a2 + 1), a3);
  std::wstring::assign(v6, *(_WORD **)a2, v7);
  v8 = *((_QWORD *)a2 + 2);
  v9 = *(_QWORD *)(v8 + 24);
  if ( !v9 )
    v9 = *(_QWORD *)(v8 + 32);
  *((_QWORD *)this + 11) = v9;
  *((_QWORD *)this + 12) = *(_QWORD *)(*((_QWORD *)a2 + 2) + 32LL);
  *((_DWORD *)this + 16) = **((_DWORD **)a2 + 2);
  *((_DWORD *)this + 17) = *(_DWORD *)(*((_QWORD *)a2 + 2) + 4LL);
  v10 = *((_QWORD *)a2 + 3);
  *((_BYTE *)this + 80) = v10 != 0;
  if ( v10 )
  {
    *((_DWORD *)this + 18) = **((_DWORD **)a2 + 3);
    v11 = *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL);
  }
  else
  {
    *((_DWORD *)this + 18) = 0;
    v11 = 0;
  }
  *((_DWORD *)this + 19) = v11;
  v12 = 0LL;
  v13 = (_QWORD *)*((_QWORD *)a2 + 2);
  if ( v13[8] )
  {
    do
    {
      v14 = std::wstring::wstring(v17, **(_WORD ***)(v13[7] + 8 * v12));
      std::vector<std::wstring>::push_back((__int64)this + 104, (__int64)v14);
      std::wstring::_Tidy_deallocate(v17);
      ++v12;
      v13 = (_QWORD *)*((_QWORD *)a2 + 2);
    }
    while ( v12 < v13[8] );
  }
  if ( v13[10] )
  {
    do
    {
      v15 = std::wstring::wstring(v17, **(_WORD ***)(v13[9] + 8 * v5));
      std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>((__int64)this + 128, (__int64)v15);
      std::wstring::_Tidy_deallocate(v17);
      ++v5;
      v13 = (_QWORD *)*((_QWORD *)a2 + 2);
    }
    while ( v5 < v13[10] );
  }
  return this;
}
