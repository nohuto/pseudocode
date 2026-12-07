/*
 * XREFs of ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z
 *     ?FormatThreadProc@@YAKPEAX@Z
 *     ?Release@CSuppressAutoplay@@UEAAKXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSuppressAutoplay::_UnregisterAutoplayCanceller(CSuppressAutoplay *this)
{
  HRESULT RunningObjectTable; // ebx
  HRESULT v3; // eax
  LPRUNNINGOBJECTTABLE v4; // rcx
  LPRUNNINGOBJECTTABLE pprot; // [rsp+20h] [rbp-18h] BYREF

  RunningObjectTable = 1;
  if ( *((_DWORD *)this + 8) )
  {
    RunningObjectTable = GetRunningObjectTable(0, &pprot);
    if ( RunningObjectTable >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, _QWORD))pprot->lpVtbl->Revoke)(
             pprot,
             *((unsigned int *)this + 8));
      v4 = pprot;
      RunningObjectTable = v3;
      *((_DWORD *)this + 8) = 0;
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))v4->lpVtbl->Release)(v4);
    }
  }
  return (unsigned int)RunningObjectTable;
}
