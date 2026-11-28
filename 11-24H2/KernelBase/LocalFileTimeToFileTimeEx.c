/*
 * XREFs of LocalFileTimeToFileTimeEx @ 0x180198ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LocalFileTimeToFileTimeEx(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
