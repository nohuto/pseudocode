/*
 * XREFs of sub_1800682A8 @ 0x1800682A8
 * Callers:
 *     sub_180068278 @ 0x180068278 (sub_180068278.c)
 *     sub_1800E3834 @ 0x1800E3834 (sub_1800E3834.c)
 *     sub_1800E4294 @ 0x1800E4294 (sub_1800E4294.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 */

void __fastcall sub_1800682A8(_RTL_SRWLOCK **a1, _RTL_SRWLOCK *a2)
{
  _RTL_SRWLOCK *v2; // rsi
  ULONG LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RtlReleaseSRWLockExclusive(v2);
    RtlSetLastWin32Error(LastError);
  }
  *a1 = a2;
}
