/*
 * XREFs of ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E3C60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004F3FC (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0QEBG@Z @ 0x1800E3AC8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0QEBG@Z.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18022FBC4 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18022FD48 (-GetUserLanguageList@@YAJPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // r12
  _QWORD *v5; // rdi
  unsigned __int64 v6; // r14
  int v7; // eax
  _QWORD *v8; // rcx
  unsigned __int64 v9; // r13
  __int64 v10; // rbx
  unsigned __int64 v11; // r15
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rcx
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h]
  __int128 v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+58h] [rbp-8h]

  *a2 = 0;
  v17 = 0LL;
  v18 = 0LL;
  if ( (int)GetUserLanguageList(&v17) >= 0 )
  {
    v4 = 0LL;
    if ( !*a2 )
    {
      v5 = (_QWORD *)v17;
      v6 = (__int64)(*((_QWORD *)&v17 + 1) - v17) >> 5;
      do
      {
        if ( v4 >= v6 )
          break;
        LOBYTE(v7) = std::wstring::compare((__int64)v5, v3, 7uLL, (__int64)L"zh-Hans");
        if ( !v7 )
        {
          v15 = 0LL;
          v16 = 0LL;
          v8 = v5;
          if ( v5[3] >= 8uLL )
            v8 = (_QWORD *)*v5;
          if ( (int)GetInstalledInputMethodsList(v8, &v15) >= 0 )
          {
            v9 = 0LL;
            v10 = v15;
            v11 = (__int64)(*((_QWORD *)&v15 + 1) - v15) >> 5;
            while ( v9 < v11 )
            {
              v12 = (const WCHAR *)v10;
              if ( *(_QWORD *)(v10 + 24) >= 8uLL )
                v12 = *(const WCHAR **)v10;
              if ( CompareStringOrdinal(
                     v12,
                     -1,
                     L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
                     -1,
                     1) == 2 )
                goto LABEL_18;
              v13 = (const WCHAR *)v10;
              if ( *(_QWORD *)(v10 + 24) >= 8uLL )
                v13 = *(const WCHAR **)v10;
              if ( CompareStringOrdinal(
                     v13,
                     -1,
                     L"0804:{5EC942F1-4FCF-4CA5-898C-F060E0065C6D}{6FD44D29-32D2-4478-8788-1551C35FA8DD}",
                     -1,
                     1) == 2 )
              {
LABEL_18:
                *a2 = 1;
                break;
              }
              ++v9;
              v10 += 32LL;
            }
          }
          std::vector<std::wstring>::_Tidy((__int64)&v15);
        }
        ++v4;
        v5 += 4;
      }
      while ( !*a2 );
    }
  }
  std::vector<std::wstring>::_Tidy((__int64)&v17);
  return 0LL;
}
