/*
 * XREFs of sub_1800358D0 @ 0x1800358D0
 * Callers:
 *     sub_180011650 @ 0x180011650 (sub_180011650.c)
 *     sub_180011774 @ 0x180011774 (sub_180011774.c)
 *     sub_180032E5C @ 0x180032E5C (sub_180032E5C.c)
 *     StrCmpNW @ 0x180033210 (StrCmpNW.c)
 *     FindNLSStringEx @ 0x180033910 (FindNLSStringEx.c)
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     CompareStringEx @ 0x180033D60 (CompareStringEx.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     StrCmpNIW @ 0x18003A710 (StrCmpNIW.c)
 *     sub_18007CAD8 @ 0x18007CAD8 (sub_18007CAD8.c)
 *     sub_180080310 @ 0x180080310 (sub_180080310.c)
 *     sub_1800ACFFC @ 0x1800ACFFC (sub_1800ACFFC.c)
 *     sub_18014ABC4 @ 0x18014ABC4 (sub_18014ABC4.c)
 * Callees:
 *     sub_18003EC10 @ 0x18003EC10 (sub_18003EC10.c)
 *     sub_18006454C @ 0x18006454C (sub_18006454C.c)
 */

__int128 *sub_1800358D0()
{
  int v1; // eax
  _QWORD v2[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !dword_180383C00 )
  {
    v2[0] = 32LL;
    memset(&v2[1], 0, 24);
    RtlAcquireSRWLockExclusive(&SRWLock);
    if ( !dword_180383C00 )
    {
      if ( (unsigned int)sub_18006454C(v2) && (unsigned int)sub_18003EC10(v2, 0LL, 0LL) )
      {
        v1 = HIDWORD(v2[0]);
      }
      else
      {
        v1 = 256;
        HIDWORD(v2[0]) = 256;
      }
      DWORD1(xmmword_180381020) = v1 | 0xFF;
      DWORD2(xmmword_180381020) = v1 | 0xFF;
      _InterlockedExchange(&dword_180383C00, 1);
    }
    RtlReleaseSRWLockExclusive(&SRWLock);
  }
  return &xmmword_180381020;
}
