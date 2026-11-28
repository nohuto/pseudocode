/*
 * XREFs of ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007B4CC
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400872D0 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140014A00 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x140035088 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z @ 0x14007C754 (-WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z.c)
 */

void __fastcall WlAccessibilitySessionSwitchPreSwitch(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v2; // rax
  LPCWSTR lpSubKey; // [rsp+40h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 107LL, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 2);
  lpSubKey = 0LL;
  if ( !(unsigned int)WlAccessibilitypConstructSATKeyName(*(_DWORD *)(v2 + 88), (unsigned __int16 **)&lpSubKey) )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey) )
    {
      lpSubKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        (HKEY *)&lpSubKey,
        0LL);
      if ( !RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\SessionTransit",
              0,
              0xF003Fu,
              (PHKEY)&lpSubKey) )
        WlAccessibilitypCopyConfiguration((HKEY)lpSubKey, hKey, L"SecureConfiguration");
      if ( lpSubKey )
        RegCloseKey((HKEY)lpSubKey);
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
}
