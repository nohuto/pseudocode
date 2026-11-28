/*
 * XREFs of ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x18011AF68
 * Callers:
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x18011B0B0 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x18011B2F0 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::GetPackageStateKey(char a1, HKEY *a2)
{
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int Key; // eax
  unsigned int v7; // eax
  unsigned int v8; // ebx
  char *v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v13; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v4 = StateChangeNotification::OpenAppxKey(&hKey);
  if ( v4 )
  {
    v5 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x1E7,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)v4,
           (unsigned __int64)"OpenAppxKey",
           v10);
LABEL_8:
    v8 = v5;
    goto LABEL_10;
  }
  if ( a1 )
  {
    v13 = 0;
    Key = RegCreateKeyExInternalW((__int64)hKey, L"PackageState", 0, 0LL, 0, 0xF003Fu, 0LL, a2, (__int64)&v13, 0LL);
    if ( Key )
    {
      LODWORD(v11) = v13;
      v5 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x1ED,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)Key,
             (unsigned __int64)"RegCreateKeyEx %ws %u",
             (const char *)L"PackageState",
             v11);
      goto LABEL_8;
    }
  }
  else
  {
    v7 = RegOpenKeyExInternalW(hKey, L"PackageState", 0, 0xF003Fu, a2, 0LL);
    if ( v7 )
    {
      v5 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x1F2,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v7,
             (unsigned __int64)"RegOpenKeyEx %ws",
             (const char *)L"PackageState");
      goto LABEL_8;
    }
  }
  v8 = 0;
LABEL_10:
  if ( hKey )
    RegCloseKey(hKey);
  return v8;
}
