/*
 * XREFs of SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059___
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z
 *     ?IsFileExt@@YAHPEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     __security_check_cookie
 *     LogAppDefaultMessage__lambda_415cb12ead7aeb52c024b418900cf059___
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059_(
        __int64 a1,
        const unsigned __int16 *a2,
        BYTE *a3,
        __int64 a4)
{
  BOOL v6; // eax
  const unsigned __int16 *v7; // rcx
  int AssociationPath; // eax
  unsigned int v9; // ebx
  unsigned int Key; // eax
  int v11; // eax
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
  AssociationPath = _GetAssociationPath(v7, v6, SubKey);
  v9 = AssociationPath;
  if ( AssociationPath >= 0 )
  {
    phkResult[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      phkResult,
      0LL);
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, phkResult, 0LL);
    if ( Key )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             170LL,
             (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
             (const char *)Key);
    }
    else
    {
      v11 = SHRegSetString(phkResult[0], L"UserChoice", L"ProgId", a3);
      v9 = v11;
      if ( v11 >= 0 )
      {
        v9 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          172LL,
          (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
          (const char *)(unsigned int)v11);
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(phkResult);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      167LL,
      (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath);
  }
  return v9;
}
