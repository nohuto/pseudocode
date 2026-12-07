/*
 * XREFs of Ipv6GetAllBestRouteParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllBestRouteParameters
 */

__int64 __fastcall Ipv6GetAllBestRouteParameters(__int64 a1)
{
  int v1; // edx
  __int64 v3; // r11
  void *v4; // rdx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
    {
      return 3221225474LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    v4 = *(void **)(a1 + 56);
    if ( v4 )
    {
      *(_DWORD *)(a1 + 64) = 152;
    }
    result = IppGetAllBestRouteParameters(
               (__int64)&Ipv6Global,
               *(_DWORD *)v3,
               (const IN6_ADDR *)(v3 + 24),
               *(_DWORD *)(v3 + 40),
               (_QWORD *)((v3 + 48) & -(__int64)(*(_QWORD *)(v3 + 48) != 0LL)),
               (void *)(v3 + 4),
               *(_DWORD *)(v3 + 20),
               v4);
    *(_DWORD *)(a1 + 80) = 0;
  }
  return result;
}
