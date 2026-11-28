/*
 * XREFs of ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x1800A91F4
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800A8D2C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180214288 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetNameFromIDList @ 0x18003BC30 (SHGetNameFromIDList.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x1800A9140 (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800ABCB0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800BA820 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x1802122FC (-FailForceReturn@@YAHJ@Z.c)
 */

__int64 __fastcall CShellExecute::ParseOrValidateTargetIdList(__int64 a1, unsigned int a2)
{
  unsigned int v4; // edi
  LPITEMIDLIST *v5; // r14
  const ITEMIDLIST *v6; // rcx
  const WCHAR *v7; // rcx
  HRESULT v8; // ecx
  int v10; // ecx
  _DWORD *v11; // rsi
  IBindCtx *pbc; // [rsp+30h] [rbp-18h] BYREF

  v4 = 2;
  v5 = (LPITEMIDLIST *)(a1 + 80);
  v6 = *(const ITEMIDLIST **)(a1 + 80);
  if ( !v6 )
  {
    CShellExecute::CreateParsingBindCtx(a1, &pbc, a2);
    v7 = &pszStart;
    if ( *(_QWORD *)(a1 + 248) )
      v7 = *(const WCHAR **)(a1 + 248);
    v8 = SHParseDisplayName(v7, pbc, v5, 0x40418000u, (SFGAOF *)(a1 + 88));
    if ( v8 >= 0 )
      goto LABEL_5;
    if ( !*(_DWORD *)(a1 + 192) && (!a2 || !*(_DWORD *)(a1 + 196)) )
    {
      if ( (unsigned int)FailForceReturn(v8) )
      {
        CShellExecute::_ReportHresult((CShellExecute *)a1, v10);
LABEL_20:
        v4 = 0;
        goto LABEL_5;
      }
      if ( !a2 )
      {
LABEL_5:
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&pbc);
        return v4;
      }
    }
    *(_DWORD *)(a1 + 208) = 1;
    *(_DWORD *)(a1 + 168) = 2;
    goto LABEL_20;
  }
  v11 = (_DWORD *)(a1 + 88);
  *(_DWORD *)(a1 + 88) = 1078034432;
  if ( *(_QWORD *)(a1 + 248) )
  {
    if ( (int)SHGetNameAndFlagsW(v6, 0, 0LL, 0, (unsigned int *)(a1 + 88)) >= 0 )
      return v4;
LABEL_8:
    *v11 = 0;
    return v4;
  }
  *(_QWORD *)(a1 + 248) = 0LL;
  if ( SHGetNameFromIDList(v6, SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)(a1 + 248)) < 0
    || (int)SHGetNameAndFlagsW(*v5, 0, 0LL, 0, (unsigned int *)(a1 + 88)) < 0 )
  {
    goto LABEL_8;
  }
  if ( (*v11 & 0x400000) == 0 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)(a1 + 248),
      0LL);
  return v4;
}
