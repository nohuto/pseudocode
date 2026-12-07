/*
 * XREFs of CLibraryPropHandler_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLibraryPropHandler@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@CLibraryPropHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CManageLibraryLocationBase@@UEAAKXZ
 */

__int64 __fastcall CLibraryPropHandler_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CLibraryPropHandler *v6; // rax
  CLibraryPropHandler *v7; // rax
  CManageLibraryLocationBase *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CLibraryPropHandler *)operator new(0x400uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CLibraryPropHandler::CLibraryPropHandler(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CLibraryPropHandler::QueryInterface(v7, a2, a3);
      CManageLibraryLocationBase::Release(v8);
    }
  }
  return Interface;
}
