/*
 * XREFs of LdrpApplyFileNameRedirection
 * Callers:
 *     LdrpPreprocessDllName
 * Callees:
 *     ApiSetResolveToHost
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     LdrpFreeUnicodeString
 *     LdrpGetFullPath
 *     LdrpLogDllState
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     RtlGetNtSystemRoot
 *     RtlInitUnicodeString
 */

__int64 __fastcall LdrpApplyFileNameRedirection(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        _BYTE *a5)
{
  struct _PEB *v5; // r15
  _BYTE *v7; // r12
  UNICODE_STRING *v9; // rbp
  _BYTE *ApiSetMap; // rbx
  int v11; // eax
  unsigned __int16 Length; // di
  int appended; // ebx
  __int16 v14; // ax
  char v15; // al
  NTSTATUS v16; // eax
  unsigned __int32 v17; // ebp
  const WCHAR *NtSystemRoot; // rax
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rax
  bool v21; // zf
  UNICODE_STRING v22; // [rsp+50h] [rbp-58h] BYREF
  UNICODE_STRING DynamicString; // [rsp+60h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-38h] BYREF

  v5 = NtCurrentPeb();
  v7 = a5;
  v9 = (UNICODE_STRING *)a2;
  ApiSetMap = v5->ApiSetMap;
  *a5 = 0;
  LdrpLogDllState(0LL, a2, 5328);
  v11 = ApiSetResolveToHost(ApiSetMap, &v9->Length, (a1 + 88) & -(__int64)(a1 != 0), (char *)&a5, &v22);
  Length = v22.Length;
  appended = v11;
  if ( v11 >= 0 && (_BYTE)a5 )
  {
    if ( v22.Length )
    {
      v14 = 5329;
    }
    else
    {
      v14 = 5330;
    }
  }
  else
  {
    v14 = 5331;
  }
  LdrpLogDllState(0LL, &v9->Length, v14);
  if ( (_BYTE)a5 )
  {
    if ( !Length )
    {
      return (unsigned int)-1073740671;
    }
    *a4 = 0;
    NtSystemRoot = RtlGetNtSystemRoot();
    RtlInitUnicodeString(&DestinationString, NtSystemRoot);
    LdrpAppendUnicodeStringToFilenameBuffer(a4, (const void **)&DestinationString);
    LdrpAppendUnicodeStringToFilenameBuffer(a4, (const void **)&SlashSystem32SlashString);
    appended = LdrpAppendUnicodeStringToFilenameBuffer(a4, (const void **)&v22);
    if ( appended < 0 )
    {
      return (unsigned int)appended;
    }
    ProcessParameters = v5->ProcessParameters;
    if ( !ProcessParameters || (v21 = (ProcessParameters->Flags & 0x1000) == 0, v15 = 1, v21) )
    {
      v15 = 0;
    }
    v9 = (UNICODE_STRING *)a4;
  }
  else
  {
    v15 = 1;
    if ( appended < 0 )
    {
      return (unsigned int)appended;
    }
  }
  if ( v15 && !LdrpIsSecureProcess )
  {
    v16 = RtlDosApplyFileIsolationRedirection_Ustr(
            1u,
            v9,
            &LdrpDefaultExtension,
            0LL,
            &DynamicString,
            0LL,
            0LL,
            0LL,
            0LL);
    v17 = v16;
    if ( v16 >= 0 )
    {
      *v7 = 1;
      LdrpGetFullPath(&DynamicString.Length, (__int64)a4);
      LdrpFreeUnicodeString(&DynamicString);
    }
    else if ( v16 == STATUS_SXS_KEY_NOT_FOUND )
    {
      return (unsigned int)appended;
    }
    return v17;
  }
  return (unsigned int)appended;
}
