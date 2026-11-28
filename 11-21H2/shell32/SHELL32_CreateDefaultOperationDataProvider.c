/*
 * XREFs of SHELL32_CreateDefaultOperationDataProvider @ 0x180314DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationDataProvider@@AEAA@XZ @ 0x18036CC44 (--0COperationDataProvider@@AEAA@XZ.c)
 *     ?QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180373E80 (-QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@COperationDataProvider@@UEAAKXZ @ 0x180375830 (-Release@COperationDataProvider@@UEAAKXZ.c)
 */

__int64 __fastcall SHELL32_CreateDefaultOperationDataProvider(IID *riid, void **ppv)
{
  COperationDataProvider *v4; // rax
  IUnknown *v5; // rax
  COperationDataProvider *v6; // rdi
  unsigned int Interface; // ebx

  v4 = (COperationDataProvider *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4
    && (v5 = (IUnknown *)COperationDataProvider::COperationDataProvider(v4), (v6 = (COperationDataProvider *)v5) != 0LL) )
  {
    Interface = COperationDataProvider::QueryInterface(v5, riid, ppv);
    COperationDataProvider::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
