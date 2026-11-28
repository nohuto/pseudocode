/*
 * XREFs of SHELL32_CreateDefaultOperationDataProvider @ 0x18038A4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8840 (-QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@COperationDataProvider@@UEAAKXZ @ 0x1801B8DD0 (-Release@COperationDataProvider@@UEAAKXZ.c)
 *     ??0COperationDataProvider@@AEAA@XZ @ 0x1803F34E4 (--0COperationDataProvider@@AEAA@XZ.c)
 */

__int64 __fastcall SHELL32_CreateDefaultOperationDataProvider(GUID *rguid2, void **ppv)
{
  COperationDataProvider *v4; // rax
  IUnknown *v5; // rax
  COperationDataProvider *v6; // rdi
  unsigned int Interface; // ebx

  v4 = (COperationDataProvider *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4
    && (v5 = (IUnknown *)COperationDataProvider::COperationDataProvider(v4), (v6 = (COperationDataProvider *)v5) != 0LL) )
  {
    Interface = COperationDataProvider::QueryInterface(v5, rguid2, ppv);
    COperationDataProvider::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
