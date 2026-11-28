/*
 * XREFs of ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x1800A9D0C
 * Callers:
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800ABCB0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x1802C45BC (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1803AD9C4 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180400ACC (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x1804D4754 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800A94EC (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParams(
        struct IBindCtx *a1,
        const struct BINDCTX_PARAM *a2,
        unsigned int a3,
        struct IBindCtx **a4)
{
  unsigned int v5; // ebp
  HRESULT v8; // ebx
  char *v9; // rdi
  __int64 v10; // r12
  LPBC v11; // rbx
  _DWORD *v12; // rsi
  char *v13; // rax
  LPBC ppbc; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  v5 = 0;
  ppbc = a1;
  v8 = 1;
  while ( v5 < a3 )
  {
    v9 = (char *)*((_QWORD *)a2 + 2 * v5 + 1);
    v10 = *((_QWORD *)a2 + 2 * v5);
    if ( a1 )
    {
      ((void (__fastcall *)(struct IBindCtx *))a1->lpVtbl->AddRef)(a1);
    }
    else
    {
      v8 = CreateBindCtx(0, &ppbc);
      if ( v8 < 0 )
        goto LABEL_12;
    }
    v11 = ppbc;
    v12 = 0LL;
    if ( !v9 )
    {
      v13 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v13;
      if ( !v13 )
      {
        v8 = -2147024882;
LABEL_22:
        SafeRelease<IBindCtx>((__int64 *)&ppbc);
LABEL_23:
        SafeRelease<IBindCtx>((__int64 *)a4);
        return (unsigned int)v8;
      }
      *((_QWORD *)v13 + 4) = 0LL;
      *(_QWORD *)v13 = &CDummyUnknown::`vftable'{for `IOleWindow'};
      *((_QWORD *)v13 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
      *((_QWORD *)v13 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
      *((_DWORD *)v13 + 6) = 1;
      *((_DWORD *)v13 + 14) = 0;
      v12 = v13;
      *(GUID *)(v13 + 40) = GUID_NULL;
    }
    v8 = ((__int64 (__fastcall *)(LPBC, __int64, char *))v11->lpVtbl->RegisterObjectParam)(v11, v10, v9);
    if ( v12 )
    {
      if ( (int)--v12[6] <= 0 )
        operator delete(v12, 0x40uLL);
    }
    if ( v8 < 0 )
      goto LABEL_22;
LABEL_12:
    a1 = ppbc;
    if ( v8 >= 0 )
    {
      if ( v5 )
      {
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        a1 = ppbc;
      }
      else
      {
        *a4 = ppbc;
      }
    }
    ++v5;
    if ( v8 < 0 )
      goto LABEL_23;
  }
  return (unsigned int)v8;
}
