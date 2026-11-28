/*
 * XREFs of ?Unadvise@CMVPToken@@UEAAJK@Z @ 0x18041DD40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CMVPToken::Unadvise(LPOLEADVISEHOLDER *this, unsigned int a2)
{
  HRESULT result; // eax
  _QWORD *v3; // rbx

  result = 0;
  v3 = this + 12;
  if ( !this[12] )
    result = CreateOleAdviseHolder(this + 12);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v3 + 32LL))(*v3, a2);
  return result;
}
