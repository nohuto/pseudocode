/*
 * XREFs of GetPackageResourcesProperty @ 0x1801052A0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall GetPackageResourcesProperty(__int64 a1, int a2, unsigned int *a3, void *a4, _DWORD *a5)
{
  __int64 v6; // rbx
  unsigned __int16 i; // r8
  unsigned int v8; // eax
  __int64 result; // rax

  if ( a1 && a3 && (!*a3 || a4) )
  {
    v6 = a1 + 16;
    for ( i = 0; i < *(_WORD *)(a1 + 10); ++i )
    {
      if ( *(unsigned __int16 *)(v6 + 4) == a2 )
      {
        v8 = *(unsigned __int16 *)(v6 + 8);
        if ( *a3 < v8 )
        {
          *a3 = v8;
          if ( a5 )
            *a5 = *(unsigned __int16 *)(v6 + 6);
          return 122LL;
        }
        else
        {
          if ( (_WORD)v8 )
            memcpy_0(a4, (const void *)(v6 + 12), *(unsigned __int16 *)(v6 + 8));
          *a3 = *(unsigned __int16 *)(v6 + 8);
          if ( a5 )
            *a5 = *(unsigned __int16 *)(v6 + 6);
          return 0LL;
        }
      }
      v6 += *(_DWORD *)v6 + ((*(_DWORD *)v6 & 3) != 0 ? 4 - (*(_DWORD *)v6 & 3u) : 0);
    }
    result = 1168LL;
    if ( (unsigned int)(a2 - 1) <= 5 )
      return result;
  }
  return 87LL;
}
