/*
 * XREFs of ?Release@CPublishedItemsService@@UEAAKXZ @ 0x1800DD740
 * Callers:
 *     CPublishedItemsService_CreateInstance @ 0x1800DD680 (CPublishedItemsService_CreateInstance.c)
 *     ?Release@CPublishedItemsService@@WBA@EAAKXZ @ 0x1801775E0 (-Release@CPublishedItemsService@@WBA@EAAKXZ.c)
 *     ?Release@CPublishedItemsService@@WBI@EAAKXZ @ 0x180177600 (-Release@CPublishedItemsService@@WBI@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CPublishedItemsService::Release(CPublishedItemsService *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CPublishedItemsService::`vftable'{for `CImpWndProc'};
    *((_QWORD *)this + 2) = &CPublishedItemsService::`vftable'{for `IShellServiceObject'};
    *((_QWORD *)this + 3) = &CPublishedItemsService::`vftable'{for `IQueryContinue'};
    operator delete(this, 0x38uLL);
  }
  return v1;
}
