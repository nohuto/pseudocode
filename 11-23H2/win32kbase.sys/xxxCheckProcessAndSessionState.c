/*
 * XREFs of ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 * Callers:
 *     xxxInitProcessInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HMUnlockObject
 *     IsGreIsCurrentProcessSystemCriticalSupported
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall xxxCheckProcessAndSessionState(struct _W32PROCESS *a1)
{
  NTSTATUS InformationProcess; // ebx
  int v3; // edi
  void *ProcessInheritedFromUniqueProcessId; // rax
  __int64 v6; // rcx
  int v7; // eax
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rax
  __int64 *v14; // rdi
  CLIENT_ID ClientId; // [rsp+30h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-29h] BYREF
  _DWORD ProcessInformation[16]; // [rsp+70h] [rbp+7h] BYREF
  HANDLE ProcessHandle; // [rsp+D8h] [rbp+6Fh] BYREF

  InformationProcess = 0;
  v3 = 0;
  if ( (int)IsGreIsCurrentProcessSystemCriticalSupported() >= 0 && qword_1C028CE60 && (unsigned int)qword_1C028CE60() )
  {
    return 0LL;
  }
  if ( gpepCSRSS && gpidLogon && (gdwHydraHint & 0x40000) != 0 )
  {
    if ( !qword_1C028CE78 || (int)qword_1C028CE78() < 0 || (gdwHydraHint & 0x10000000) != 0 )
    {
      return 0LL;
    }
    v3 = 1;
  }
  if ( (unsigned int)PsGetCurrentProcessSessionId() )
  {
    ProcessHandle = 0LL;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    memset(ProcessInformation, 0, sizeof(ProcessInformation));
    ProcessInheritedFromUniqueProcessId = (void *)PsGetProcessInheritedFromUniqueProcessId(*(_QWORD *)a1);
    if ( ProcessInheritedFromUniqueProcessId )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      ClientId.UniqueProcess = ProcessInheritedFromUniqueProcessId;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ClientId.UniqueThread = 0LL;
      InformationProcess = ZwOpenProcess(&ProcessHandle, 0x1000u, &ObjectAttributes, &ClientId);
      if ( InformationProcess < 0 )
      {
        goto LABEL_24;
      }
      InformationProcess = ZwQueryInformationProcess(
                             ProcessHandle,
                             ProcessImageInformation,
                             ProcessInformation,
                             0x40u,
                             0LL);
      if ( InformationProcess >= 0
        && qword_1C028D7F0
        && (int)qword_1C028D7F0() >= 0
        && (!qword_1C028D7F8 || !(unsigned int)qword_1C028D7F8(ProcessInformation[8])) )
      {
        InformationProcess = STATUS_ACCESS_DENIED;
      }
      ZwClose(ProcessHandle);
      if ( InformationProcess < 0 )
      {
LABEL_24:
        if ( InformationProcess == STATUS_PROCESS_IS_TERMINATING || InformationProcess == STATUS_INVALID_CID )
        {
          return 0;
        }
        else if ( v3 )
        {
          UserSessionSwitchLeaveCrit(v6);
          if ( qword_1C028CE80 )
          {
            v7 = qword_1C028CE80();
            InformationProcess = v7;
            if ( v7 == 259 )
            {
              InformationProcess = 0;
            }
            else if ( v7 >= 0 )
            {
              gdwHydraHint |= 0x10000000u;
            }
          }
          else
          {
            InformationProcess = STATUS_NOT_SUPPORTED;
          }
          v8 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
          gptiCurrent = v8;
          if ( v8 )
          {
            *((_DWORD *)v8 + 389) = 1;
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10, v9, v11);
            if ( CurrentProcessWin32Process
              && *(_QWORD *)CurrentProcessWin32Process
              && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
              && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
              && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
            {
              while ( 1 )
              {
                v14 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                if ( !gpSharedUserCritDeferredUnlockListHead )
                {
                  break;
                }
                gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                             + 2);
                v13 = *v14;
                v14[2] = 0LL;
                if ( !*(_DWORD *)(v13 + 8) )
                {
                  LODWORD(ProcessHandle) = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                }
                HMUnlockObject(*v14);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)InformationProcess;
}
