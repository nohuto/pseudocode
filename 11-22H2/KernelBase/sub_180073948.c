/*
 * XREFs of sub_180073948 @ 0x180073948
 * Callers:
 *     sub_18007384C @ 0x18007384C (sub_18007384C.c)
 *     sub_1801388A8 @ 0x1801388A8 (sub_1801388A8.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_1800433DC @ 0x1800433DC (sub_1800433DC.c)
 *     sub_180073A40 @ 0x180073A40 (sub_180073A40.c)
 *     sub_180073A90 @ 0x180073A90 (sub_180073A90.c)
 *     sub_180073AF0 @ 0x180073AF0 (sub_180073AF0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180073948(_RTL_SRWLOCK *a1)
{
  PRTL_SRWLOCK SRWLock; // [rsp+20h] [rbp-E8h] BYREF
  _BYTE v4[192]; // [rsp+30h] [rbp-D8h] BYREF

  sub_1800433DC((int)v4);
  sub_180041F1C(&SRWLock, a1);
  sub_180073A40(a1, v4);
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  sub_180073AF0(v4);
  return sub_180073A90(v4);
}
