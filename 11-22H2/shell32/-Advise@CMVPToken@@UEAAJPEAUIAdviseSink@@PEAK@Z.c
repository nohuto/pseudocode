/*
 * XREFs of ?Advise@CMVPToken@@UEAAJPEAUIAdviseSink@@PEAK@Z @ 0x18041BC60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CMVPToken::Advise(LPOLEADVISEHOLDER *this, struct IAdviseSink *a2, unsigned int *a3)
{
  HRESULT result; // eax
  _QWORD *v4; // rbx

  result = 0;
  v4 = this + 12;
  if ( !this[12] )
    result = CreateOleAdviseHolder(this + 12);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IAdviseSink *, unsigned int *))(*(_QWORD *)*v4 + 24LL))(
             *v4,
             a2,
             a3);
  return result;
}
