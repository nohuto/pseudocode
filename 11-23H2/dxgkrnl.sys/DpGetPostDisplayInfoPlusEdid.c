/*
 * XREFs of DpGetPostDisplayInfoPlusEdid
 * Callers:
 *     <none>
 * Callees:
 *     DpiAcquirePostDisplayOwnership
 *     memmove
 */

__int64 __fastcall DpGetPostDisplayInfoPlusEdid(__int64 a1, _OWORD *a2)
{
  int v3; // ebx

  if ( a1 && a2 )
  {
    v3 = DpiAcquirePostDisplayOwnership(a1, a2, 0LL);
    if ( v3 >= 0 )
    {
      memmove(a2 + 2, &xmmword_1C0140770, 0x80uLL);
    }
  }
  else
  {
    v3 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
  }
  return (unsigned int)v3;
}
