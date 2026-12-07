/*
 * XREFs of NtPlugPlayControl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtPlugPlayControl(PLUGPLAY_CONTROL_CLASS PnPControlClass, PVOID PnPControlData, ULONG PnPControlDataLength)
{
  __int64 v4; // rdi
  char PreviousMode; // si
  __int64 *v6; // rbx
  NTSTATUS result; // eax
  __int64 v8; // r9
  NTSTATUS v9; // ebx
  int UserModeCallersCopy; // eax
  char *v11; // [rsp+58h] [rbp+10h] BYREF
  char *v12; // [rsp+68h] [rbp+20h] BYREF

  v11 = (char *)PnPControlData;
  v4 = (unsigned int)PnPControlClass;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && !SeSinglePrivilegeCheck(SeTcbPrivilege, 1) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( (unsigned int)v4 >= 0x18 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  v6 = &PlugPlayHandlerTable[3 * v4];
  if ( *(_DWORD *)v6 != (_DWORD)v4 )
  {
    return STATUS_INTERNAL_ERROR;
  }
  if ( !v6 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !v6[1] )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( *((_DWORD *)v6 + 1) != PnPControlDataLength )
  {
    return STATUS_INVALID_PARAMETER_MIX;
  }
  if ( PsIsCurrentThreadInServerSilo() && !*((_BYTE *)v6 + 16) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  v12 = 0LL;
  result = PiControlMakeUserModeCallersCopy((void **)&v12, v11, PnPControlDataLength, 4u, PreviousMode, 1);
  if ( result >= 0 )
  {
    LOBYTE(v8) = PreviousMode;
    v9 = ((__int64 (__fastcall *)(_QWORD, char *, _QWORD, __int64))v6[1])(
           (unsigned int)v4,
           v12,
           PnPControlDataLength,
           v8);
    if ( (v9 & 0xC0000000) != 0xC0000000 || v9 == STATUS_BUFFER_TOO_SMALL )
    {
      UserModeCallersCopy = PiControlMakeUserModeCallersCopy(
                              (void **)&v11,
                              v12,
                              PnPControlDataLength,
                              4u,
                              PreviousMode,
                              0);
      if ( UserModeCallersCopy < 0 )
      {
        v9 = UserModeCallersCopy;
      }
    }
    if ( v9 == STATUS_DELETE_PENDING )
    {
      v9 = STATUS_NO_SUCH_DEVICE;
    }
    PiControlFreeUserModeCallersBuffer(PreviousMode, v12);
    return v9;
  }
  return result;
}
