/*
 * XREFs of GetLocaleFileInfo @ 0x1800EAFC0
 * Callers:
 *     SetupMainNlsFiles @ 0x1800EAE30 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_1803AFC94 = *(_DWORD *)v1;
  word_1803AFC88 = *((_WORD *)v1 + 12);
  word_1803AFC8C = *((_WORD *)v1 + 11);
  word_1803AFC8A = *((_WORD *)v1 + 16);
  word_1803AFC8E = *((_WORD *)v1 + 24);
  word_1803AFC90 = *((_WORD *)v1 + 13);
  word_1803AFC92 = *((_WORD *)v1 + 25);
  qword_1803AFC98 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_1803AFCB8 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_1803AFCA0 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_1803AFCA8 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_1803AFCB0 = (STRSAFE_PCNZWCH)((char *)a1 + *((unsigned int *)v1 + 14));
  qword_1803B4078 = (__int64)qword_1803AFCB0;
  return 0LL;
}
