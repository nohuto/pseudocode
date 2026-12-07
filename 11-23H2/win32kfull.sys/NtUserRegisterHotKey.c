/*
 * XREFs of NtUserRegisterHotKey
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?_RegisterHotKey@@YAHPEAUtagWND@@P6AX_K_J@ZHIIPEAUHWND__@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

BOOL NtUserRegisterHotKey(HWND WindowHandle, LONG Id, ULONG fsModifiers, ULONG vk)
{
  int v8; // ebx
  struct tagWND *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v15; // eax
  int v16; // ecx
  _BYTE v17[24]; // [rsp+30h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v17);
  v8 = 0;
  if ( (unsigned int)IsImmersiveAppRestricted(*(_QWORD *)(gptiCurrent + 432LL)) )
  {
    goto LABEL_12;
  }
  if ( (fsModifiers & 0xFFFF95F0) != 0 )
  {
    v16 = 1004;
    goto LABEL_13;
  }
  if ( (fsModifiers & 0x800) == 0 )
  {
    goto LABEL_4;
  }
  LOBYTE(v15) = IAMThreadAccessGranted(gptiCurrent);
  if ( !v15 )
  {
LABEL_12:
    v16 = 5;
    goto LABEL_13;
  }
  if ( !vk )
  {
    v16 = 87;
LABEL_13:
    UserSetLastError(v16);
    goto LABEL_7;
  }
LABEL_4:
  if ( !WindowHandle )
  {
    v9 = 0LL;
    goto LABEL_6;
  }
  v9 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( v9 )
  {
LABEL_6:
    v8 = _RegisterHotKey(v9, 0LL, Id, fsModifiers, vk, 0LL);
  }
LABEL_7:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
  UserSessionSwitchLeaveCrit(v11, v10, v12, v13);
  return v8;
}
