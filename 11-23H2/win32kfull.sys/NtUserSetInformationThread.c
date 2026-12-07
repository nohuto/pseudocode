/*
 * XREFs of NtUserSetInformationThread
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     xxxSetInformationThread
 */

NTSTATUS NtUserSetInformationThread(
        HANDLE ThreadHandle,
        USERTHREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        ULONG ThreadInformationLength)
{
  SIZE_T v4; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  NTSTATUS v14; // ebx
  unsigned int Src[10]; // [rsp+30h] [rbp-28h] BYREF

  v4 = ThreadInformationLength;
  memset(Src, 0, 32);
  EnterCrit(0LL, 0LL);
  if ( PsGetCurrentProcess(v9, v8) == gpepCSRSS || ThreadInformationClass == 1 )
  {
    if ( (unsigned int)v4 > 0x20 )
    {
      v14 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      if ( (_DWORD)v4 )
      {
        ProbeForRead(ThreadInformation, v4, 4u);
        memmove(Src, ThreadInformation, v4);
      }
      v14 = xxxSetInformationThread(ThreadHandle, ThreadInformationClass, Src, v4);
      if ( (_DWORD)v4 )
      {
        ProbeForWrite(ThreadInformation, v4, 4u);
        memmove(ThreadInformation, Src, v4);
      }
    }
  }
  else
  {
    v14 = STATUS_ACCESS_DENIED;
  }
  UserSessionSwitchLeaveCrit(v11, v10, v12, v13);
  return v14;
}
