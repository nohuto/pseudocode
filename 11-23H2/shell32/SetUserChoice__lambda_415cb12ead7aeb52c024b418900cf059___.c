/*
 * XREFs of SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059___ @ 0x180164658
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180658808 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180040230 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D2CA8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     LogAppDefaultMessage__lambda_415cb12ead7aeb52c024b418900cf059___ @ 0x180164510 (LogAppDefaultMessage__lambda_415cb12ead7aeb52c024b418900cf059___.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180295248 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18029C918 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x180656C84 (-IsFileExt@@YAHPEBG@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x180656CA0 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059_(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  int v6; // eax
  const unsigned __int16 *v7; // rcx
  unsigned int v8; // r9d
  int AssociationPath; // eax
  unsigned int v10; // ebx
  unsigned int Key; // eax
  int v12; // eax
  unsigned int v14; // [rsp+20h] [rbp-268h]
  HKEY phkResult[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  LogAppDefaultMessage__lambda_415cb12ead7aeb52c024b418900cf059_(
    a4,
    L"SetDefault-Modern: Association=%ls, ProgId=%ls",
    a2,
    a3);
  memset_0(SubKey, 0, 0x208uLL);
  v6 = IsFileExt(a2);
  AssociationPath = _GetAssociationPath(v7, v6 != 0, SubKey, v8);
  v10 = AssociationPath;
  if ( AssociationPath >= 0 )
  {
    phkResult[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      phkResult,
      0LL);
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, phkResult, 0LL);
    if ( Key )
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xAA,
              (unsigned int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
              (const char *)Key,
              v14);
    }
    else
    {
      v12 = SHRegSetString(phkResult[0], L"UserChoice", L"ProgId", a3);
      v10 = v12;
      if ( v12 >= 0 )
        v10 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAC,
          (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
          (const char *)(unsigned int)v12);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(phkResult);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7,
      (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath);
  }
  return v10;
}
