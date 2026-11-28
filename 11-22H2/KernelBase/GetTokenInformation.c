/*
 * XREFs of GetTokenInformation @ 0x18002B860
 * Callers:
 *     sub_18000899C @ 0x18000899C (sub_18000899C.c)
 *     sub_18001BE28 @ 0x18001BE28 (sub_18001BE28.c)
 *     sub_1801659E8 @ 0x1801659E8 (sub_1801659E8.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall GetTokenInformation(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        LPVOID TokenInformation,
        DWORD TokenInformationLength,
        PDWORD ReturnLength)
{
  NTSTATUS InformationToken; // eax

  if ( TokenHandle == (HANDLE)-4LL
    && TokenInformationClass == TokenIsAppContainer
    && TokenInformation
    && TokenInformationLength >= 4
    && ReturnLength )
  {
    *(_DWORD *)TokenInformation = (NtCurrentPeb()->BitField >> 5) & 1;
    *ReturnLength = 4;
    sub_18002BF60(0LL);
    return 1;
  }
  InformationToken = NtQueryInformationToken(
                       TokenHandle,
                       TokenInformationClass,
                       TokenInformation,
                       TokenInformationLength,
                       ReturnLength);
  if ( InformationToken >= 0 )
    return 1;
  sub_18002BF60((unsigned int)InformationToken);
  return 0;
}
