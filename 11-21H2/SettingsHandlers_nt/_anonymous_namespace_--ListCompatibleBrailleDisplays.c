/*
 * XREFs of _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x180042580
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x180049624 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800142B8 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@1@QEAU21@$$QEAU21@@Z @ 0x180027D24 (--$_Emplace_reallocate@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_S.c)
 *     ??$_Find_last@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1800285C8 (--$_Find_last@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_tr.c)
 *     ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180028B34 (--$_Traits_find@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 *     _anonymous_namespace_::GetDeviceRegistryProperty @ 0x180035474 (_anonymous_namespace_--GetDeviceRegistryProperty.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall anonymous_namespace_::ListCompatibleBrailleDisplays(__int64 *a1, HDEVINFO *a2)
{
  int v4; // r14d
  DWORD v5; // esi
  void **v6; // rcx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  void **v9; // rdx
  char **v10; // rdx
  unsigned __int64 v11; // rbx
  __int64 v12; // r9
  unsigned __int64 i; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm2
  __int128 v19; // xmm3
  _OWORD *v20; // rdx
  unsigned __int64 v21; // rax
  signed int LastError; // eax
  unsigned int v24; // eax
  int v25; // [rsp+20h] [rbp-B9h]
  __int64 v26; // [rsp+40h] [rbp-99h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-89h] BYREF
  __int128 v28; // [rsp+60h] [rbp-79h]
  char *v29[2]; // [rsp+70h] [rbp-69h] BYREF
  __int64 v30; // [rsp+80h] [rbp-59h]
  unsigned __int64 v31; // [rsp+88h] [rbp-51h]
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+90h] [rbp-49h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v34; // [rsp+C0h] [rbp-19h]
  struct _SP_DEVINFO_DATA v35; // [rsp+D0h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = 1;
  v5 = 0;
  while ( 1 )
  {
    DeviceInfoData.cbSize = 32;
    memset(&DeviceInfoData.ClassGuid, 0, 28);
    if ( !SetupDiEnumDeviceInfo(*a2, v5, &DeviceInfoData) )
      break;
    anonymous_namespace_::GetDeviceRegistryProperty((char **)Src, a2, &DeviceInfoData);
    v6 = Src;
    if ( *((_QWORD *)&v28 + 1) >= 8uLL )
      v6 = (void **)Src[0];
    v7 = v28;
    v8 = std::_Traits_find<std::char_traits<unsigned short>>((__int64)v6, v28, 0LL, L"&REV_", 5uLL);
    v30 = 0LL;
    v31 = 7LL;
    LOWORD(v29[0]) = 0;
    if ( v7 < v8 )
      v8 = v7;
    v9 = Src;
    if ( *((_QWORD *)&v28 + 1) >= 8uLL )
      v9 = (void **)Src[0];
    std::wstring::assign(v29, v9, v8);
    v4 |= 2u;
    v10 = v29;
    v11 = v31;
    if ( v31 >= 8 )
      v10 = (char **)v29[0];
    v12 = 0xCBF29CE484222325uLL;
    for ( i = 0LL; i < 2 * v30; ++i )
      v12 = 0x100000001B3LL * (*((unsigned __int8 *)v10 + i) ^ (unsigned __int64)v12);
    v14 = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find_last<std::wstring>(
            &dword_18033B600,
            &v26,
            (char *)v29,
            v12);
    v15 = qword_18033B608;
    if ( v14[1] )
      v15 = v14[1];
    if ( v15 != qword_18033B608 )
    {
      v16 = *(_OWORD *)Src;
      v33 = *(_OWORD *)Src;
      v17 = v28;
      v34 = v28;
      *(_QWORD *)&v28 = 0LL;
      *((_QWORD *)&v28 + 1) = 7LL;
      LOWORD(Src[0]) = 0;
      v18 = *(_OWORD *)&DeviceInfoData.cbSize;
      v35 = DeviceInfoData;
      v19 = *(_OWORD *)&DeviceInfoData.ClassGuid.Data4[4];
      v20 = (_OWORD *)a1[1];
      if ( v20 == (_OWORD *)a1[2] )
      {
        std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Emplace_reallocate<std::pair<std::wstring,_SP_DEVINFO_DATA>>(
          a1,
          (__int64)v20,
          (__int64)&v33);
        v21 = *((_QWORD *)&v34 + 1);
      }
      else
      {
        *v20 = v16;
        v20[1] = v17;
        v21 = 7LL;
        LOWORD(v33) = 0;
        v20[2] = v18;
        v20[3] = v19;
        a1[1] += 64LL;
      }
      if ( v21 >= 8 )
        std::_Deallocate<16,0>((char *)v33, 2 * v21 + 2);
    }
    if ( v11 >= 8 )
      std::_Deallocate<16,0>(v29[0], 2 * v11 + 2);
    if ( *((_QWORD *)&v28 + 1) >= 8uLL )
      std::_Deallocate<16,0>((char *)Src[0], 2LL * *((_QWORD *)&v28 + 1) + 2);
    if ( ++v5 >= 0x2710 )
      return a1;
  }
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
    v24 = wil::verify_hresult<long>(LastError);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      222LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v24,
      v25);
  }
  return a1;
}
