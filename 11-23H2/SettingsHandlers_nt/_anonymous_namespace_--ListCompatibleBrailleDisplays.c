/*
 * XREFs of _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x180046E70
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18004C8A0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@1@QEAU21@$$QEAU21@@Z @ 0x18002E36C (--$_Emplace_reallocate@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_S.c)
 *     ??$find@X@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180031254 (--$find@X@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     _anonymous_namespace_::GetDeviceRegistryProperty @ 0x18003BBE0 (_anonymous_namespace_--GetDeviceRegistryProperty.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18005004C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800515E4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall anonymous_namespace_::ListCompatibleBrailleDisplays(__int64 *a1, HDEVINFO *a2)
{
  DWORD i; // edi
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm2
  __int128 v9; // xmm3
  _OWORD *v10; // rdx
  signed int LastError; // eax
  __int64 v13; // [rsp+30h] [rbp-79h] BYREF
  __int128 v14; // [rsp+38h] [rbp-71h] BYREF
  __int128 v15; // [rsp+48h] [rbp-61h]
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+58h] [rbp-51h] BYREF
  __int128 v17; // [rsp+80h] [rbp-29h] BYREF
  __int128 v18; // [rsp+90h] [rbp-19h]
  struct _SP_DEVINFO_DATA v19; // [rsp+A0h] [rbp-9h]
  _BYTE v20[32]; // [rsp+C0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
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
          259LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)LastError,
          1);
      }
      return a1;
    }
    anonymous_namespace_::GetDeviceRegistryProperty(&v14, a2, &DeviceInfoData);
    v5 = std::wstring::find(&v14, L"&REV_");
    std::wstring::substr(&v14, v20, 0LL, v5);
    if ( *std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::find<void>(
            (unsigned __int64)&qword_180383500,
            &v13,
            (__int64)v20) != qword_180383508 )
    {
      v6 = v14;
      v17 = v14;
      v7 = v15;
      v18 = v15;
      *(_QWORD *)&v15 = 0LL;
      *((_QWORD *)&v15 + 1) = 7LL;
      LOWORD(v14) = 0;
      v8 = *(_OWORD *)&DeviceInfoData.cbSize;
      v19 = DeviceInfoData;
      v9 = *(_OWORD *)&DeviceInfoData.ClassGuid.Data4[4];
      v10 = (_OWORD *)a1[1];
      if ( v10 == (_OWORD *)a1[2] )
      {
        std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Emplace_reallocate<std::pair<std::wstring,_SP_DEVINFO_DATA>>(
          a1,
          (__int64)v10,
          (__int64)&v17);
      }
      else
      {
        *v10 = v6;
        v10[1] = v7;
        *(_QWORD *)&v18 = 0LL;
        *((_QWORD *)&v18 + 1) = 7LL;
        LOWORD(v17) = 0;
        v10[2] = v8;
        v10[3] = v9;
        a1[1] += 64LL;
      }
      std::wstring::_Tidy_deallocate((__int64)&v17);
    }
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::_Tidy_deallocate((__int64)&v14);
  }
  return a1;
}
