/*
 * XREFs of ?Path_ChangeUNCToDrive@@YAJPEAGKG@Z @ 0x1805DC490
 * Callers:
 *     ?_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z @ 0x1805DCBB0 (-_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?PrivatePathStripToRoot@@YAHPEAG@Z @ 0x1805DC54C (-PrivatePathStripToRoot@@YAHPEAG@Z.c)
 */

__int64 __fastcall Path_ChangeUNCToDrive(char *a1, unsigned int a2, unsigned __int16 a3)
{
  unsigned int v3; // esi
  __int64 result; // rax
  int v7; // eax
  WCHAR String[264]; // [rsp+30h] [rbp-448h] BYREF
  char v9[528]; // [rsp+240h] [rbp-238h] BYREF

  v3 = a3;
  result = StringCchCopyW((char *)String, 260LL, a1);
  if ( (int)result >= 0 )
  {
    PrivatePathStripToRoot(String);
    v7 = lstrlenW(String);
    result = StringCchCopyW(v9, 260LL, &a1[2 * v7 + 2]);
    if ( (int)result >= 0 )
      return StringCchPrintfW((unsigned __int16 *)a1, a2, L"%c:\\%s", v3, v9);
  }
  return result;
}
