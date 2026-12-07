/*
 * XREFs of ?ValidateStopListening@HandleSendReceiveServer@@AEAAJAEBQEAU_AE_API_MSG@@@Z
 * Callers:
 *     ?AeServerApiLoop@HandleSendReceiveServer@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall HandleSendReceiveServer::ValidateStopListening(HandleSendReceiveServer *this, PPORT_MESSAGE *a2)
{
  _PORT_MESSAGE *v2; // r8
  void *v4; // rdx
  int v6; // ebx
  DWORD ProcessId; // ebx
  int v8; // ebx
  _OBJECT_ATTRIBUTES v10; // [rsp+40h] [rbp-38h] BYREF
  HANDLE Process; // [rsp+80h] [rbp+8h] BYREF

  v2 = *a2;
  Process = 0LL;
  v4 = (void *)*((_QWORD *)this + 1);
  v10.Length = 48;
  memset(&v10.RootDirectory, 0, 20);
  *(_OWORD *)&v10.SecurityDescriptor = 0LL;
  v6 = NtAlpcOpenSenderProcess(&Process, v4, v2, 0, 0x80000000, &v10);
  if ( v6 >= 0 )
  {
    ProcessId = GetProcessId(Process);
    v8 = -(ProcessId != GetCurrentProcessId());
    NtClose(Process);
    v6 = v8 & 0xC0000001;
    if ( v6 >= 0 )
    {
      v6 = NtAlpcSendWaitReceivePort(*((HANDLE *)this + 1), 0x10000u, *a2, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( v6 >= 0 )
      {
        _InterlockedExchange((volatile __int32 *)this + 14, 1);
      }
    }
  }
  return (unsigned int)v6;
}
