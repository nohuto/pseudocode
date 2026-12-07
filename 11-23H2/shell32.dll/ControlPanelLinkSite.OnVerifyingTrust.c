/*
 * XREFs of ?OnVerifyingTrust@ControlPanelLinkSite@@UEAAJPEAUIVerifyingTrustInputs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ControlPanelLinkSite::OnVerifyingTrust(ControlPanelLinkSite *this, struct IVerifyingTrustInputs *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 3) )
  {
    if ( a2 )
    {
      return (*(__int64 (__fastcall **)(struct IVerifyingTrustInputs *))(*(_QWORD *)a2 + 24LL))(a2);
    }
  }
  return result;
}
