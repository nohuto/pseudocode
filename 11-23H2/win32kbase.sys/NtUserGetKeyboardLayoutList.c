/*
 * XREFs of NtUserGetKeyboardLayoutList
 * Callers:
 *     <none>
 * Callees:
 *     _GetKeyboardLayoutList
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetKeyboardLayoutList(unsigned int a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 CurrentProcessWow64Process; // rax
  unsigned int KeyboardLayoutList; // ebx
  __int64 v6; // rcx

  v3 = a1;
  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal();
  if ( a2 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(a2, 8 * v3, CurrentProcessWow64Process != 0 ? 1 : 4);
  }
  else
  {
    LODWORD(v3) = 0;
  }
  KeyboardLayoutList = GetKeyboardLayoutList(v3, a2);
  UserSessionSwitchLeaveCrit(v6);
  return KeyboardLayoutList;
}
