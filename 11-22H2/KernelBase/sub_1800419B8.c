/*
 * XREFs of sub_1800419B8 @ 0x1800419B8
 * Callers:
 *     sub_1800417AC @ 0x1800417AC (sub_1800417AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800419B8(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_180383614 = *(_DWORD *)v1;
  word_180383608 = *((_WORD *)v1 + 12);
  word_18038360C = *((_WORD *)v1 + 11);
  word_18038360A = *((_WORD *)v1 + 16);
  word_18038360E = *((_WORD *)v1 + 24);
  word_180383610 = *((_WORD *)v1 + 13);
  word_180383612 = *((_WORD *)v1 + 25);
  qword_180383618 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_180383638 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_180383620 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_180383628 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_180383630 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_180381EF8 = qword_180383630;
  return 0LL;
}
