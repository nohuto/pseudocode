/*
 * XREFs of sub_180166514 @ 0x180166514
 * Callers:
 *     AppXPreCreationExtension @ 0x180007EB0 (AppXPreCreationExtension.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 */

__int64 __fastcall sub_180166514(HANDLE TokenHandle, bool *a2)
{
  NTSTATUS InformationToken; // eax
  int v5; // edx
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+30h] [rbp-78h] BYREF
  ULONG ReturnLength[3]; // [rsp+34h] [rbp-74h] BYREF
  PSID TokenInformation[10]; // [rsp+40h] [rbp-68h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  memset(TokenInformation, 0, 0x4CuLL);
  ReturnLength[0] = 76;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, TokenInformation, 0x4Cu, ReturnLength);
  if ( InformationToken < 0 )
  {
    v5 = 336;
    return sub_1800FD3C0(
             (int)retaddr,
             v5,
             (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
             InformationToken);
  }
  if ( TokenInformation[0] )
  {
    AppContainerSidType = NotAppContainerSidType;
    InformationToken = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
    if ( InformationToken < 0 )
    {
      v5 = 344;
      return sub_1800FD3C0(
               (int)retaddr,
               v5,
               (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
               InformationToken);
    }
    *a2 = AppContainerSidType == ChildAppContainerSidType;
    return 0LL;
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      341,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      -2147024846);
    return 2147942450LL;
  }
}
