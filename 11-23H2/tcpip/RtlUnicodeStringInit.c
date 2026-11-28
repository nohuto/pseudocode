/*
 * XREFs of RtlUnicodeStringInit @ 0x1C00D35BC
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00683A8 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUnicodeStringInit(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszSrc)
{
  __int64 v2; // r8
  const wchar_t *v3; // rax
  NTSTATUS result; // eax
  USHORT v5; // dx

  *DestinationString = 0LL;
  v2 = 0x7FFFLL;
  v3 = L"networkLoopback";
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v2;
  }
  while ( v2 );
  result = v2 == 0 ? 0xC000000D : 0;
  if ( v2 )
  {
    if ( DestinationString )
    {
      v5 = 2 * (0x7FFF - v2);
      DestinationString->Buffer = (PWCH)L"networkLoopback";
      DestinationString->Length = v5;
      DestinationString->MaximumLength = v5 + 2;
    }
    else
    {
      return -1073741811;
    }
  }
  return result;
}
