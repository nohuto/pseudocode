/*
 * XREFs of ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEBUFeatureResult@@@Z @ 0x1800CE52C
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800CCAA0 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall GetCapabilityNameLanguagePair(_OWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // r14
  _WORD *v5; // rdx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r8
  void **v8; // rsi
  unsigned __int64 v9; // r15
  wchar_t *v10; // rcx
  __int64 v11; // rcx
  char *i; // r8
  __int64 v13; // rcx
  unsigned __int64 v14; // r8
  void **v15; // rdx
  _QWORD **v16; // rsi
  _QWORD **v17; // r15
  _WORD *v18; // rdx
  unsigned __int64 v19; // r8
  char **v20; // rdx
  WCHAR *v21; // rsi
  unsigned __int64 v22; // r8
  WCHAR *v23; // rax
  __int128 v25; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v26; // [rsp+30h] [rbp-D0h]
  __int128 v27; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v28; // [rsp+50h] [rbp-B0h]
  _OWORD *v29; // [rsp+60h] [rbp-A0h]
  void *Src[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v31; // [rsp+80h] [rbp-80h]
  unsigned __int64 v32; // [rsp+88h] [rbp-78h]
  char *v33[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v34; // [rsp+A8h] [rbp-58h]
  __int128 v35; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v36; // [rsp+C0h] [rbp-40h]
  _BYTE v37[256]; // [rsp+D0h] [rbp-30h] BYREF

  v29 = a1;
  *(_QWORD *)&v36 = 0LL;
  *((_QWORD *)&v36 + 1) = 7LL;
  LOWORD(v35) = 0;
  v33[2] = 0LL;
  v4 = 7LL;
  v34 = 7LL;
  LOWORD(v33[0]) = 0;
  v5 = *(_WORD **)a2;
  v31 = 0LL;
  v32 = 7LL;
  LOWORD(Src[0]) = 0;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( v5[v7] );
  std::wstring::assign((char **)Src, v5, v7);
  v8 = Src;
  if ( v32 >= 8 )
    v8 = (void **)Src[0];
  v9 = v31;
  if ( v31 )
  {
    memset_0(v37, 0, sizeof(v37));
    v10 = L".";
    while ( *v10 < 0x100u )
    {
      v37[*(unsigned __int8 *)v10++] = 1;
      if ( v10 == L"" )
      {
        v11 = -1LL;
        if ( v9 )
          v11 = v9 - 1;
        for ( i = (char *)v8 + 2 * v11; *(_WORD *)i >= 0x100u || !v37[*(unsigned __int16 *)i]; i -= 2 )
        {
          if ( i == (char *)v8 )
            goto LABEL_23;
        }
        goto LABEL_22;
      }
    }
    v13 = -1LL;
    if ( v9 )
      v13 = v9 - 1;
    for ( i = (char *)v8 + 2 * v13; *(_WORD *)i != 46; i -= 2 )
    {
      if ( i == (char *)v8 )
        goto LABEL_23;
    }
LABEL_22:
    v14 = (i - (char *)v8) >> 1;
  }
  else
  {
LABEL_23:
    v14 = -1LL;
  }
  *(_QWORD *)&v26 = 0LL;
  *((_QWORD *)&v26 + 1) = 7LL;
  LOWORD(v25) = 0;
  if ( v9 < v14 )
    v14 = v9;
  v15 = Src;
  if ( v32 >= 8 )
    v15 = (void **)Src[0];
  std::wstring::assign((char **)&v25, v15, v14);
  v35 = v25;
  v36 = v26;
  v16 = *(_QWORD ***)(*(_QWORD *)(a2 + 16) + 40LL);
  v17 = &v16[_mm_srli_si128(*(__m128i *)(*(_QWORD *)(a2 + 16) + 40LL), 8).m128i_u64[0]];
  if ( v16 != v17 )
  {
    do
    {
      if ( *((_DWORD *)*v16 + 2) == 2 || !(unsigned int)_o__wcsicmp(**v16, L"SettingsPageOptions.Language") )
      {
        v18 = (_WORD *)(*v16)[2];
        v19 = -1LL;
        do
          ++v19;
        while ( v18[v19] );
        std::wstring::assign(v33, v18, v19);
      }
      ++v16;
    }
    while ( v16 != v17 );
    v4 = v34;
  }
  v20 = v33;
  v21 = (WCHAR *)&pszDefault;
  if ( v4 >= 8 )
  {
    v20 = (char **)v33[0];
    if ( !v33[0] )
      v20 = (char **)&pszDefault;
  }
  *(_QWORD *)&v28 = 0LL;
  *((_QWORD *)&v28 + 1) = 7LL;
  LOWORD(v27) = 0;
  v22 = -1LL;
  do
    ++v22;
  while ( *((_WORD *)v20 + v22) );
  std::wstring::assign((char **)&v27, v20, v22);
  v23 = (WCHAR *)&v35;
  if ( *((_QWORD *)&v26 + 1) < 8uLL || (v23 = (WCHAR *)v25) != 0LL )
    v21 = v23;
  *(_QWORD *)&v26 = 0LL;
  *((_QWORD *)&v26 + 1) = 7LL;
  LOWORD(v25) = 0;
  do
    ++v6;
  while ( v21[v6] );
  std::wstring::assign((char **)&v25, v21, v6);
  *a1 = v25;
  a1[1] = v26;
  a1[2] = v27;
  a1[3] = v28;
  if ( v32 >= 8 )
    std::_Deallocate<16,0>((char *)Src[0], 2 * v32 + 2);
  v31 = 0LL;
  v32 = 7LL;
  LOWORD(Src[0]) = 0;
  if ( v34 >= 8 )
    std::_Deallocate<16,0>(v33[0], 2 * v34 + 2);
  if ( *((_QWORD *)&v36 + 1) >= 8uLL )
    std::_Deallocate<16,0>((char *)v35, 2LL * *((_QWORD *)&v36 + 1) + 2);
  return a1;
}
