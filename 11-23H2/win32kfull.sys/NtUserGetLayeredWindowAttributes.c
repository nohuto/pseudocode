/*
 * XREFs of NtUserGetLayeredWindowAttributes
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _GetLayeredWindowAttributes
 *     UserSetLastError
 */

BOOL NtUserGetLayeredWindowAttributes(HWND WindowHandle, COLORREF *Key, PBYTE Alpha, PULONG Flags)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  int LayeredWindowAttributes; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  BYTE v16; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v17[3]; // [rsp+21h] [rbp-37h] BYREF
  COLORREF v18; // [rsp+24h] [rbp-34h] BYREF
  unsigned int v19[12]; // [rsp+28h] [rbp-30h] BYREF

  v18 = 0;
  v16 = 0;
  v19[0] = 0;
  EnterSharedCrit();
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v17);
  v8 = ValidateHwnd((__int64)WindowHandle);
  v9 = v8;
  if ( !v8 )
  {
    goto LABEL_19;
  }
  if ( (unsigned int)IsWindowDesktopComposed(v8) && (*(_DWORD *)(*(_QWORD *)(v9 + 40) + 232LL) & 2) != 0 )
  {
    UserSetLastError(87);
LABEL_19:
    LayeredWindowAttributes = 0;
    goto LABEL_17;
  }
  LayeredWindowAttributes = GetLayeredWindowAttributes(v9, &v18, &v16, v19);
  if ( LayeredWindowAttributes )
  {
    if ( Key )
    {
      if ( (unsigned __int64)Key >= MmUserProbeAddress )
      {
        Key = (COLORREF *)MmUserProbeAddress;
      }
      *Key = v18;
    }
    if ( Alpha )
    {
      if ( (unsigned __int64)Alpha >= MmUserProbeAddress )
      {
        Alpha = (PBYTE)MmUserProbeAddress;
      }
      *Alpha = v16;
    }
    if ( Flags )
    {
      if ( (unsigned __int64)Flags >= MmUserProbeAddress )
      {
        Flags = (PULONG)MmUserProbeAddress;
      }
      *Flags = v19[0] & 3;
    }
  }
LABEL_17:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
  UserSessionSwitchLeaveCrit(v12, v11, v13, v14);
  return LayeredWindowAttributes;
}
