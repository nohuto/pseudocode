/*
 * XREFs of RtlUnicodeStringCopy @ 0x1C0014188
 * Callers:
 *     SleepstudyHelper_GetPdoFriendlyName @ 0x1C0034404 (SleepstudyHelper_GetPdoFriendlyName.c)
 * Callees:
 *     RtlUnicodeStringValidateWorker @ 0x1C001424C (RtlUnicodeStringValidateWorker.c)
 */

NTSTATUS __stdcall RtlUnicodeStringCopy(PUNICODE_STRING DestinationString, PCUNICODE_STRING SourceString)
{
  ULONG v2; // r8d
  NTSTATUS v4; // eax
  size_t v5; // rdx
  __int64 v6; // rcx
  ULONG v7; // r8d
  NTSTATUS v8; // r11d
  __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  NTSTATUS v11; // eax
  NTSTATUS v12; // r10d
  wchar_t *Buffer; // r8
  __int16 v14; // dx
  unsigned __int64 v15; // rcx
  __int64 v16; // rsi

  v4 = RtlUnicodeStringValidateWorker(DestinationString, (const size_t)SourceString, v2);
  v8 = v4;
  if ( v4 >= 0 && v6 )
  {
    v9 = *(_QWORD *)(v6 + 8);
    v10 = (unsigned __int64)*(unsigned __int16 *)(v6 + 2) >> 1;
  }
  else
  {
    v9 = 0LL;
    v10 = 0LL;
    if ( v4 < 0 )
      return v8;
  }
  v11 = RtlUnicodeStringValidateWorker(&SleepstudyHelperUnsupportedFriendlyName, v5, v7);
  v8 = v11;
  if ( v11 >= 0 )
  {
    Buffer = SleepstudyHelperUnsupportedFriendlyName.Buffer;
    v8 = v12;
    v14 = v12;
    v15 = (((__int64)v11 >> 63) & 0xFFFFFFFFFFFFFFEAuLL) + 22;
    if ( v10 )
    {
      v16 = v9 - (unsigned __int64)SleepstudyHelperUnsupportedFriendlyName.Buffer;
      while ( v15 )
      {
        --v15;
        *(wchar_t *)((char *)Buffer + v16) = *Buffer;
        ++v14;
        ++Buffer;
        if ( !--v10 )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      if ( v15 )
        v8 = -2147483643;
    }
    LOWORD(v12) = v14;
  }
  DestinationString->Length = 2 * v12;
  return v8;
}
