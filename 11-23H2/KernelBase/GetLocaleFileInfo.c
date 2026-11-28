/*
 * XREFs of GetLocaleFileInfo @ 0x1800418A8
 * Callers:
 *     SetupMainNlsFiles @ 0x18004169C (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_180378654 = *(_DWORD *)v1;
  word_180378648 = *((_WORD *)v1 + 12);
  word_18037864C = *((_WORD *)v1 + 11);
  word_18037864A = *((_WORD *)v1 + 16);
  word_18037864E = *((_WORD *)v1 + 24);
  word_180378650 = *((_WORD *)v1 + 13);
  word_180378652 = *((_WORD *)v1 + 25);
  qword_180378658 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_180378678 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_180378660 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_180378668 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_180378670 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_180376F18 = qword_180378670;
  return 0LL;
}
