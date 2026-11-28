/*
 * XREFs of BasepUnicodeToAnsi @ 0x1800B5744
 * Callers:
 *     GetComputerNameExA @ 0x1800B5690 (GetComputerNameExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

__int64 __fastcall BasepUnicodeToAnsi(PCWSTR SourceString, CHAR *a2, ULONG *a3)
{
  int inited; // eax
  ULONG v6; // edi
  USHORT v7; // ax
  _STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  inited = RtlInitUnicodeStringEx(&UnicodeString, SourceString);
  if ( inited < 0 )
  {
LABEL_9:
    BaseSetLastNTError(inited);
    *a3 = 0;
    return 0LL;
  }
  v6 = RtlxUnicodeStringToAnsiSize(&UnicodeString);
  if ( v6 <= *a3 )
  {
    v7 = -1;
    if ( *a3 <= 0xFFFF )
      v7 = *(_WORD *)a3;
    DestinationString.MaximumLength = v7;
    DestinationString.Length = 0;
    DestinationString.Buffer = a2;
    inited = RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0);
    if ( inited >= 0 )
    {
      *a3 = DestinationString.Length;
      return 1LL;
    }
    goto LABEL_9;
  }
  RtlSetLastWin32Error(0xEAu);
  *a3 = v6;
  return 0LL;
}
