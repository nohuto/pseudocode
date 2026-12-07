/*
 * XREFs of ?Wait@CEventResult@@QEAAJHKPEAH@Z
 * Callers:
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z
 */

__int64 __fastcall CEventResult::Wait(CEventResult *this, int a2, DWORD a3, int *a4)
{
  int v4; // ebx
  HWND v6; // rcx
  int v8; // eax

  v4 = 0;
  v6 = (HWND)*((_QWORD *)this + 1);
  if ( a2 )
  {
    v8 = SHProcessMessagesUntilEvent(v6, v6, a3);
  }
  else
  {
    v8 = WaitForSingleObject(v6, a3);
  }
  if ( a4 )
  {
    LOBYTE(v4) = v8 == 258;
    *a4 = v4;
  }
  return *((unsigned int *)this + 4);
}
