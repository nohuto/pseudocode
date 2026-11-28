/*
 * XREFs of BindCtx_RegisterFolderEnumMode @ 0x1801DC7E4
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x1801DD79C (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     BindCtx_RegisterObjectParam @ 0x1801DC894 (BindCtx_RegisterObjectParam.c)
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *v5; // rax
  __int64 v6; // rdx
  _DWORD *v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // edi

  *a3 = 0LL;
  v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 14) = 1;
    *(GUID *)(v5 + 40) = GUID_NULL;
    v8 = BindCtx_RegisterObjectParam(a1, v6, v5, a3);
    --v7[6];
    v9 = v8;
    if ( (int)v7[6] <= 0 )
      operator delete(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
