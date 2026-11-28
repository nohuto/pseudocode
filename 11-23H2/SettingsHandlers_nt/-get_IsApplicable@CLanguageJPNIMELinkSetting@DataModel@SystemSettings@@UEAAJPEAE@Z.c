/*
 * XREFs of ?get_IsApplicable@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E4440
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004F3FC (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18022FBC4 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageJPNIMELinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageJPNIMELinkSetting *this,
        unsigned __int8 *a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  const WCHAR *v6; // rcx
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  v3 = 0LL;
  *a2 = 0;
  v8 = 0LL;
  v9 = 0LL;
  if ( (int)GetInstalledInputMethodsList(L"ja-JP", &v8) >= 0 )
  {
    v4 = v8;
    v5 = (__int64)(*((_QWORD *)&v8 + 1) - v8) >> 5;
    while ( v3 < v5 )
    {
      v6 = (const WCHAR *)v4;
      if ( *(_QWORD *)(v4 + 24) >= 8uLL )
        v6 = *(const WCHAR **)v4;
      if ( CompareStringOrdinal(
             v6,
             -1,
             L"0411:{03B5835F-F03C-411B-9CE2-AA23E1171E36}{A76C93D9-5523-4E90-AAFA-4DB112F9AC76}",
             -1,
             1) == 2 )
      {
        *a2 = 1;
        break;
      }
      ++v3;
      v4 += 32LL;
    }
  }
  std::vector<std::wstring>::_Tidy((__int64)&v8);
  return 0LL;
}
