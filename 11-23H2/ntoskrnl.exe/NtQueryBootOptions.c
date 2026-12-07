/*
 * XREFs of NtQueryBootOptions
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     IoGetEnvironmentVariableEx
 *     KeLeaveCriticalRegionThread
 *     ProbeForWrite
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtQueryBootOptions(PBOOT_OPTIONS BootOptions, PULONG BootOptionsLength)
{
  ULONG v4; // ebx
  __int64 v5; // rcx
  NTSTATUS v7; // ebx
  struct _KTHREAD *v8; // rax
  NTSTATUS EnvironmentVariable; // eax
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  int v12; // eax
  unsigned int v13; // [rsp+30h] [rbp-48h] BYREF
  ULONG v14[2]; // [rsp+34h] [rbp-44h] BYREF
  ULONG v15; // [rsp+3Ch] [rbp-3Ch] BYREF
  ULONG v16; // [rsp+40h] [rbp-38h] BYREF
  ULONG v17; // [rsp+44h] [rbp-34h]
  struct _KTHREAD *CurrentThread; // [rsp+58h] [rbp-20h]
  KPROCESSOR_MODE PreviousMode; // [rsp+90h] [rbp+18h]

  v14[0] = 0;
  v15 = 0;
  v16 = 0;
  v13 = 0;
  if ( dword_140C31B70 != 2 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    v5 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)BootOptionsLength < 0x7FFFFFFF0000LL )
    {
      v5 = (__int64)BootOptionsLength;
    }
    *(_DWORD *)v5 = *(_DWORD *)v5;
    v4 = BootOptions != 0LL ? *BootOptionsLength : 0;
    v17 = v4;
    if ( v4 )
    {
      ProbeForWrite(BootOptions, v4, 4u);
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v4 = BootOptions != 0LL ? *BootOptionsLength : 0;
    v17 = v4;
  }
  if ( v4 >= 0x16 )
  {
    v8 = KeGetCurrentThread();
    --v8->KernelApcDisable;
    ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
    v13 = 4;
    EnvironmentVariable = IoGetEnvironmentVariableEx(
                            (const size_t *)L"Timeout",
                            (__int64)&EfiBootVariablesGuid,
                            (__int64)v14,
                            (int *)&v13,
                            0LL);
    v7 = EnvironmentVariable;
    if ( EnvironmentVariable == STATUS_BUFFER_TOO_SMALL )
    {
      v14[0] = -2;
LABEL_21:
      v13 = 4;
      v10 = IoGetEnvironmentVariableEx(
              (const size_t *)L"BootCurrent",
              (__int64)&EfiBootVariablesGuid,
              (__int64)&v15,
              (int *)&v13,
              0LL);
      v7 = v10;
      if ( v10 == STATUS_BUFFER_TOO_SMALL || v10 == STATUS_VARIABLE_NOT_FOUND )
      {
        v15 = -2;
LABEL_26:
        v13 = 2;
        v11 = IoGetEnvironmentVariableEx(
                (const size_t *)L"BootNext",
                (__int64)&EfiBootVariablesGuid,
                (__int64)&v16,
                (int *)&v13,
                0LL);
        v7 = v11;
        if ( v11 == STATUS_VARIABLE_NOT_FOUND || v11 == STATUS_BUFFER_TOO_SMALL )
        {
          v16 = -2;
          v7 = 0;
        }
        else if ( !v11 && v13 > 2 )
        {
          v16 = (unsigned __int16)v16;
        }
        goto LABEL_28;
      }
      if ( !v10 )
      {
        if ( v13 > 2 )
        {
          v15 = (unsigned __int16)v15;
        }
        goto LABEL_26;
      }
LABEL_28:
      ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      goto LABEL_12;
    }
    if ( EnvironmentVariable != STATUS_VARIABLE_NOT_FOUND )
    {
      if ( EnvironmentVariable )
      {
        goto LABEL_28;
      }
      if ( v13 <= 2 )
      {
LABEL_20:
        if ( v14[0] != 0xFFFF )
        {
          goto LABEL_21;
        }
        goto LABEL_35;
      }
      v12 = v14[0];
      if ( v14[0] != -1 )
      {
        if ( v14[0] > 0xFFFE )
        {
          v12 = 65534;
        }
        v14[0] = v12;
        goto LABEL_20;
      }
    }
LABEL_35:
    v14[0] = -1;
    goto LABEL_21;
  }
  v7 = STATUS_BUFFER_TOO_SMALL;
LABEL_12:
  if ( !v7 )
  {
    if ( BootOptions )
    {
      BootOptions->Version = 1;
      BootOptions->Length = 22;
      BootOptions->Timeout = v14[0];
      BootOptions->CurrentBootEntryId = v15;
      BootOptions->NextBootEntryId = v16;
      BootOptions->HeadlessRedirection[0] = 0;
    }
  }
  *BootOptionsLength = 22;
  return v7;
}
