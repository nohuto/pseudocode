/*
 * XREFs of NtUserGetTouchValidationStatus
 * Callers:
 *     <none>
 * Callees:
 *     _GetTouchValidationStatus
 *     HMValidateHandle
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetTouchValidationStatus(__int64 a1, __int64 a2)
{
  unsigned int TouchValidationStatus; // ebx
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9

  TouchValidationStatus = 0;
  v4 = 0LL;
  EnterSharedCrit(a1, a2);
  if ( !a1 || (v4 = HMValidateHandle(a1, 0x13u)) != 0 )
  {
    TouchValidationStatus = GetTouchValidationStatus(v4, v5, v6);
  }
  else
  {
    UserSetLastError(6);
    UserSetLastError(0);
  }
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return TouchValidationStatus;
}
