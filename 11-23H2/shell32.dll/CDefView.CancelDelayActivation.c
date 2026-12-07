/*
 * XREFs of ?CancelDelayActivation@CDefView@@UEAAJXZ
 * Callers:
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::CancelDelayActivation(CDefView *this)
{
  HWND v3; // rcx

  if ( *((_DWORD *)this + 278) )
  {
    *((_DWORD *)this + 279) = 0;
    *((_DWORD *)this + 284) = 0;
    *((_DWORD *)this + 278) = 0;
    LocalFree(*((HLOCAL *)this + 141));
    v3 = (HWND)*((_QWORD *)this + 46);
    *((_QWORD *)this + 141) = 0LL;
    KillTimer(v3, 0xBuLL);
  }
  return 0LL;
}
