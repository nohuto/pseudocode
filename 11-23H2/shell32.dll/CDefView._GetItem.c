/*
 * XREFs of ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z
 * Callers:
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z
 *     ?GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z
 *     ?SelectItem@CDefView@@UEAAJHK@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::_GetItem(CDefView *this, __int64 a2, struct IItem **a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 158);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(__int64, __int64, struct IItem **))(*(_QWORD *)v3 + 264LL))(v3, a2, a3);
  }
  *a3 = 0LL;
  return 2147500037LL;
}
