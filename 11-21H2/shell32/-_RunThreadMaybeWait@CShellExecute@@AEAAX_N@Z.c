/*
 * XREFs of ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x1800E31D8
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800A8754 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x1800AB7F0 (-Release@CShellExecute@@UEAAKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800DA458 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     IsOleInitializePresent @ 0x18010F228 (IsOleInitializePresent.c)
 */

void __fastcall CShellExecute::_RunThreadMaybeWait(CShellExecute *this, char a2)
{
  int v3; // ebx
  HANDLE EventW; // rax
  char v5; // al
  HWND v6; // rcx
  DWORD LastError; // eax
  HANDLE hObject; // [rsp+30h] [rbp-28h] BYREF
  void *v9[2]; // [rsp+38h] [rbp-20h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  v3 = 0;
  if ( (!a2 || (EventW = CreateEventW(0LL, 0, 0, 0LL), (*((_QWORD *)this + 27) = EventW) != 0LL))
    && (v5 = IsOleInitializePresent(),
        SHCreateThreadWithHandle(
          (LPTHREAD_START_ROUTINE)lambda_519a2c088cd7d0cdfafe5aad47e70646_::_lambda_invoker_cdecl_,
          this,
          v5 != 0 ? 2420 : 380,
          0LL,
          &hObject)) )
  {
    if ( *((_QWORD *)this + 27) )
    {
      v9[0] = *((void **)this + 27);
      v9[1] = hObject;
      SHProcessMessagesUntilEventsEx(v6, v9, 2u, 0xFFFFFFFF, 0x1CFFu, 0);
    }
    CloseHandle(hObject);
  }
  else
  {
    LastError = GetLastError();
    *((_DWORD *)this + 42) = LastError;
    LOBYTE(v3) = LastError != 0;
    *((_DWORD *)this + 52) = v3;
    CShellExecute::Release(this);
  }
}
