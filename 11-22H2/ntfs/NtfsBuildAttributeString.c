/*
 * XREFs of NtfsBuildAttributeString @ 0x1C021148C
 * Callers:
 *     NtfsBuildCorruptionDescriptionString @ 0x1C0212520 (NtfsBuildCorruptionDescriptionString.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtfsGetStrippedMessageText @ 0x1C0214DC8 (NtfsGetStrippedMessageText.c)
 */

__int64 __fastcall NtfsBuildAttributeString(
        unsigned int a1,
        unsigned __int8 a2,
        __int64 a3,
        _UNICODE_STRING *a4,
        char *a5)
{
  char v5; // bl
  int v6; // r12d
  unsigned int v9; // edi
  USHORT v10; // si
  wchar_t *PoolWithTag; // rax
  __int16 v12; // ax
  __int64 v14; // [rsp+20h] [rbp-98h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-78h] BYREF
  wchar_t DstBuf[12]; // [rsp+50h] [rbp-68h] BYREF

  v5 = 0;
  v6 = a2;
  v9 = 0;
  DestinationString = 0LL;
  if ( a1 > 0x100 || (a1 & 0xF) != 0 )
  {
    _snwprintf_s(DstBuf, 0xBuLL, 0xFFFFFFFFFFFFFFFFuLL, L"0x%lx", a1);
    RtlInitUnicodeString(&DestinationString, (PCWSTR)DstBuf);
  }
  else
  {
    NtfsGetStrippedMessageText((a1 >> 4) + 0x4000, &DestinationString);
  }
  v10 = DestinationString.Length + 2 * (v6 + 3);
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PoolType, v10, 0x6346744Eu);
  a4->Buffer = (PWCH)PoolWithTag;
  if ( PoolWithTag )
  {
    LODWORD(v14) = v6;
    v12 = _snwprintf_s(
            PoolWithTag,
            (unsigned __int64)v10 >> 1,
            0xFFFFFFFFFFFFFFFFuLL,
            L":%.*s:%wZ",
            v14,
            a3,
            &DestinationString);
    a4->MaximumLength = v10;
    v5 = 1;
    a4->Length = 2 * v12;
  }
  else
  {
    v9 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x422690u);
    RtlInitUnicodeString(a4, 0LL);
  }
  *a5 = v5;
  return v9;
}
