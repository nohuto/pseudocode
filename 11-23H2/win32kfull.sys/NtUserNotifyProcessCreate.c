/*
 * XREFs of NtUserNotifyProcessCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxUserNotifyProcessCreate@@YAJKW4PROCESS_CREATE_HINT@@@Z
 */

__int64 __fastcall NtUserNotifyProcessCreate(int a1, __int64 a2, __int64 a3, int a4)
{
  char v4; // bl
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  unsigned int v14; // ebx

  v4 = a4;
  if ( !a4 )
  {
    return 0LL;
  }
  EnterCrit(0LL, 0LL);
  CurrentProcess = PsGetCurrentProcess(v8, v7);
  v13 = gpepCSRSS;
  if ( CurrentProcess == gpepCSRSS )
  {
    v14 = xxxUserNotifyProcessCreate(a1, v4);
  }
  else
  {
    v14 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v13, v10, v11, v12);
  return v14;
}
