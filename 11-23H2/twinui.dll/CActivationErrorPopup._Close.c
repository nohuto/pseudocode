/*
 * XREFs of ?_Close@CActivationErrorPopup@@AEAAXXZ
 * Callers:
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z
 *     ?OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CActivationErrorPopup::_Close(CActivationErrorPopup *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 328LL))(v2);
    v3 = *((_QWORD *)this + 12);
    if ( v3 )
    {
      *((_QWORD *)this + 12) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
}
