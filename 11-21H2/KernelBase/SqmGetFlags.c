/*
 * XREFs of SqmGetFlags @ 0x180172040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SqmGetFlags(__int64 a1, _DWORD *a2)
{
  if ( a2 )
    *a2 = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
