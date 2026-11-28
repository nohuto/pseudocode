/*
 * XREFs of GetLocaleFileInfo @ 0x1800357D0
 * Callers:
 *     SetupMainNlsFiles @ 0x1800355B8 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_18033A5B4 = *(_DWORD *)v1;
  word_18033A5A8 = *((_WORD *)v1 + 12);
  word_18033A5AC = *((_WORD *)v1 + 11);
  word_18033A5AA = *((_WORD *)v1 + 16);
  word_18033A5AE = *((_WORD *)v1 + 24);
  word_18033A5B0 = *((_WORD *)v1 + 13);
  word_18033A5B2 = *((_WORD *)v1 + 25);
  qword_18033A5B8 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_18033A5D8 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_18033A5C0 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_18033A5C8 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_18033A5D0 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_180338E78 = qword_18033A5D0;
  return 0LL;
}
