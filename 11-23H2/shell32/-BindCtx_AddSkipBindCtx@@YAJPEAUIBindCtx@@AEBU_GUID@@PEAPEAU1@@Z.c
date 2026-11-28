/*
 * XREFs of ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x18019F308
 * Callers:
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802680CC (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x18035B858 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x18002F690 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800D0920 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x1802600A8 (-SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall BindCtx_AddSkipBindCtx(struct IBindCtx *a1, const struct _GUID *a2, struct IBindCtx **a3)
{
  char *v5; // rax
  CDummyUnknown *v6; // rbx
  __int128 v7; // xmm0
  HRESULT BindCtx; // edi

  v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (CDummyUnknown *)v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 6) = 1;
    v7 = (__int128)*a2;
    *((_DWORD *)v5 + 14) = 0;
    *(_OWORD *)(v5 + 40) = v7;
    *a3 = 0LL;
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx >= 0 )
    {
      BindCtx = SHAddSkipBindCtx(
                  *a3,
                  (struct IUnknown *)(((unsigned __int64)v6 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64)));
      if ( BindCtx < 0 )
        SafeRelease<IBindCtx>((__int64 *)a3);
    }
    CDummyUnknown::Release(v6);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return (unsigned int)BindCtx;
}
