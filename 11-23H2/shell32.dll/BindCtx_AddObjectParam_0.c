/*
 * XREFs of BindCtx_AddObjectParam_0
 * Callers:
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z
 *     BindCtx_CreateWithObjectParam_4
 *     BindCtx_RegisterObjectParam_0
 *     SHCreateItemFromParsingName
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CDummyUnknown@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BindCtx_AddObjectParam_0(__int64 a1, __int64 a2, __int64 a3)
{
  CDummyUnknown *v3; // rdi
  char *v6; // rax
  unsigned int v7; // ebx

  v3 = 0LL;
  if ( !a3 )
  {
    v6 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v6 )
    {
      return (unsigned int)-2147024882;
    }
    *((_QWORD *)v6 + 4) = 0LL;
    *(_QWORD *)v6 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v6 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v6 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v6 + 6) = 1;
    *((_DWORD *)v6 + 14) = 0;
    v3 = (CDummyUnknown *)v6;
    *(GUID *)(v6 + 40) = GUID_NULL;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
  if ( v3 )
  {
    CDummyUnknown::Release(v3);
  }
  return v7;
}
