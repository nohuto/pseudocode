/*
 * XREFs of _SetWatermarkStrings
 * Callers:
 *     NtUserSetWatermarkStrings
 * Callees:
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall SetWatermarkStrings(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rsi
  ULONG64 v5; // rdx
  int v6; // ecx
  WCHAR *v7; // r8
  ULONG64 v8; // rdx
  UNICODE_STRING *v9; // rbx
  unsigned __int64 Length; // rcx
  unsigned __int64 v12; // rax
  int v13; // [rsp+20h] [rbp-38h]
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-28h] BYREF
  int v15; // [rsp+68h] [rbp+10h]

  SourceString = 0LL;
  if ( PsGetCurrentProcessId() != (HANDLE)gpidLogon )
  {
    return 0LL;
  }
  v2 = 0;
  v3 = 1;
  while ( 1 )
  {
    v13 = v2;
    if ( (unsigned __int64)v2 >= 1 )
    {
      break;
    }
    v4 = 2LL * v2;
    v5 = a1 + 16LL * v2;
    if ( v5 >= MmUserProbeAddress )
    {
      v5 = MmUserProbeAddress;
    }
    v6 = *(_DWORD *)v5;
    v15 = *(_DWORD *)v5;
    *(_DWORD *)&SourceString.Length = *(_DWORD *)v5;
    v7 = *(WCHAR **)(v5 + 8);
    SourceString.Buffer = v7;
    if ( ((unsigned __int8)v7 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v8 = (ULONG64)v7 + (unsigned __int16)v6 + 2;
    if ( v8 <= (unsigned __int64)v7 || v8 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v6 > HIWORD(v15) )
    {
      if ( (v6 & 1) != 0 )
      {
LABEL_16:
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 91);
      }
      ExRaiseAccessViolation();
    }
    if ( (v6 & 1) != 0 )
    {
      goto LABEL_16;
    }
    *((_QWORD *)&gWatermarkStringArray + 2 * v2 + 1) = (char *)&gWatermarkStrings + 256 * (__int64)v2;
    v9 = (UNICODE_STRING *)((char *)&gWatermarkStringArray + 16 * v2);
    v9->Length = 0;
    v9->MaximumLength = 256;
    RtlCopyUnicodeString(v9, &SourceString);
    Length = v9->Length;
    if ( Length >= (unsigned __int64)*((unsigned __int16 *)&gWatermarkStringArray + 4 * v4 + 1) - 2 )
    {
      Length = *((unsigned __int16 *)&gWatermarkStringArray + 4 * v4 + 1) - 2LL;
    }
    *(_WORD *)(*((_QWORD *)&gWatermarkStringArray + v4 + 1) + 2 * (Length >> 1)) = 0;
    v2 = v13 + 1;
  }
  if ( *(_DWORD *)(gpsi + 2164LL) )
  {
    v12 = 126LL;
    if ( gWatermarkStringArray <= 0x7Eu )
    {
      v12 = gWatermarkStringArray;
    }
    gSafeModeStrLen = v12 >> 1;
    if ( (int)RtlStringCchCopyNW((char *)gwszSafeModeStr, 64LL, unk_1C0363DB0, (unsigned int)gSafeModeStrLen) < 0 )
    {
      return 0;
    }
  }
  return v3;
}
