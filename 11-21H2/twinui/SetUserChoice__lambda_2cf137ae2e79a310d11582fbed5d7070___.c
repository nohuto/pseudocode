/*
 * XREFs of SetUserChoice__lambda_2cf137ae2e79a310d11582fbed5d7070___ @ 0x1803E5AFC
 * Callers:
 *     ?_SetUserChoice@@YAJPEBG0@Z @ 0x1803E7524 (-_SetUserChoice@@YAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180020E6C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180021398 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800609B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801B2B4C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x1803E5904 (-IsFileExt@@YAHPEBG@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1803E5920 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     LogAppDefaultMessage__lambda_2cf137ae2e79a310d11582fbed5d7070___ @ 0x1803E59AC (LogAppDefaultMessage__lambda_2cf137ae2e79a310d11582fbed5d7070___.c)
 */

__int64 __fastcall SetUserChoice__lambda_2cf137ae2e79a310d11582fbed5d7070_(
        __int64 a1,
        const unsigned __int16 *a2,
        BYTE *a3,
        __int64 a4)
{
  BOOL v6; // eax
  const unsigned __int16 *v7; // rcx
  int AssociationPath; // eax
  unsigned int v9; // ebx
  unsigned __int32 Key; // eax
  int v11; // eax
  HKEY phkResult[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  LogAppDefaultMessage__lambda_2cf137ae2e79a310d11582fbed5d7070_(
    a4,
    L"SetDefault-Modern: Association=%ls, ProgId=%ls",
    a2,
    a3);
  memset_0(SubKey, 0, 0x208uLL);
  v6 = IsFileExt(a2);
  AssociationPath = _GetAssociationPath(v7, v6, (unsigned __int16 *)SubKey);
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
             (void *)0xAA,
             (int)"onecore\\internal\\Shell\\inc\\userchoicecore.h",
             (const char *)Key);
    }
    else
    {
      v11 = SHRegSetString(phkResult[0], L"UserChoice", L"ProgId", a3);
      v9 = v11;
      if ( v11 >= 0 )
        v9 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAC,
          (int)"onecore\\internal\\Shell\\inc\\userchoicecore.h",
          (const char *)(unsigned int)v11);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(phkResult);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7,
      (int)"onecore\\internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath);
  }
  return v9;
}
