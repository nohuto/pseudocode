/*
 * XREFs of ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18005E3E4
 * Callers:
 *     CNewItemCommand_CreateInstance @ 0x18005E3D0 (CNewItemCommand_CreateInstance.c)
 * Callees:
 *     ?Release@CNewItemCommand@@UEAAKXZ @ 0x18005E4B0 (-Release@CNewItemCommand@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CNewItemCommand::s_CreateInstance(IID *riid, void **ppv)
{
  CNewItemCommand *v4; // rax
  CNewItemCommand *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = (CNewItemCommand *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *((_DWORD *)v4 + 6) = 1;
    *(_QWORD *)v4 = &CNewItemCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CNewItemCommand::`vftable'{for `IExplorerCommand'};
    v6 = QISearch(v4, &`CNewItemCommand::QueryInterface'::`2'::qit, riid, ppv);
    CNewItemCommand::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
