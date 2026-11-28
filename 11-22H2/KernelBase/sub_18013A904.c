/*
 * XREFs of sub_18013A904 @ 0x18013A904
 * Callers:
 *     sub_18013A714 @ 0x18013A714 (sub_18013A714.c)
 *     sub_18013A964 @ 0x18013A964 (sub_18013A964.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     RtlReleaseSRWLockShared @ 0x1801749FC (RtlReleaseSRWLockShared.c)
 */

void __fastcall sub_18013A904(_RTL_SRWLOCK **a1, _RTL_SRWLOCK *a2)
{
  _RTL_SRWLOCK *v2; // rsi
  ULONG LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RtlReleaseSRWLockShared(v2);
    RtlSetLastWin32Error(LastError);
  }
  *a1 = a2;
}
