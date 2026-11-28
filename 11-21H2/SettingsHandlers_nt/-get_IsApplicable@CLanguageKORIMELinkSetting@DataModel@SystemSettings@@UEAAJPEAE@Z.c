/*
 * XREFs of ?get_IsApplicable@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EB120
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802015CC (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageKORIMELinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageKORIMELinkSetting *this,
        unsigned __int8 *a2)
{
  unsigned __int64 v3; // rbp
  unsigned __int64 v4; // rdi
  __int64 v5; // rsi
  const WCHAR *v6; // rcx
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  *a2 = 0;
  v8 = 0LL;
  v9 = 0LL;
  if ( (int)GetInstalledInputMethodsList(L"ko-KR", &v8) >= 0 )
  {
    v3 = 0LL;
    v4 = (__int64)(*((_QWORD *)&v8 + 1) - v8) >> 5;
    if ( v4 )
    {
      v5 = v8;
      while ( 1 )
      {
        v6 = (const WCHAR *)v5;
        if ( *(_QWORD *)(v5 + 24) >= 8uLL )
          v6 = *(const WCHAR **)v5;
        if ( CompareStringOrdinal(
               v6,
               -1,
               L"0412:{A028AE76-01B1-46C2-99C4-ACD9858AE02F}{B5FE1F02-D5F2-4445-9C03-C568F23C99A1}",
               -1,
               1) == 2 )
          break;
        ++v3;
        v5 += 32LL;
        if ( v3 >= v4 )
          goto LABEL_10;
      }
      *a2 = 1;
    }
  }
LABEL_10:
  if ( (_QWORD)v8 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v8, *((__int64 *)&v8 + 1));
    std::_Deallocate<16,0>((char *)v8, (v9 - v8) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  return 0LL;
}
