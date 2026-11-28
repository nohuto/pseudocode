/*
 * XREFs of ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEBUFeatureResult@@@Z @ 0x180126F84
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x180125748 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057F48 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007807C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180091BB0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z @ 0x18012400C (--$_Traits_find_last_of@U-$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z.c)
 *     ?EmptyIfNull@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x180126E34 (-EmptyIfNull@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetCapabilityNameLanguagePair(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  void **v6; // rcx
  unsigned __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  _QWORD **v11; // rbx
  _QWORD **v12; // rsi
  WCHAR *v13; // rdx
  _QWORD *v14; // rbx
  WCHAR *v15; // rdx
  _QWORD *v16; // rax
  void *v18[4]; // [rsp+50h] [rbp-69h] BYREF
  void *v19[4]; // [rsp+70h] [rbp-49h] BYREF
  __int128 v20; // [rsp+90h] [rbp-29h] BYREF
  __m128i v21; // [rsp+A0h] [rbp-19h]
  __int128 v22; // [rsp+B0h] [rbp-9h] BYREF
  __m128i si128; // [rsp+C0h] [rbp+7h]
  void *v24[4]; // [rsp+D0h] [rbp+17h] BYREF

  v22 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v22) = 0;
  v20 = 0LL;
  v21 = si128;
  LOWORD(v20) = 0;
  std::wstring::wstring(v24, *(_WORD **)a2);
  v6 = v24;
  if ( v24[3] > (void *)7 )
    v6 = (void **)v24[0];
  v7 = std::_Traits_find_last_of<std::char_traits<unsigned short>,1>(v6, (__int64)v24[2], v4, v5, 1LL);
  v8 = std::wstring::substr((__int64)v24, v18, 0LL, v7);
  std::wstring::operator=((__int64)&v22, (__int64)v8);
  std::wstring::_Tidy_deallocate(v18);
  v10 = *(_QWORD *)(a2 + 16);
  v11 = *(_QWORD ***)(v10 + 40);
  v12 = &v11[*(_QWORD *)(v10 + 48)];
  while ( v11 != v12 )
  {
    if ( *((_DWORD *)*v11 + 2) == 2 || !(unsigned int)_o__wcsicmp(**v11, L"SettingsPageOptions.Language") )
      std::wstring::assign(&v20, (_WORD *)(*v11)[2], v9);
    ++v11;
  }
  v13 = (WCHAR *)&v20;
  if ( v21.m128i_i64[1] > 7uLL )
    v13 = (WCHAR *)v20;
  v14 = EmptyIfNull(v19, v13);
  v15 = (WCHAR *)&v22;
  if ( si128.m128i_i64[1] > 7uLL )
    v15 = (WCHAR *)v22;
  v16 = EmptyIfNull(v18, v15);
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v16;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v16 + 1);
  v16[2] = 0LL;
  v16[3] = 7LL;
  *(_WORD *)v16 = 0;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)v14;
  *(_OWORD *)(a1 + 48) = *((_OWORD *)v14 + 1);
  v14[2] = 0LL;
  v14[3] = 7LL;
  *(_WORD *)v14 = 0;
  std::wstring::_Tidy_deallocate(v18);
  std::wstring::_Tidy_deallocate(v19);
  std::wstring::_Tidy_deallocate(v24);
  std::wstring::_Tidy_deallocate((void **)&v20);
  std::wstring::_Tidy_deallocate((void **)&v22);
  return a1;
}
