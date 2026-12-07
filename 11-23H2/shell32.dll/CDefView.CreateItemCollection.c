/*
 * XREFs of ?CreateItemCollection@CDefView@@UEAAJPEAPEAUIItemCollection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::CreateItemCollection(CDefView *this, struct IItemCollection **a2)
{
  int InitialCollection; // ebx
  struct IItemCollection *v5; // rcx

  *((_DWORD *)this + 138) = 1;
  *a2 = 0LL;
  InitialCollection = CDefView::_CreateInitialCollection((__int64)this - 416, 1);
  if ( InitialCollection >= 0 )
  {
    v5 = (struct IItemCollection *)*((_QWORD *)this + 108);
    *a2 = v5;
    (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return (unsigned int)InitialCollection;
}
