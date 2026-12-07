/*
 * XREFs of NtUserIsTouchWindow
 * Callers:
 *     <none>
 * Callees:
 *     _GetProp
 *     UserSetLastError
 */

BOOL NtUserIsTouchWindow(HWND WindowHandle, PULONG Flags)
{
  __int64 v4; // rax
  _DWORD *v5; // rdx
  ULONG64 v6; // rcx
  _BOOL8 v7; // r8
  __int64 v8; // r9
  BOOL v9; // ebx
  int Prop; // eax

  EnterSharedCrit(WindowHandle, Flags);
  v4 = ValidateHwnd((__int64)WindowHandle);
  if ( v4 )
  {
    Prop = GetProp(v4, (unsigned __int16)gatomTouchFlags, 1u);
    v7 = (Prop & 0x10000) != 0;
    v9 = (Prop & 0x10000) != 0;
    if ( (Prop & 0x10000) != 0 && Flags )
    {
      v6 = MmUserProbeAddress;
      v5 = Flags;
      if ( (unsigned __int64)Flags >= MmUserProbeAddress )
      {
        v5 = (_DWORD *)MmUserProbeAddress;
      }
      *v5 = *v5;
      *Flags = Prop & 0xFFFEFFFF;
    }
  }
  else
  {
    v9 = 0;
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v9;
}
