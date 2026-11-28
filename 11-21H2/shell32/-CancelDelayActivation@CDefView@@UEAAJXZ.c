/*
 * XREFs of ?CancelDelayActivation@CDefView@@UEAAJXZ @ 0x18003DD00
 * Callers:
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x180163D2A (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::CancelDelayActivation(CDefView *this)
{
  HWND v3; // rcx

  if ( *((_DWORD *)this + 272) )
  {
    *((_DWORD *)this + 273) = 0;
    *((_DWORD *)this + 278) = 0;
    *((_DWORD *)this + 272) = 0;
    LocalFree(*((HLOCAL *)this + 138));
    v3 = (HWND)*((_QWORD *)this + 39);
    *((_QWORD *)this + 138) = 0LL;
    KillTimer(v3, 0xBuLL);
  }
  return 0LL;
}
