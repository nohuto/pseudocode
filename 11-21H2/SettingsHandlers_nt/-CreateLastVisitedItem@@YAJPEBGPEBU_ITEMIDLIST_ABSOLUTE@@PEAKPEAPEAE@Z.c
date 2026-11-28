/*
 * XREFs of ?CreateLastVisitedItem@@YAJPEBGPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAPEAE@Z @ 0x1801DB6B8
 * Callers:
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x1801DBDD0 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

__int64 __fastcall CreateLastVisitedItem(
        const unsigned __int16 *Src,
        const ITEMIDLIST *a2,
        unsigned int *a3,
        unsigned __int8 **a4)
{
  unsigned int v4; // ebx
  __int64 v6; // rax
  size_t v10; // rdi
  UINT v11; // r14d
  unsigned __int8 *v12; // rax
  unsigned __int8 *v13; // rsi

  v4 = 0;
  *a4 = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( Src[v6] );
  v10 = 2 * v6 + 2;
  v11 = ILGetSize(a2);
  v12 = (unsigned __int8 *)LocalAlloc(0x40u, v11 + v10);
  *a4 = v12;
  v13 = v12;
  if ( v12 )
  {
    memcpy_0(v12, Src, v10);
    memcpy_0(&v13[v10], a2, v11);
    *a3 = v10 + v11;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
