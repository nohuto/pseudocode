/*
 * XREFs of ?_Close@CActivationErrorPopup@@AEAAXXZ @ 0x18016FC30
 * Callers:
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x180167364 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 *     ?OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18016EDC0 (-OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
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
