/*
 * XREFs of ?EnumAdvise@CMVPToken@@UEAAJPEAPEAUIEnumSTATDATA@@@Z @ 0x18041BE40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CMVPToken::EnumAdvise(LPOLEADVISEHOLDER *this, struct IEnumSTATDATA **a2)
{
  _QWORD *v2; // rbx
  HRESULT result; // eax

  *a2 = 0LL;
  v2 = this + 12;
  result = 0;
  if ( !this[12] )
    result = CreateOleAdviseHolder(this + 12);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IEnumSTATDATA **))(*(_QWORD *)*v2 + 40LL))(*v2, a2);
  return result;
}
