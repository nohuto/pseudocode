/*
 * XREFs of ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEBUFeatureResult@@@Z
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z
 * Callees:
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101U?$integral_constant@_N$00@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?EmptyIfNull@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall GetCapabilityNameLanguagePair(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  _WORD *v6; // rcx
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  __m128i v9; // xmm0
  __int64 **v10; // rbx
  __int64 **v11; // rsi
  _WORD *v12; // rdx
  unsigned __int64 v13; // r8
  WCHAR *v14; // rdx
  __int64 v15; // rbx
  WCHAR *v16; // rdx
  __int64 v17; // rax
  _BYTE v19[32]; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v20[32]; // [rsp+70h] [rbp-49h] BYREF
  char v21[16]; // [rsp+90h] [rbp-29h] BYREF
  __m128i v22; // [rsp+A0h] [rbp-19h]
  __int128 v23; // [rsp+B0h] [rbp-9h] BYREF
  __m128i si128; // [rsp+C0h] [rbp+7h]
  _QWORD v25[4]; // [rsp+D0h] [rbp+17h] BYREF

  *(_QWORD *)&v23 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_QWORD *)v21 = 0LL;
  v22 = si128;
  std::wstring::wstring((__int64)v25, *(_WORD **)a2);
  v6 = v25;
  if ( v25[3] >= 8uLL )
  {
    v6 = (_WORD *)v25[0];
  }
  v7 = std::_Traits_find_last_of<std::char_traits<unsigned short>>(v6, v25[2], v4, v5, 1LL);
  v8 = std::wstring::substr((__int64)v25, (__int64)v19, 0LL, v7);
  std::wstring::operator=(&v23, v8);
  std::wstring::_Tidy_deallocate((__int64)v19);
  v9 = *(__m128i *)(*(_QWORD *)(a2 + 16) + 40LL);
  v10 = *(__int64 ***)(*(_QWORD *)(a2 + 16) + 40LL);
  v11 = &v10[_mm_srli_si128(v9, 8).m128i_u64[0]];
  while ( v10 != v11 )
  {
    if ( *((_DWORD *)*v10 + 2) == 2 || !(unsigned int)_o__wcsicmp(**v10, (__int64)L"SettingsPageOptions.Language") )
    {
      v12 = (_WORD *)(*v10)[2];
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( v12[v13] );
      std::wstring::assign(v21, v12, v13);
    }
    ++v10;
  }
  v14 = (WCHAR *)v21;
  if ( v22.m128i_i64[1] >= 8uLL )
  {
    v14 = *(WCHAR **)v21;
  }
  v15 = EmptyIfNull((__int64)v20, v14);
  v16 = (WCHAR *)&v23;
  if ( si128.m128i_i64[1] >= 8uLL )
  {
    v16 = (WCHAR *)v23;
  }
  v17 = EmptyIfNull((__int64)v19, v16);
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v17;
  *((_OWORD *)a1 + 1) = *(_OWORD *)(v17 + 16);
  *(_QWORD *)(v17 + 16) = 0LL;
  *(_QWORD *)(v17 + 24) = 7LL;
  *(_WORD *)v17 = 0;
  a1[4] = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  *((_OWORD *)a1 + 2) = *(_OWORD *)v15;
  *((_OWORD *)a1 + 3) = *(_OWORD *)(v15 + 16);
  *(_QWORD *)(v15 + 16) = 0LL;
  *(_QWORD *)(v15 + 24) = 7LL;
  *(_WORD *)v15 = 0;
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)v20);
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::wstring::_Tidy_deallocate((__int64)&v23);
  return a1;
}
