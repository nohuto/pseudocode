/*
 * XREFs of NtTranslateFilePath
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpTranslateArcPath
 *     ExpTranslateEfiPath
 *     ExpTranslateNtPath
 *     ExpVerifyFilePath
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     ProbeForWrite
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtTranslateFilePath(
        PFILE_PATH InputFilePath,
        ULONG OutputType,
        PFILE_PATH OutputFilePath,
        PULONG OutputFilePathLength)
{
  _DWORD *v6; // rsi
  KPROCESSOR_MODE v7; // dl
  unsigned __int64 p_Length; // rax
  __int64 v9; // rcx
  ULONG v10; // r15d
  ULONG v11; // edi
  _FILE_PATH *Pool2; // rax
  _FILE_PATH *v13; // r14
  char *v15; // rdx
  ULONG v16; // eax
  NTSTATUS v17; // ebx
  ULONG Type; // eax
  ULONG v19; // eax
  ULONG v20; // eax
  ULONG v21; // eax
  NTSTATUS v22; // eax
  KPROCESSOR_MODE PreviousMode; // [rsp+20h] [rbp-68h]
  ULONG v24; // [rsp+24h] [rbp-64h] BYREF
  ULONG v26; // [rsp+2Ch] [rbp-5Ch]
  PVOID v27; // [rsp+30h] [rbp-58h]
  PVOID P; // [rsp+38h] [rbp-50h]
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-38h]

  v6 = 0LL;
  v24 = 0;
  P = 0LL;
  v27 = 0LL;
  if ( dword_140C31B70 != 2 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( OutputType - 1 <= 4 )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = CurrentThread->PreviousMode;
    PreviousMode = v7;
    p_Length = (unsigned __int64)&InputFilePath->Length;
    v9 = 0x7FFFFFFF0000LL;
    if ( v7 )
    {
      if ( p_Length >= 0x7FFFFFFF0000LL )
      {
        p_Length = 0x7FFFFFFF0000LL;
      }
      v10 = *(_DWORD *)p_Length;
      v26 = *(_DWORD *)p_Length;
    }
    else
    {
      v10 = *(_DWORD *)p_Length;
      v26 = *(_DWORD *)p_Length;
    }
    if ( v10 < 0xC )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( v7 )
    {
      if ( ((unsigned __int8)InputFilePath & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v15 = (char *)InputFilePath + v10;
      if ( (unsigned __int64)v15 > 0x7FFFFFFF0000LL || v15 < (char *)InputFilePath )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
      if ( (unsigned __int64)OutputFilePathLength < 0x7FFFFFFF0000LL )
      {
        v9 = (__int64)OutputFilePathLength;
      }
      *(_DWORD *)v9 = *(_DWORD *)v9;
      v11 = *OutputFilePathLength;
      v24 = v11;
      v16 = v11;
      if ( !OutputFilePath )
      {
        v11 = 0;
        v24 = 0;
        v16 = 0;
      }
      if ( v16 )
      {
        ProbeForWrite(OutputFilePath, v16, 4u);
      }
      if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      v10 = v26;
    }
    else
    {
      v11 = OutputFilePath != 0LL ? *OutputFilePathLength : 0;
      v24 = v11;
    }
    Pool2 = (_FILE_PATH *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'rvnE');
    v13 = Pool2;
    P = Pool2;
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    memmove(Pool2, InputFilePath, v10);
    v13->Length = v10;
    if ( v11 )
    {
      v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'rvnE');
      v27 = v6;
      if ( !v6 )
      {
        ExFreePoolWithTag(v13, 0);
        P = 0LL;
        return STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    else
    {
      v27 = 0LL;
    }
    v17 = ExpVerifyFilePath(v13, (unsigned __int64)v13 + v13->Length);
    if ( v17 >= 0 )
    {
      Type = v13->Type;
      if ( OutputType == Type )
      {
        if ( v11 < v10 )
        {
          v17 = STATUS_BUFFER_TOO_SMALL;
        }
        else
        {
          memmove(v6, v13, v10);
        }
        v11 = v10;
        v24 = v10;
      }
      else
      {
        v19 = Type - 1;
        if ( !v19 || (v20 = v19 - 1) == 0 )
        {
          v22 = ExpTranslateArcPath((__int64)v13, OutputType, (char *)v6, &v24);
          goto LABEL_40;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          v22 = ExpTranslateNtPath((__int64)v13, OutputType, (char *)v6, &v24);
          goto LABEL_40;
        }
        if ( v21 == 1 )
        {
          v22 = ExpTranslateEfiPath((__int64)v13, OutputType, v6, &v24);
LABEL_40:
          v17 = v22;
          v11 = v24;
          goto LABEL_41;
        }
        v17 = STATUS_INVALID_PARAMETER;
      }
    }
LABEL_41:
    ExFreePoolWithTag(v13, 0);
    if ( v17 >= 0 )
    {
      if ( !v6 )
      {
LABEL_46:
        *OutputFilePathLength = v11;
        return v17;
      }
      memmove(OutputFilePath, v6, v11);
    }
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
      v27 = 0LL;
    }
    goto LABEL_46;
  }
  return STATUS_INVALID_PARAMETER;
}
