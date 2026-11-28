/*
 * XREFs of sub_1800B6CD4 @ 0x1800B6CD4
 * Callers:
 *     sub_180002064 @ 0x180002064 (sub_180002064.c)
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_18001B980 @ 0x18001B980 (sub_18001B980.c)
 *     sub_18001BD04 @ 0x18001BD04 (sub_18001BD04.c)
 *     sub_1800618AC @ 0x1800618AC (sub_1800618AC.c)
 *     sub_1800B18EC @ 0x1800B18EC (sub_1800B18EC.c)
 *     sub_1800B8E50 @ 0x1800B8E50 (sub_1800B8E50.c)
 *     sub_180155360 @ 0x180155360 (sub_180155360.c)
 *     sub_180166C20 @ 0x180166C20 (sub_180166C20.c)
 *     CreatePseudoConsoleAsUser @ 0x180172BD0 (CreatePseudoConsoleAsUser.c)
 *     sub_180172EA8 @ 0x180172EA8 (sub_180172EA8.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 */

int __fastcall sub_1800B6CD4(void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
