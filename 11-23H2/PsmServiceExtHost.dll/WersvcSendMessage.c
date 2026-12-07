/*
 * XREFs of ?WersvcSendMessage@@YAJPEB_WPEAU_WERSVC_MSG@@1K@Z
 * Callers:
 *     ReportHangInternal
 *     ReportHangInternal2
 * Callees:
 *     ?SignalStartWerSvc@@YAJXZ
 *     ?WaitForWerSvc@@YAJK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall WersvcSendMessage(const wchar_t *a1, _PORT_MESSAGE *a2, _PORT_MESSAGE *a3)
{
  NTSTATUS started; // ebx
  NTSTATUS v6; // eax
  char v7; // di
  LARGE_INTEGER *v8; // r14
  NTSTATUS v9; // eax
  HANDLE v10; // rcx
  NTSTATUS v11; // eax
  int SystemInformation; // [rsp+60h] [rbp-A0h] BYREF
  int v14; // [rsp+64h] [rbp-9Ch]
  PSID RequiredServerSid; // [rsp+68h] [rbp-98h] BYREF
  HANDLE PortHandle; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR BufferLength; // [rsp+78h] [rbp-88h] BYREF
  __int64 v18; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+C8h] [rbp-38h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+D0h] [rbp-30h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  PortHandle = 0LL;
  RequiredServerSid = 0LL;
  started = SignalStartWerSvc();
  if ( started >= 0 )
  {
    started = NtQuerySystemInformation(SystemErrorPortTimeouts, &SystemInformation, 8u, 0LL);
    if ( started >= 0 )
    {
      v6 = WaitForWerSvc(SystemInformation);
      started = v6;
      if ( v6 >= 0 )
      {
        if ( v6 == STATUS_TIMEOUT )
        {
LABEL_5:
          started = STATUS_PORT_NOT_SET;
          goto LABEL_16;
        }
        v7 = 1;
        started = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &RequiredServerSid);
        if ( started >= 0 )
        {
          if ( v14 != -1 )
          {
            v7 = 0;
            v18 = -10000LL * v14;
          }
          RtlInitUnicodeString(&DestinationString, L"\\WindowsErrorReportingServicePort");
          ObjectAttributes.Length = 48;
          memset(&ObjectAttributes.RootDirectory, 0, 20);
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          memset_0(&PortAttributes, 0, sizeof(PortAttributes));
          v8 = (LARGE_INTEGER *)&v18;
          PortAttributes.MaxMessageLength = 1400LL;
          if ( v7 )
          {
            v8 = 0LL;
          }
          v9 = NtAlpcConnectPort(
                 &PortHandle,
                 &DestinationString,
                 &ObjectAttributes,
                 &PortAttributes,
                 0x20000u,
                 RequiredServerSid,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 v8);
          started = v9;
          if ( v9 >= 0 )
          {
            if ( v9 == STATUS_TIMEOUT )
            {
              goto LABEL_5;
            }
            memset_0(&a3->u2, 0, 0x574uLL);
            v10 = PortHandle;
            a3->u1.Length = 91751760;
            BufferLength = 1400LL;
            v11 = NtAlpcSendWaitReceivePort(v10, 0x20000u, a2, 0LL, a3, &BufferLength, 0LL, v8);
            started = v11;
            if ( v11 >= 0 && v11 != STATUS_TIMEOUT )
            {
              started = BufferLength != 1400 ? 0xC000021F : 0;
            }
          }
        }
      }
    }
  }
LABEL_16:
  if ( RequiredServerSid )
  {
    RtlFreeSid(RequiredServerSid);
  }
  if ( PortHandle )
  {
    NtClose(PortHandle);
  }
  return (unsigned int)started;
}
