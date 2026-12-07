/*
 * XREFs of SshpAlpcSendMessage
 * Callers:
 *     SshpAlpcOpenGracePeriodWorker
 *     SshpAlpcOpenTraceSessionUnsafe
 *     SshpAlpcProcessAlpcMessage
 *     SshpAlpcShutdownTraceSessions
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     ZwAlpcSendWaitReceivePort
 */

NTSTATUS __fastcall SshpAlpcSendMessage(__int64 a1, int a2, unsigned int a3, const void *a4, char a5)
{
  HANDLE v5; // rbx
  NTSTATUS result; // eax
  LARGE_INTEGER v7; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR v8; // [rsp+48h] [rbp-B8h] BYREF
  _WORD SendMessageW[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 SendMessageW_32; // [rsp+70h] [rbp-90h] BYREF
  _ALPC_MESSAGE_ATTRIBUTES v11[20]; // [rsp+80h] [rbp-80h] BYREF

  v5 = PortHandle;
  if ( PortHandle )
  {
    memset(SendMessageW, 0, sizeof(SendMessageW));
    SendMessageW[0] = a3 + 4;
    SendMessageW_32 = 0LL;
    DWORD2(SendMessageW_32) = a2;
    SendMessageW[1] = a3 + 44;
    memmove((char *)&SendMessageW_32 + 12, a4, a3);
    if ( a5 )
    {
      memset(v11, 0, sizeof(v11));
      v8 = 48LL;
      v7.QuadPart = -2000000LL;
      return ZwAlpcSendWaitReceivePort(
               v5,
               0x20000u,
               (PPORT_MESSAGE)SendMessageW,
               0LL,
               (PPORT_MESSAGE)SendMessageW,
               &v8,
               v11,
               &v7);
    }
    else
    {
      return ZwAlpcSendWaitReceivePort(v5, 0x10000u, (PPORT_MESSAGE)SendMessageW, 0LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
