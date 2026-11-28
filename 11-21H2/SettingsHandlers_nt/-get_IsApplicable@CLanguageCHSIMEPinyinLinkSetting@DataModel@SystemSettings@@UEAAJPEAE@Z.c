/*
 * XREFs of ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EA670
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0QEBG@Z @ 0x1800EA49C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0QEBG@Z.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802015CC (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180201798 (-GetUserLanguageList@@YAJPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r12
  char *v6; // rsi
  char *v7; // rcx
  unsigned __int64 v8; // r14
  __int64 v9; // rdi
  const WCHAR *v10; // rcx
  const WCHAR *v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h]
  __int128 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+58h] [rbp-8h]
  unsigned __int64 v17; // [rsp+98h] [rbp+38h]
  unsigned __int64 v18; // [rsp+A0h] [rbp+40h]

  *a2 = 0;
  v15 = 0LL;
  v16 = 0LL;
  if ( (int)GetUserLanguageList(&v15) >= 0 )
  {
    v4 = 0LL;
    v17 = 0LL;
    if ( !*a2 )
    {
      v5 = (__int64)(*((_QWORD *)&v15 + 1) - v15) >> 5;
      v6 = (char *)v15;
      do
      {
        if ( v4 >= v5 )
          break;
        if ( !(unsigned int)std::wstring::compare(v6, v3, 7uLL, (char *)L"zh-Hans") )
        {
          v13 = 0LL;
          v14 = 0LL;
          v7 = v6;
          if ( *((_QWORD *)v6 + 3) >= 8uLL )
            v7 = *(char **)v6;
          if ( (int)GetInstalledInputMethodsList(v7, &v13) >= 0 )
          {
            v18 = 0LL;
            v8 = (__int64)(*((_QWORD *)&v13 + 1) - v13) >> 5;
            if ( v8 )
            {
              v9 = v13;
              while ( 1 )
              {
                v10 = (const WCHAR *)v9;
                if ( *(_QWORD *)(v9 + 24) >= 8uLL )
                  v10 = *(const WCHAR **)v9;
                if ( CompareStringOrdinal(
                       v10,
                       -1,
                       L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
                       -1,
                       1) == 2 )
                  break;
                v11 = (const WCHAR *)v9;
                if ( *(_QWORD *)(v9 + 24) >= 8uLL )
                  v11 = *(const WCHAR **)v9;
                if ( CompareStringOrdinal(
                       v11,
                       -1,
                       L"0804:{5EC942F1-4FCF-4CA5-898C-F060E0065C6D}{6FD44D29-32D2-4478-8788-1551C35FA8DD}",
                       -1,
                       1) == 2 )
                  break;
                ++v18;
                v9 += 32LL;
                if ( v18 >= v8 )
                  goto LABEL_20;
              }
              *a2 = 1;
LABEL_20:
              v4 = v17;
            }
          }
          if ( (_QWORD)v13 )
          {
            std::_Destroy_range<std::allocator<std::wstring>>(v13, *((__int64 *)&v13 + 1));
            std::_Deallocate<16,0>((char *)v13, (v14 - v13) & 0xFFFFFFFFFFFFFFE0uLL);
          }
        }
        v17 = ++v4;
        v6 += 32;
      }
      while ( !*a2 );
    }
  }
  if ( (_QWORD)v15 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v15, *((__int64 *)&v15 + 1));
    std::_Deallocate<16,0>((char *)v15, (v16 - v15) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  return 0LL;
}
