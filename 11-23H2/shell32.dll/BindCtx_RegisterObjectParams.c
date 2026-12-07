/*
 * XREFs of ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z
 * Callers:
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_AddObjectParam_1
 */

__int64 __fastcall BindCtx_RegisterObjectParams(
        struct IBindCtx *a1,
        const struct BINDCTX_PARAM *a2,
        unsigned int a3,
        struct IBindCtx **a4)
{
  unsigned int v5; // edi
  int v8; // ebx
  __int64 v9; // rbp
  __int64 v10; // r14
  LPBC ppbc; // [rsp+20h] [rbp-48h] BYREF

  *a4 = 0LL;
  v5 = 0;
  ppbc = a1;
  v8 = 1;
  while ( v5 < a3 )
  {
    v9 = *((_QWORD *)a2 + 2 * v5 + 1);
    v10 = *((_QWORD *)a2 + 2 * v5);
    if ( a1 )
    {
      ((void (__fastcall *)(struct IBindCtx *))a1->lpVtbl->AddRef)(a1);
    }
    else
    {
      v8 = CreateBindCtx(0, &ppbc);
      if ( v8 < 0 )
      {
        goto LABEL_6;
      }
    }
    v8 = BindCtx_AddObjectParam_1((__int64)ppbc, v10, v9);
    if ( v8 < 0 )
    {
      SafeRelease<IBindCtx>((__int64 *)&ppbc);
LABEL_14:
      SafeRelease<IBindCtx>((__int64 *)a4);
      return (unsigned int)v8;
    }
LABEL_6:
    if ( v8 < 0 )
    {
      goto LABEL_14;
    }
    a1 = ppbc;
    if ( v5 )
    {
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      a1 = ppbc;
      ++v5;
    }
    else
    {
      *a4 = ppbc;
      v5 = 1;
    }
  }
  return (unsigned int)v8;
}
