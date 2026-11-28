/*
 * XREFs of sub_1800758E0 @ 0x1800758E0
 * Callers:
 *     PerfCreateInstance @ 0x180075850 (PerfCreateInstance.c)
 *     PerfQueryInstance @ 0x18016CF40 (PerfQueryInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

PVOID __fastcall sub_1800758E0(__int64 a1, __int128 *a2)
{
  _RTL_SRWLOCK *v2; // rdi
  PVOID v4; // rbx
  _BYTE Buffer[192]; // [rsp+20h] [rbp-118h] BYREF
  __int128 v7; // [rsp+E0h] [rbp-58h]

  v2 = (_RTL_SRWLOCK *)(a1 + 72);
  v7 = *a2;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 72));
  v4 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 80), Buffer);
  RtlReleaseSRWLockShared(v2);
  return v4;
}
