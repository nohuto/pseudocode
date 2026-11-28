/*
 * XREFs of sub_18000A660 @ 0x18000A660
 * Callers:
 *     sub_18000AF88 @ 0x18000AF88 (sub_18000AF88.c)
 *     sub_18001BCBC @ 0x18001BCBC (sub_18001BCBC.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

signed int __fastcall sub_18000A660(PHANDLE TokenHandle)
{
  NTSTATUS v1; // eax
  signed int result; // eax

  if ( !NtCurrentTeb()->IsImpersonating )
  {
    *TokenHandle = 0LL;
    return 0;
  }
  v1 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, TokenHandle);
  if ( v1 >= 0 )
    return 0;
  sub_18002BF60((unsigned int)v1);
  result = GetLastError();
  if ( result == 1008 )
    return 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
