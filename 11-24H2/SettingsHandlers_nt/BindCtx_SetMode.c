/*
 * XREFs of BindCtx_SetMode @ 0x180260E48
 * Callers:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180261C04 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     CreateBindCtx_0 @ 0x18005F92B (CreateBindCtx_0.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18020DF70 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_SetMode(IBindCtx *a1, int a2, LPBC *a3)
{
  HRESULT BindCtx_0; // edi
  int v7; // eax
  _DWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+2Ch] [rbp-2Ch]

  *a3 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->AddRef)(a1);
  }
  else
  {
    BindCtx_0 = CreateBindCtx_0(0, a3);
    if ( BindCtx_0 < 0 )
      return (unsigned int)BindCtx_0;
  }
  v9[1] = 0;
  v11 = 0;
  v9[0] = 16;
  v10 = a2;
  if ( a1
    && (v7 = ((__int64 (__fastcall *)(IBindCtx *, _DWORD *))a1->GetBindOptions)(a1, v9), v10 = a2,
                                                                                         BindCtx_0 = v7,
                                                                                         v7 < 0)
    || (BindCtx_0 = ((__int64 (__fastcall *)(LPBC, _DWORD *))(*a3)->SetBindOptions)(*a3, v9), BindCtx_0 < 0) )
  {
    SafeRelease<IShellItemArray>((__int64 *)a3);
  }
  return (unsigned int)BindCtx_0;
}
