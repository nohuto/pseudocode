/*
 * XREFs of ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?SetValue@CPropertyControlBase@@W7EAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPropertyControlBase::SetValue(CPropertyControlBase *this, struct IUnknown *a2)
{
  CPropertyControlBase *v2; // rbx
  int v3; // edi

  v2 = (CPropertyControlBase *)((char *)this - 64);
  v3 = (*(__int64 (__fastcall **)(char *, struct IUnknown *))(*((_QWORD *)this - 8) + 120LL))((char *)this - 64, a2);
  if ( v3 >= 0 && (*((_BYTE *)v2 + 204) & 2) != 0 )
  {
    CPropertyControlBase::_EnableTooltip(v2);
  }
  return (unsigned int)v3;
}
