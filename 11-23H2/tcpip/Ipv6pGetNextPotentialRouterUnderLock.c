/*
 * XREFs of Ipv6pGetNextPotentialRouterUnderLock @ 0x1C01B4B3C
 * Callers:
 *     Ipv6GetAllPotentialRouters @ 0x1C01B3E60 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 */

__int64 __fastcall Ipv6pGetNextPotentialRouterUnderLock(__int64 a1, const void *a2, _OWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // r14
  unsigned int v5; // ebx
  _QWORD *v6; // rsi
  _QWORD *v10; // rdi
  __int128 v11; // xmm0

  v4 = (_QWORD *)(a1 + 472);
  v5 = 0;
  v6 = *(_QWORD **)(a1 + 472);
  v10 = 0LL;
  if ( v6 == (_QWORD *)(a1 + 472) )
    return (unsigned int)-2147483622;
  do
  {
    if ( (!a2 || memcmp((char *)v6 + 30, a2, 0x10uLL) > 0)
      && (!v10 || memcmp((char *)v6 + 30, (char *)v10 + 30, 0x10uLL) < 0) )
    {
      v10 = v6;
    }
    v6 = (_QWORD *)*v6;
  }
  while ( v6 != v4 );
  if ( !v10 )
  {
    return (unsigned int)-2147483622;
  }
  else
  {
    v11 = *(_OWORD *)((char *)v10 + 30);
    *a4 = v10;
    *a3 = v11;
  }
  return v5;
}
