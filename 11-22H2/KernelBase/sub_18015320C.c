/*
 * XREFs of sub_18015320C @ 0x18015320C
 * Callers:
 *     sub_1800AA078 @ 0x1800AA078 (sub_1800AA078.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1801530B8 @ 0x1801530B8 (sub_1801530B8.c)
 */

signed int __fastcall sub_18015320C(PHANDLE TokenHandle)
{
  signed int result; // eax
  char *v3; // rcx
  int v4; // eax
  __int64 v5; // rcx

  if ( !NtCurrentTeb()->IsImpersonating )
    return 0;
  v3 = (char *)*TokenHandle;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  *TokenHandle = 0LL;
  v4 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 4u, 1u, TokenHandle);
  if ( v4 >= 0 )
    return sub_1801530B8(v5, 0LL);
  sub_18002BF60(v4);
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
