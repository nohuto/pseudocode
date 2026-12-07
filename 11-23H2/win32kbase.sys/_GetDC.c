/*
 * XREFs of _GetDC
 * Callers:
 *     NtUserGetDC
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDCEx
 */

__int64 __fastcall GetDC(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v3; // rcx

  if ( a1 )
  {
    v1 = 0x10000;
    return GetDCEx(a1, 0LL, v1);
  }
  v3 = *((_QWORD *)PtiCurrentShared() + 58);
  if ( v3 )
  {
    v1 = 3;
    a1 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 24LL);
    return GetDCEx(a1, 0LL, v1);
  }
  return 0LL;
}
