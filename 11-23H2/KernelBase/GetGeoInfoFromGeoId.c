/*
 * XREFs of GetGeoInfoFromGeoId @ 0x18003A50C
 * Callers:
 *     GetUserDefaultGeoInfo @ 0x18001EBC8 (GetUserDefaultGeoInfo.c)
 *     GetGeoInfoW @ 0x18003A410 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x18003A560 (GetGeoInfoWorker.c)
 *     SetUserGeoID @ 0x180142D90 (SetUserGeoID.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetGeoInfoFromGeoId(int a1)
{
  int v1; // r9d
  int v2; // r8d
  int v3; // edx
  _DWORD *result; // rax
  bool v5; // cc
  int v6; // eax

  v1 = 0;
  v2 = dword_180376F30 - 1;
  v3 = (dword_180376F30 - 1) >> 1;
  if ( dword_180376F30 - 1 < 0 )
    return 0LL;
  while ( 1 )
  {
    result = (_DWORD *)(qword_180376F38 + 104LL * v3);
    v5 = a1 < *result;
    if ( a1 == *result )
      break;
    v6 = v3 - 1;
    if ( !v5 )
      v6 = v2;
    v2 = v6;
    if ( !v5 )
      v1 = v3 + 1;
    v3 = (v1 + v6) >> 1;
    if ( v1 > v6 )
      return 0LL;
  }
  return result;
}
