/*
 * XREFs of ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18003EDE0
 * Callers:
 *     <none>
 * Callees:
 *     s_CalculateNotifyMask @ 0x18003EE54 (s_CalculateNotifyMask.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessageWithSerialization(
        CImmersiveShellHookService *this,
        WPARAM a2,
        LPARAM a3)
{
  WPARAM wParam; // [rsp+38h] [rbp+10h] BYREF

  wParam = a2;
  if ( *((_QWORD *)this + 31) )
  {
    if ( (*((_QWORD *)this + 27) & s_CalculateNotifyMask(&wParam, 1LL)) != 0 )
      PostMessageW(*((HWND *)this + 31), *((_DWORD *)this + 52), wParam, a3);
  }
  else
  {
    (*(void (__fastcall **)(CImmersiveShellHookService *))(*(_QWORD *)this + 40LL))(this);
  }
  return 0LL;
}
