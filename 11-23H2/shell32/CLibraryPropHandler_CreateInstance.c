/*
 * XREFs of CLibraryPropHandler_CreateInstance @ 0x18062D3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLibraryPropHandler@@QEAA@XZ @ 0x180627C1C (--0CLibraryPropHandler@@QEAA@XZ.c)
 *     ?QueryInterface@CLibraryPropHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180628F00 (-QueryInterface@CLibraryPropHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CManageLibraryLocationBase@@UEAAKXZ @ 0x180629160 (-Release@CManageLibraryLocationBase@@UEAAKXZ.c)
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
