/*
 * XREFs of Ipv6GetAllBestRouteParameters @ 0x1C0074490
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllBestRouteParameters @ 0x1C007450C (IppGetAllBestRouteParameters.c)
 */

__int64 __fastcall Ipv6GetAllBestRouteParameters(__int64 a1)
{
  int v1; // edx
  __int64 v3; // r11
  __int64 v4; // rdx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
      return 3221225474LL;
    else
      return 3221225485LL;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 56);
    if ( v4 )
      *(_DWORD *)(a1 + 64) = 152;
    result = IppGetAllBestRouteParameters(
               (unsigned int)&Ipv6Global,
               *(_DWORD *)v3,
               (int)v3 + 24,
               *(_DWORD *)(v3 + 40),
               (v3 + 48) & -(__int64)(*(_QWORD *)(v3 + 48) != 0LL),
               v3 + 4,
               *(_DWORD *)(v3 + 20),
               v4);
    *(_DWORD *)(a1 + 80) = 0;
  }
  return result;
}
