/*
 * XREFs of ?ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z @ 0x1800EE970
 * Callers:
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x1800EE824 (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180026DCC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003515C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004A90C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004EE8C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18006F00C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

__int64 __fastcall CKeyboardLayoutData::ReadKeyboardLayoutFromRegister(LPCWCH *this, enum KeyboardLayoutMode *a2)
{
  wchar_t **i; // rbx
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  wchar_t **j; // rbx
  const WCHAR *v8; // r8
  unsigned __int32 ValueW; // eax
  const char *pvData; // [rsp+28h] [rbp-260h]
  HKEY phkResult; // [rsp+40h] [rbp-248h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-240h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  for ( i = &off_1802AE950; i != off_1802AE970; i += 2 )
  {
    if ( CompareStringOrdinal((LPCWCH)*i, -1, this[3], -1, 1) == 2 )
    {
      *(_DWORD *)a2 = *((_DWORD *)i + 2);
      goto LABEL_7;
    }
  }
  wil::details::in1diag3::Log_HrMsg(
    retaddr,
    (void *)0x6F,
    (int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
    (const char *)0x80004005LL,
    (int)"Failed to detect default keyboard layout type",
    pvData);
LABEL_7:
  phkResult = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  v5 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Services\\i8042prt\\Parameters",
         0,
         0x20019u,
         &phkResult);
  if ( v5 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           119LL,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
           (const char *)v5);
  }
  else
  {
    for ( j = off_1802AE970; j != &off_1802AEA70; j += 4 )
    {
      if ( CompareStringOrdinal((LPCWCH)*j, -1, this[3], -1, 1) == 2 )
      {
        v8 = (const WCHAR *)j[1];
        pcbData = 520;
        ValueW = RegGetValueW(phkResult, 0LL, v8, 2u, 0LL, String1, &pcbData);
        if ( ValueW )
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            137LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
            (const char *)ValueW);
        if ( CompareStringOrdinal(String1, -1, (LPCWCH)j[2], -1, 1) == 2 )
        {
          *(_DWORD *)a2 = *((_DWORD *)j + 6);
          goto LABEL_18;
        }
      }
    }
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x95,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
      (const char *)0x80004005LL,
      (int)"Failed to detect keyboard layout type",
      pvData);
LABEL_18:
    v6 = 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  return v6;
}
