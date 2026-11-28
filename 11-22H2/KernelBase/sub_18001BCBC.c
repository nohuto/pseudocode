/*
 * XREFs of sub_18001BCBC @ 0x18001BCBC
 * Callers:
 *     sub_18001B980 @ 0x18001B980 (sub_18001B980.c)
 * Callees:
 *     OpenProcessToken @ 0x18001D850 (OpenProcessToken.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 */

signed int __fastcall sub_18001BCBC(PHANDLE TokenHandle)
{
  signed int result; // eax

  if ( NtCurrentTeb()->IsImpersonating )
    return sub_18000A660(TokenHandle);
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, TokenHandle) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
