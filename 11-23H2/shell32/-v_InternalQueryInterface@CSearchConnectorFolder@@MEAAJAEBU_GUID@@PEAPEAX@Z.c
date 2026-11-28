/*
 * XREFs of ?v_InternalQueryInterface@CSearchConnectorFolder@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180627B90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CSearchConnectorFolder::v_InternalQueryInterface(
        CSearchConnectorFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT result; // eax
  __int64 (__fastcall ***v7)(_QWORD, const struct _GUID *, void **); // rcx

  result = QISearch(this, &stru_180710840, a2, a3);
  if ( result == -2147467262 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 6);
    if ( v7 )
      return (**v7)(v7, a2, a3);
  }
  return result;
}
