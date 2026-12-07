/*
 * XREFs of SHELL32_CreateDefaultOperationDataProvider
 * Callers:
 *     <none>
 * Callees:
 *     ??0COperationDataProvider@@AEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@COperationDataProvider@@UEAAKXZ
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
