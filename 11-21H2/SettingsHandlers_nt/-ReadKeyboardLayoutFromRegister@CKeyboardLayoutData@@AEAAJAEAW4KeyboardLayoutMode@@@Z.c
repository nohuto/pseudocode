/*
 * XREFs of ?ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z @ 0x1800F65F8
 * Callers:
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x1800F64AC (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004B144 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800F65BC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CKeyboardLayoutData::ReadKeyboardLayoutFromRegister(LPCWCH *this, enum KeyboardLayoutMode *a2)
{
  wchar_t **v4; // rbx
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  wchar_t **v8; // rbx
  unsigned __int32 ValueW; // eax
  const char *pvData; // [rsp+28h] [rbp-260h]
  HKEY phkResult; // [rsp+40h] [rbp-248h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-240h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v4 = &off_18027AE20;
  while ( CompareStringOrdinal((LPCWCH)*v4, -1, this[3], -1, 1) != 2 )
  {
    v4 += 2;
    if ( v4 == off_18027AE40 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x6F,
        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
        (const char *)0x80004005LL,
        (int)"Failed to detect default keyboard layout type",
        pvData);
      goto LABEL_6;
    }
  }
  *(_DWORD *)a2 = *((_DWORD *)v4 + 2);
LABEL_6:
  phkResult = 0LL;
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
    if ( phkResult )
      RegCloseKey(phkResult);
    return v6;
  }
  else
  {
    v8 = off_18027AE40;
    while ( 1 )
    {
      if ( CompareStringOrdinal((LPCWCH)*v8, -1, this[3], -1, 1) == 2 )
      {
        pcbData = 520;
        ValueW = RegGetValueW(phkResult, 0LL, (LPCWSTR)v8[1], 2u, 0LL, String1, &pcbData);
        if ( ValueW )
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            137LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
            (const char *)ValueW);
        if ( CompareStringOrdinal(String1, -1, (LPCWCH)v8[2], -1, 1) == 2 )
          break;
      }
      v8 += 4;
      if ( v8 == &off_18027AF40 )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x95,
          (int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
          (const char *)0x80004005LL,
          (int)"Failed to detect keyboard layout type",
          pvData);
        goto LABEL_17;
      }
    }
    *(_DWORD *)a2 = *((_DWORD *)v8 + 6);
LABEL_17:
    if ( phkResult )
      RegCloseKey(phkResult);
    return 0LL;
  }
}
