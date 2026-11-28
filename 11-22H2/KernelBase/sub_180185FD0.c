/*
 * XREFs of sub_180185FD0 @ 0x180185FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180185FD0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  if ( a4 )
  {
    if ( a3 && *a4 >= 0xCu )
    {
      *(_QWORD *)a3 = 0LL;
      *(_DWORD *)(a3 + 8) = 0;
    }
    *a4 = 12;
  }
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
