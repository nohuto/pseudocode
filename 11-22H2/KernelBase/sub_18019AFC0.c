/*
 * XREFs of sub_18019AFC0 @ 0x18019AFC0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18019AFC0(__int64 a1, __int64 a2, _DWORD *a3, unsigned int *a4)
{
  unsigned int v5; // ebx

  if ( a3 )
    *a3 = 0;
  if ( a4 )
  {
    v5 = *a4;
    memset(a4, 0, *a4);
    *a4 = v5;
  }
  return 0LL;
}
