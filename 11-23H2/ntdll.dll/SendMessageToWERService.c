/*
 * XREFs of SendMessageToWERService
 * Callers:
 *     ReportExceptionInternal
 *     RtlReportSilentProcessExit
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtAlpcConnectPort
 *     NtClose
 *     NtQuerySystemInformation
 *     RtlInitUnicodeString
 *     SignalStartWerSvc
 *     WaitForWerSvc
 *     WerpAllocateAndInitializeSid
 *     WerpFreeSid
 *     ZwAlpcSendWaitReceivePort
 */

__int64 __fastcall SendMessageToWERService(PPORT_MESSAGE SendMessageW, PPORT_MESSAGE ReceiveMessage)
{
  int started; // ebx
  NTSTATUS v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  PSID v10; // rdi
  char v11; // dl
  LARGE_INTEGER *Timeout; // r14
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  int Flags; // [rsp+20h] [rbp-E0h]
  int RequiredServerSid; // [rsp+28h] [rbp-D8h]
  int ConnectionMessage; // [rsp+30h] [rbp-D0h]
  int BufferLength; // [rsp+38h] [rbp-C8h]
  int OutMessageAttributes; // [rsp+40h] [rbp-C0h]
  int InMessageAttributes; // [rsp+48h] [rbp-B8h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+60h] [rbp-A0h] BYREF
  int SystemInformation; // [rsp+68h] [rbp-98h] BYREF
  int v24; // [rsp+6Ch] [rbp-94h]
  HANDLE PortHandle; // [rsp+70h] [rbp-90h] BYREF
  PSID v26; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR v28; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+D0h] [rbp-30h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  PortHandle = 0LL;
  v26 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  started = SignalStartWerSvc();
  if ( started >= 0 )
  {
    started = NtQuerySystemInformation(SystemErrorPortTimeouts, &SystemInformation, 8u, 0LL);
    if ( started >= 0 )
    {
      v5 = WaitForWerSvc(SystemInformation);
      started = v5;
      if ( v5 >= 0 && v5 != STATUS_TIMEOUT )
      {
        RtlInitUnicodeString(&DestinationString, L"\\WindowsErrorReportingServicePort");
        memset_thunk_772440563353939046(&PortAttributes, 0, 0x48uLL);
        PortAttributes.MaxMessageLength = 1400LL;
        v9 = WerpAllocateAndInitializeSid(
               &IdentifierAuthority,
               v6,
               v7,
               v8,
               Flags,
               RequiredServerSid,
               ConnectionMessage,
               BufferLength,
               OutMessageAttributes,
               InMessageAttributes,
               &v26);
        v10 = v26;
        started = v9;
        if ( v9 >= 0 )
        {
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          ObjectAttributes.Length = 48;
          memset(&ObjectAttributes.RootDirectory, 0, 20);
          if ( v24 == -1 )
          {
            v11 = 1;
          }
          else
          {
            v11 = 0;
            v27 = -10000LL * v24;
          }
          Timeout = (LARGE_INTEGER *)&v27;
          if ( v11 )
          {
            Timeout = 0LL;
          }
          v13 = NtAlpcConnectPort(
                  &PortHandle,
                  &DestinationString,
                  &ObjectAttributes,
                  &PortAttributes,
                  0x20000u,
                  v26,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  Timeout);
          started = v13;
          if ( v13 >= 0 && v13 != STATUS_TIMEOUT )
          {
            v28 = 1400LL;
            v14 = ZwAlpcSendWaitReceivePort(PortHandle, 0x20000u, SendMessageW, 0LL, ReceiveMessage, &v28, 0LL, Timeout);
            started = v14;
            if ( v14 >= 0 && v14 != STATUS_TIMEOUT )
            {
              started = 0;
              if ( (ReceiveMessage[1].u2.ZeroInit & 0x80000000) != 0 )
              {
                started = ReceiveMessage[1].u2.ZeroInit;
              }
            }
          }
        }
        if ( v10 )
        {
          WerpFreeSid(v10);
        }
      }
    }
  }
  if ( PortHandle )
  {
    NtClose(PortHandle);
  }
  return (unsigned int)started;
}
