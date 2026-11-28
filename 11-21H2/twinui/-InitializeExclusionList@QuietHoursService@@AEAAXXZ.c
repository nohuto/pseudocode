/*
 * XREFs of ?InitializeExclusionList@QuietHoursService@@AEAAXXZ @ 0x18001F410
 * Callers:
 *     ?SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001F160 (-SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     SHEnumStringValueW @ 0x18001F590 (SHEnumStringValueW.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x18001F6C0 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18001F73C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F9A8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001FB64 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180021398 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800609B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall QuietHoursService::InitializeExclusionList(QuietHoursService *this)
{
  unsigned int v2; // esi
  __int64 v3; // rdx
  __int64 *v4; // rbx
  unsigned __int64 v5; // rcx
  _BYTE *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned __int64 v10; // rdi
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+44h] [rbp-BCh] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[40]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v16[528]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v17[528]; // [rsp+290h] [rbp+190h] BYREF

  phkResult = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\FullScreenExclusionList",
          0,
          1u,
          &phkResult) )
  {
    v2 = 0;
    v11 = 260;
    memset_0(v16, 0, 0x208uLL);
    while ( 1 )
    {
      v12 = 260;
      v3 = v2++;
      if ( (int)SHEnumStringValueW(phkResult, v3, v17, &v11, v14, v16, &v12) < 0 )
        break;
      v4 = (__int64 *)((char *)this + 416);
      std::wstring::wstring(v15, v16);
      v5 = *((_QWORD *)this + 53);
      if ( (unsigned __int64)v15 < v5 && *v4 <= (unsigned __int64)v15 )
      {
        v9 = *v4;
        v10 = (unsigned __int64)&v15[-*v4];
        if ( v5 == *((_QWORD *)this + 54) )
        {
          std::vector<std::wstring>::_Reserve((char *)this + 416);
          v9 = *v4;
          v5 = *((_QWORD *)this + 53);
        }
        v7 = (_BYTE *)((v10 & 0xFFFFFFFFFFFFFFE0uLL) + v9);
      }
      else
      {
        if ( v5 == *((_QWORD *)this + 54) )
        {
          std::vector<std::wstring>::_Reserve((char *)this + 416);
          v5 = *((_QWORD *)this + 53);
        }
        v7 = v15;
      }
      std::wstring::wstring(v5, v7);
      *((_QWORD *)this + 53) += 32LL;
      LOBYTE(v8) = 1;
      std::wstring::_Tidy(v15, v8, 0LL);
      v11 = 260;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
}
