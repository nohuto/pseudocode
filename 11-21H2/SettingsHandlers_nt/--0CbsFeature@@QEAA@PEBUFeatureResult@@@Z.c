/*
 * XREFs of ??0CbsFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800CC62C
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800CCAA0 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800281F8 (--$_Emplace_reallocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V.c)
 */

// Hidden C++ exception states: #wind=5
CbsFeature *__fastcall CbsFeature::CbsFeature(CbsFeature *this, const struct FeatureResult *a2)
{
  _WORD *v4; // rdx
  unsigned __int64 v5; // r8
  _WORD *v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ecx
  unsigned __int64 v12; // rsi
  _QWORD *v13; // rax
  _WORD *v14; // rdx
  unsigned __int64 v15; // r8
  _OWORD *v16; // rdx
  unsigned __int64 v17; // rdx
  unsigned __int64 i; // rsi
  _WORD *v19; // rdx
  unsigned __int64 v20; // r8
  _OWORD *v21; // rdx
  unsigned __int64 v22; // rdx
  __int128 v24; // [rsp+20h] [rbp-20h] BYREF
  __int128 v25; // [rsp+30h] [rbp-10h]

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 7LL;
  *(_WORD *)this = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 7LL;
  *((_WORD *)this + 16) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  v4 = (_WORD *)*((_QWORD *)a2 + 1);
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  std::wstring::assign((char **)this, v4, v5);
  v6 = *(_WORD **)a2;
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  std::wstring::assign((char **)this + 4, v6, v7);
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
      v14 = **(_WORD ***)(v13[7] + 8 * v12);
      *(_QWORD *)&v25 = 0LL;
      *((_QWORD *)&v25 + 1) = 7LL;
      LOWORD(v24) = 0;
      v15 = -1LL;
      do
        ++v15;
      while ( v14[v15] );
      std::wstring::assign((char **)&v24, v14, v15);
      v16 = (_OWORD *)*((_QWORD *)this + 14);
      if ( v16 == *((_OWORD **)this + 15) )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring>((__int64 *)this + 13, (__int64)v16, (__int64)&v24);
        v17 = *((_QWORD *)&v25 + 1);
      }
      else
      {
        *v16 = v24;
        v16[1] = v25;
        v17 = 7LL;
        LOWORD(v24) = 0;
        *((_QWORD *)this + 14) += 32LL;
      }
      if ( v17 >= 8 )
        std::_Deallocate<16,0>((char *)v24, 2 * v17 + 2);
      ++v12;
      v13 = (_QWORD *)*((_QWORD *)a2 + 2);
    }
    while ( v12 < v13[8] );
  }
  for ( i = 0LL; i < v13[10]; v13 = (_QWORD *)*((_QWORD *)a2 + 2) )
  {
    v19 = **(_WORD ***)(v13[9] + 8 * i);
    *(_QWORD *)&v25 = 0LL;
    *((_QWORD *)&v25 + 1) = 7LL;
    LOWORD(v24) = 0;
    v20 = -1LL;
    do
      ++v20;
    while ( v19[v20] );
    std::wstring::assign((char **)&v24, v19, v20);
    v21 = (_OWORD *)*((_QWORD *)this + 17);
    if ( v21 == *((_OWORD **)this + 18) )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring>((__int64 *)this + 16, (__int64)v21, (__int64)&v24);
      v22 = *((_QWORD *)&v25 + 1);
    }
    else
    {
      *v21 = v24;
      v21[1] = v25;
      v22 = 7LL;
      LOWORD(v24) = 0;
      *((_QWORD *)this + 17) += 32LL;
    }
    if ( v22 >= 8 )
      std::_Deallocate<16,0>((char *)v24, 2 * v22 + 2);
    ++i;
  }
  return this;
}
