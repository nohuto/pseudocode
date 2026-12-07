/*
 * XREFs of ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z
 *     __security_check_cookie
 *     BindCtx_RegisterUIWindow_1
 *     SHParseDisplayName
 *     Str_SetPtrW
 */

__int64 __fastcall CShellUrl::_ParseURLFromOutsideSource(
        __int64 a1,
        char a2,
        char a3,
        unsigned __int16 *a4,
        char *pszUrl,
        DWORD *pcchCanonicalized)
{
  int CanContinue; // ebx
  IBindCtx *v11; // rcx
  __int64 v12; // rdx
  struct IBindCtx *v14; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-20h] BYREF
  IBindCtx *v17[2]; // [rsp+58h] [rbp-18h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)a1);
  if ( CanContinue >= 0 )
  {
    CanContinue = IURLQualifyWithContext(a4, a2, *pcchCanonicalized, pszUrl);
    if ( CanContinue >= 0 )
    {
      CanContinue = UrlCanonicalizeW((PCWSTR)pszUrl, (PWSTR)pszUrl, pcchCanonicalized, 0x4000000u);
      if ( CanContinue >= 0 )
      {
        CShellUrl::_SetUrl((CShellUrl *)a1, (const unsigned __int16 *)pszUrl, 2);
        Str_SetPtrW((LPWSTR *)(a1 + 24), (LPCWSTR)pszUrl);
        v11 = 0LL;
        v14 = 0LL;
        if ( (a3 & 1) != 0 )
        {
          v17[1] = 0LL;
          v17[0] = (IBindCtx *)L"Parse Prefer Folder Browsing";
          BindCtx_RegisterObjectParams(0LL, (const struct BINDCTX_PARAM *)v17, 1u, &v14);
          v11 = v14;
        }
        v12 = *(_QWORD *)(a1 + 88);
        pbc = 0LL;
        BindCtx_RegisterUIWindow_1(v11, v12, &pbc);
        CanContinue = SHParseDisplayName((PCWSTR)pszUrl, pbc, &ppidl, 0, 0LL);
        if ( CanContinue >= 0
          || (a3 & 2) != 0
          && (BindCtx_RegisterUIWindow_1(0LL, *(_QWORD *)(a1 + 88), v17),
              CanContinue = SHParseDisplayName((PCWSTR)pszUrl, v17[0], &ppidl, 0, 0LL),
              SafeRelease<IBindCtx>((__int64 *)v17),
              CanContinue >= 0) )
        {
          CShellUrl::_SetPidl((CShellUrl *)a1, ppidl);
          CoTaskMemFree(ppidl);
        }
        SafeRelease<IBindCtx>((__int64 *)&v14);
        SafeRelease<IBindCtx>((__int64 *)&pbc);
      }
    }
  }
  return (unsigned int)CanContinue;
}
