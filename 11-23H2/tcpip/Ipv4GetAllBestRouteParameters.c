/*
 * XREFs of Ipv4GetAllBestRouteParameters @ 0x1C0071830
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllBestRouteParameters @ 0x1C007450C (IppGetAllBestRouteParameters.c)
 */

__int64 __fastcall Ipv4GetAllBestRouteParameters(__int64 a1)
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
      *(_DWORD *)(a1 + 64) = 104;
    result = IppGetAllBestRouteParameters(
               (unsigned int)&Ipv4Global,
               *(_DWORD *)v3,
               (int)v3 + 12,
               *(_DWORD *)(v3 + 16),
               (v3 + 24) & -(__int64)(*(_QWORD *)(v3 + 24) != 0LL),
               v3 + 4,
               *(_DWORD *)(v3 + 8),
               v4);
    *(_DWORD *)(a1 + 80) = 0;
  }
  return result;
}
