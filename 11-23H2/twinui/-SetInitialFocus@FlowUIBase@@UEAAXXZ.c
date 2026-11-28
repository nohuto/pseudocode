/*
 * XREFs of ?SetInitialFocus@FlowUIBase@@UEAAXXZ @ 0x18038CA70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall FlowUIBase::SetInitialFocus(FlowUIBase *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 46);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
    *((_QWORD *)this + 46) = 0LL;
    *((_BYTE *)this + 332) = 1;
  }
  else
  {
    DirectUI::Element::SetActive(this, 2);
    (*(void (__fastcall **)(FlowUIBase *))(*(_QWORD *)this + 168LL))(this);
  }
}
