/*
 * XREFs of sub_18000AF88 @ 0x18000AF88
 * Callers:
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_18001BD04 @ 0x18001BD04 (sub_18001BD04.c)
 *     sub_1800B18EC @ 0x1800B18EC (sub_1800B18EC.c)
 * Callees:
 *     sub_18000A660 @ 0x18000A660 (sub_18000A660.c)
 *     OpenProcessToken @ 0x18001D850 (OpenProcessToken.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 */

signed int __fastcall sub_18000AF88(PHANDLE TokenHandle)
{
  signed int result; // eax

  if ( NtCurrentTeb()->IsImpersonating )
    return sub_18000A660(TokenHandle);
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xCu, TokenHandle) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
