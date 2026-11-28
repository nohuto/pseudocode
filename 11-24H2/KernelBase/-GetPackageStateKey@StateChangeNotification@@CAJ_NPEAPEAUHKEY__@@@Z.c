/*
 * XREFs of ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x1800A45CC
 * Callers:
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x180140210 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x180048FC0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E18 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92C8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BB0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x180123A28 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::GetPackageStateKey(char a1, HKEY *a2)
{
  HANDLE *v4; // rax
  unsigned int v5; // eax
  unsigned int v6; // ebx
  unsigned int Key; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  char *v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v14; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  hKey = 0LL;
  v4 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v5 = StateChangeNotification::OpenAppxKey(v4);
  if ( v5 )
  {
    v6 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x1E7,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)v5,
           (unsigned int)"OpenAppxKey",
           v11);
    if ( hKey )
      RegCloseKey(hKey);
    return v6;
  }
  if ( a1 )
  {
    v14 = 0;
    Key = RegCreateKeyExInternalW(hKey, L"PackageState", 0, 0LL, 0, 0xF003Fu, 0LL, a2, (__int64)&v14);
    if ( Key )
    {
      LODWORD(v12) = v14;
      v9 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x1ED,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)Key,
             (unsigned int)"RegCreateKeyEx %ws %u",
             (const char *)L"PackageState",
             v12);
LABEL_10:
      v6 = v9;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return v6;
    }
  }
  else
  {
    v10 = RegOpenKeyExInternalW(hKey, L"PackageState", 0, 0xF003Fu, (PHANDLE)a2, 0LL);
    if ( v10 )
    {
      v9 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x1F2,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v10,
             (unsigned int)"RegOpenKeyEx %ws",
             (const char *)L"PackageState");
      goto LABEL_10;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
