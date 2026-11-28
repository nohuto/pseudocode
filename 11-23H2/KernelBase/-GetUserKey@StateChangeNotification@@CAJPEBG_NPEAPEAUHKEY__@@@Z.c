/*
 * XREFs of ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x1800A7448
 * Callers:
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x1800A7104 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x18014BC20 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x1800A7510 (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::GetUserKey(PCWSTR SourceString, unsigned __int8 a2, HKEY *a3)
{
  int v3; // edi
  int PackageStateKey; // esi
  unsigned int Key; // eax
  unsigned int v9; // ebx
  unsigned int v10; // eax
  unsigned int v11; // eax
  char *v12; // [rsp+28h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v15; // [rsp+80h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+48h] BYREF

  v3 = a2;
  if ( !*SourceString )
  {
    v9 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1FF,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)0x80070057LL,
      (unsigned __int64)"CreateUserKeyIfNeeded: bad stateNameString",
      v12);
    return v9;
  }
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  PackageStateKey = StateChangeNotification::GetPackageStateKey(v3, &hKey);
  if ( PackageStateKey >= 0 )
  {
    if ( (_BYTE)v3 )
    {
      v15 = 0;
      Key = RegCreateKeyExInternalW((__int64)hKey, SourceString, 0, 0LL, 0, 0xF003Fu, 0LL, a3, (__int64)&v15, 0LL);
      if ( !Key )
      {
LABEL_5:
        if ( hKey )
          RegCloseKey(hKey);
        return 0LL;
      }
      LODWORD(v13) = v15;
      v10 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x209,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
              (const char *)Key,
              (unsigned __int64)"RegCreateKeyEx %ws %u",
              (const char *)SourceString,
              v13);
    }
    else
    {
      v11 = RegOpenKeyExInternalW(hKey, SourceString, 0, 0xF003Fu, a3, 0LL);
      if ( !v11 )
        goto LABEL_5;
      v10 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x20E,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
              (const char *)v11,
              (unsigned __int64)"RegOpenKeyEx %ws",
              (const char *)SourceString);
    }
    v9 = v10;
    if ( hKey )
      RegCloseKey(hKey);
    return v9;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x203,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)(unsigned int)PackageStateKey,
    (unsigned __int64)"GetPackageStateKey %ws %u",
    (const char *)SourceString,
    v3);
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)PackageStateKey;
}
