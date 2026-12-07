/*
 * XREFs of ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 * Callees:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAutoPlayHandlerChooser::ShowChooser(CAutoPlayHandlerChooser *this)
{
  if ( (*(unsigned int (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 216LL))(this) )
  {
    CAutoPlayHandlerChooser::_ShowFlyout((HWND *)this);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 42);
    if ( !SHCreateThread(CAutoPlayHandlerChooser::s_ShowToastThreadProc, this, 8u, 0LL) )
    {
      CAutoPlayHandlerChooser::Release(this);
    }
  }
}
