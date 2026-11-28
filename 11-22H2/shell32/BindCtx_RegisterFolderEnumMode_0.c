/*
 * XREFs of BindCtx_RegisterFolderEnumMode_0 @ 0x1804850C4
 * Callers:
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180485918 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800CF3D0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     BindCtx_RegisterObjectParam_6 @ 0x1801C6B2C (BindCtx_RegisterObjectParam_6.c)
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode_0(IBindCtx *a1, __int64 a2, LPBC *a3)
{
  char *v5; // rax
  __int64 v6; // rdx
  CDummyUnknown *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (CDummyUnknown *)v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 14) = 1;
    *(GUID *)(v5 + 40) = GUID_NULL;
    v8 = BindCtx_RegisterObjectParam_6(a1, v6, (__int64)v5, a3);
    CDummyUnknown::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
