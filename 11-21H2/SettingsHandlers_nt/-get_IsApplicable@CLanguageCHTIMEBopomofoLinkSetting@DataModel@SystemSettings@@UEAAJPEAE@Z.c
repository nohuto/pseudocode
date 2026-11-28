/*
 * XREFs of ?get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EAA30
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
__int64 __fastcall SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r15
  char *v6; // rdi
  char *v7; // rcx
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  const WCHAR *v10; // rcx
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int128 v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+58h] [rbp-8h]
  unsigned __int64 v16; // [rsp+98h] [rbp+38h]
  unsigned __int64 v17; // [rsp+A0h] [rbp+40h]

  *a2 = 0;
  v14 = 0LL;
  v15 = 0LL;
  if ( (int)GetUserLanguageList(&v14) >= 0 )
  {
    v4 = 0LL;
    v16 = 0LL;
    if ( !*a2 )
    {
      v5 = (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 5;
      v6 = (char *)v14;
      do
      {
        if ( v4 >= v5 )
          break;
        if ( !(unsigned int)std::wstring::compare(v6, v3, 7uLL, (char *)L"zh-Hant") )
        {
          v12 = 0LL;
          v13 = 0LL;
          v7 = v6;
          if ( *((_QWORD *)v6 + 3) >= 8uLL )
            v7 = *(char **)v6;
          if ( (int)GetInstalledInputMethodsList(v7, &v12) >= 0 )
          {
            v17 = 0LL;
            v8 = (__int64)(*((_QWORD *)&v12 + 1) - v12) >> 5;
            if ( v8 )
            {
              v9 = v12;
              while ( 1 )
              {
                v10 = (const WCHAR *)v9;
                if ( *(_QWORD *)(v9 + 24) >= 8uLL )
                  v10 = *(const WCHAR **)v9;
                if ( CompareStringOrdinal(
                       v10,
                       -1,
                       L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}",
                       -1,
                       1) == 2 )
                  break;
                ++v17;
                v9 += 32LL;
                if ( v17 >= v8 )
                  goto LABEL_17;
              }
              *a2 = 1;
LABEL_17:
              v4 = v16;
            }
          }
          if ( (_QWORD)v12 )
          {
            std::_Destroy_range<std::allocator<std::wstring>>(v12, *((__int64 *)&v12 + 1));
            std::_Deallocate<16,0>((char *)v12, (v13 - v12) & 0xFFFFFFFFFFFFFFE0uLL);
          }
        }
        v16 = ++v4;
        v6 += 32;
      }
      while ( !*a2 );
    }
  }
  if ( (_QWORD)v14 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v14, *((__int64 *)&v14 + 1));
    std::_Deallocate<16,0>((char *)v14, (v15 - v14) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  return 0LL;
}
