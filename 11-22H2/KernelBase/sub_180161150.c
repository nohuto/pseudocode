/*
 * XREFs of sub_180161150 @ 0x180161150
 * Callers:
 *     sub_180161088 @ 0x180161088 (sub_180161088.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180161150(size_t a1, const char *a2)
{
  unsigned __int64 v4; // rbx
  size_t v5; // r8

  v4 = 0LL;
  while ( 1 )
  {
    v5 = *(unsigned int *)((char *)&unk_180285620 + v4);
    if ( a1 >= v5 && !strnicmp(a2, *(const char **)((char *)&unk_180285620 + v4 + 8), v5) )
      break;
    v4 += 16LL;
    if ( v4 >= 0x170 )
      return 0;
  }
  return 1;
}
