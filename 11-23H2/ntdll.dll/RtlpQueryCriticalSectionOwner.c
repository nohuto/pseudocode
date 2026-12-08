/*
 * XREFs of RtlpQueryCriticalSectionOwner
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     NtClose
 *     NtOpenProcess
 *     RtlpQueryCriticalSectionOwner32
 *     RtlpQueryCriticalSectionOwner64
 *     RtlpQueryProcessMachine
 */

__int64 __fastcall RtlpQueryCriticalSectionOwner(void *a1, PRTL_DEBUG_INFORMATION a2)
{
  int v3; // ebx
  void *CriticalSectionOwner32; // rax
  _CLIENT_ID ClientId; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 v8; // [rsp+78h] [rbp+18h] BYREF
  HANDLE ProcessHandle; // [rsp+80h] [rbp+20h] BYREF

  ProcessHandle = 0LL;
  if ( !a2->CriticalSectionHandle )
  {
    return (unsigned int)-1073741811;
  }
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  ClientId.UniqueThread = 0LL;
  ClientId.UniqueProcess = a1;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Length = 48;
  v3 = NtOpenProcess(&ProcessHandle, 0x1010u, &ObjectAttributes, &ClientId);
  if ( v3 >= 0 )
  {
    v3 = RtlpQueryProcessMachine((__int64)ProcessHandle, &v8);
    if ( v3 >= 0 )
    {
      if ( v8 == 332 || v8 == 452 )
      {
        CriticalSectionOwner32 = (void *)RtlpQueryCriticalSectionOwner32(ProcessHandle, (int)a2->CriticalSectionHandle);
      }
      else
      {
        if ( v8 != 34404 && v8 != 43620 )
        {
          v3 = -1073741811;
          goto LABEL_13;
        }
        CriticalSectionOwner32 = RtlpQueryCriticalSectionOwner64(ProcessHandle, (__int64)a2->CriticalSectionHandle);
      }
      a2->CriticalSectionOwnerThread = CriticalSectionOwner32;
      v3 = 0;
    }
  }
LABEL_13:
  if ( ProcessHandle )
  {
    NtClose(ProcessHandle);
  }
  return (unsigned int)v3;
}
