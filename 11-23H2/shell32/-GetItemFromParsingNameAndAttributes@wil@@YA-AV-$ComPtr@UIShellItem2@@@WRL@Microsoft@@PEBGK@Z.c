/*
 * XREFs of ?GetItemFromParsingNameAndAttributes@wil@@YA?AV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@PEBGK@Z @ 0x18038E3FC
 * Callers:
 *     ?TryTranslate@SyncRootTranslator@@SA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B2BF8 (-TryTranslate@SyncRootTranslator@@SA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180027EA0 (SHCreateItemFromParsingName.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800BD1F4 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800BD228 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100300 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall wil::GetItemFromParsingNameAndAttributes(void **ppv, PCWSTR pszPath)
{
  struct IBindCtx *v4; // rdx
  int Data; // eax
  HRESULT v6; // eax
  IBindCtx *pbc[2]; // [rsp+30h] [rbp-278h] BYREF
  struct _WIN32_FIND_DATAW v9; // [rsp+40h] [rbp-268h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v9.dwFileAttributes = 16;
  memset_0(&v9.ftCreationTime, 0, 0x24CuLL);
  wil::ShellBindContextHelper::ShellBindContextHelper(pbc, v4);
  Data = wil::ShellBindContextHelper::SetFindData((wil::ShellBindContextHelper *)pbc, &v9);
  if ( Data < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x33,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\wil\\shellitemhelpers.h",
      (const char *)(unsigned int)Data,
      0);
  *ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  v6 = SHCreateItemFromParsingName(pszPath, pbc[0], &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\wil\\shellitemhelpers.h",
      (const char *)(unsigned int)v6,
      1);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)pbc);
  return ppv;
}
