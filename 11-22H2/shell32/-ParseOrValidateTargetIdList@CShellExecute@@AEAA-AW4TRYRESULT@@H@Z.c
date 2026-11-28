/*
 * XREFs of ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18009C3A8
 * Callers:
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800B0500 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FF794 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180024590 (SHParseDisplayName.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180076BA0 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18009C158 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800A1D70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x1800DA64C (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x1800DFCEC (-FailForceReturn@@YAHJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     SHGetNameFromIDList @ 0x1802B9E40 (SHGetNameFromIDList.c)
 */

__int64 __fastcall CShellExecute::ParseOrValidateTargetIdList(__int64 a1, int a2)
{
  LPITEMIDLIST *v3; // r14
  const ITEMIDLIST *v4; // rcx
  unsigned int v6; // edi
  PWSTR *v7; // rsi
  const WCHAR *v8; // rcx
  HRESULT v9; // ecx
  int v11; // ecx
  unsigned int *v12; // rbx
  bool v13; // zf
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF

  v3 = (LPITEMIDLIST *)(a1 + 72);
  v4 = *(const ITEMIDLIST **)(a1 + 72);
  v6 = 2;
  v7 = (PWSTR *)(a1 + 560);
  if ( !v4 )
  {
    CShellExecute::CreateParsingBindCtx(a1, (__int64 *)&pbc, a2);
    v8 = &pszStart;
    if ( *v7 )
      v8 = *v7;
    v9 = SHParseDisplayName(v8, pbc, v3, 0x40418000u, (SFGAOF *)(a1 + 80));
    if ( v9 >= 0 )
      goto LABEL_5;
    if ( !*(_DWORD *)(a1 + 184) && (!a2 || !*(_DWORD *)(a1 + 188)) )
    {
      if ( (unsigned int)FailForceReturn(v9) )
      {
        CShellExecute::_ReportHresult((CShellExecute *)a1, v11);
        goto LABEL_14;
      }
      if ( !a2 )
      {
LABEL_5:
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pbc);
        return v6;
      }
    }
    *(_DWORD *)(a1 + 200) = 1;
    *(_DWORD *)(a1 + 160) = 2;
LABEL_14:
    v6 = 0;
    goto LABEL_5;
  }
  v12 = (unsigned int *)(a1 + 80);
  v13 = *v7 == 0LL;
  *v12 = 1078034432;
  if ( !v13 )
  {
    if ( (int)SHGetNameAndFlagsW(v4, 0, 0LL, 0, v12) >= 0 )
      return v6;
LABEL_18:
    *v12 = 0;
    return v6;
  }
  *v7 = 0LL;
  if ( SHGetNameFromIDList(v4, SIGDN_DESKTOPABSOLUTEPARSING, v7) < 0 || (int)SHGetNameAndFlagsW(*v3, 0, 0LL, 0, v12) < 0 )
    goto LABEL_18;
  if ( (*v12 & 0x400000) == 0 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v7,
      0LL);
  return v6;
}
