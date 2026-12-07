/*
 * XREFs of ?GetItemFromParsingNameAndAttributes@wil@@YA?AV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@PEBGK@Z
 * Callers:
 *     ?TryTranslate@SyncRootTranslator@@SA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 *     SHCreateItemFromParsingName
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
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      51LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\wil\\shellitemhelpers.h",
      (const char *)(unsigned int)Data,
      0);
  }
  *ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  v6 = SHCreateItemFromParsingName(pszPath, pbc[0], &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      54LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\wil\\shellitemhelpers.h",
      (const char *)(unsigned int)v6,
      1);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)pbc);
  return ppv;
}
