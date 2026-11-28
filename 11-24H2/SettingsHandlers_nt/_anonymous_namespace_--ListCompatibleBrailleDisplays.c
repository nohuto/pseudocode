/*
 * XREFs of _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x180088710
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18008DB70 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180033FDC (--$-RV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Uhash_compare@V-$basic_st.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@1@QEAU21@$$QEAU21@@Z @ 0x180072EBC (--$_Emplace_reallocate@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_S.c)
 *     ??$_Find@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x180073594 (--$_Find@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_traits@.c)
 *     _anonymous_namespace_::GetDeviceRegistryProperty @ 0x18007BFB8 (_anonymous_namespace_--GetDeviceRegistryProperty.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18009053C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180091BB0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall anonymous_namespace_::ListCompatibleBrailleDisplays(__int64 a1, HDEVINFO *a2)
{
  DWORD i; // edi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm2
  __int128 v11; // xmm3
  __int64 v12; // rdx
  signed int LastError; // eax
  __int128 v15; // [rsp+30h] [rbp-69h] BYREF
  __int128 v16; // [rsp+40h] [rbp-59h]
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+50h] [rbp-49h] BYREF
  __int128 v18; // [rsp+70h] [rbp-29h] BYREF
  __int128 v19; // [rsp+80h] [rbp-19h]
  struct _SP_DEVINFO_DATA v20; // [rsp+90h] [rbp-9h]
  void *v21[4]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  for ( i = 0; i < 0x2710; ++i )
  {
    DeviceInfoData.cbSize = 32;
    memset(&DeviceInfoData.ClassGuid, 0, 28);
    if ( !SetupDiEnumDeviceInfo(*a2, i, &DeviceInfoData) )
    {
      LastError = GetLastError();
      if ( LastError != 259 )
      {
        if ( (LastError & 0xE0000000) == 0xE0000000 )
        {
          LastError = (unsigned __int16)LastError | 0x800F0000;
        }
        else if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          258LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)LastError,
          1);
      }
      return a1;
    }
    anonymous_namespace_::GetDeviceRegistryProperty(&v15, a2, &DeviceInfoData);
    v5 = std::wstring::find(&v15, L"&REV_");
    std::wstring::substr(&v15, v21, 0LL, v5);
    v7 = std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring>(
           v6,
           v21);
    if ( (void *)std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find<std::wstring>(
                   &dword_180409580,
                   (char *)v21,
                   v7) != qword_180409588 )
    {
      v8 = v15;
      v18 = v15;
      v9 = v16;
      v19 = v16;
      *(_QWORD *)&v16 = 0LL;
      *((_QWORD *)&v16 + 1) = 7LL;
      LOWORD(v15) = 0;
      v10 = *(_OWORD *)&DeviceInfoData.cbSize;
      v20 = DeviceInfoData;
      v11 = *(_OWORD *)&DeviceInfoData.ClassGuid.Data4[4];
      v12 = *(_QWORD *)(a1 + 8);
      if ( v12 == *(_QWORD *)(a1 + 16) )
      {
        std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Emplace_reallocate<std::pair<std::wstring,_SP_DEVINFO_DATA>>(
          (void ***)a1,
          (void **)v12,
          (__int64)&v18);
      }
      else
      {
        *(_OWORD *)v12 = v8;
        *(_OWORD *)(v12 + 16) = v9;
        *(_QWORD *)&v19 = 0LL;
        *((_QWORD *)&v19 + 1) = 7LL;
        LOWORD(v18) = 0;
        *(_OWORD *)(v12 + 32) = v10;
        *(_OWORD *)(v12 + 48) = v11;
        *(_QWORD *)(a1 + 8) += 64LL;
      }
      std::wstring::_Tidy_deallocate((void **)&v18);
    }
    std::wstring::_Tidy_deallocate(v21);
    std::wstring::_Tidy_deallocate((void **)&v15);
  }
  return a1;
}
