/*
 * XREFs of sub_180041E5C @ 0x180041E5C
 * Callers:
 *     sub_180041B14 @ 0x180041B14 (sub_180041B14.c)
 *     sub_180073760 @ 0x180073760 (sub_180073760.c)
 *     sub_1801388A8 @ 0x1801388A8 (sub_1801388A8.c)
 *     sub_180139220 @ 0x180139220 (sub_180139220.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_180043874 @ 0x180043874 (sub_180043874.c)
 *     sub_180068348 @ 0x180068348 (sub_180068348.c)
 *     sub_180133778 @ 0x180133778 (sub_180133778.c)
 */

bool __fastcall sub_180041E5C(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  char v6; // [rsp+38h] [rbp+10h] BYREF

  if ( !a1[3] )
  {
    sub_180133778(&v6);
    if ( a1[3] )
    {
      v2 = 0LL;
    }
    else
    {
      if ( !a1[2] )
      {
        v3 = a1[1];
        SRWLock = 0LL;
        if ( (int)sub_180043874(v3, &SRWLock) >= 0 && !a1[2] )
          a1[2] = SRWLock;
      }
      v2 = (a1[2] + 32LL) & -(__int64)(a1[2] != 0LL);
    }
    sub_180041F1C(&SRWLock, a1 + 4);
    if ( !a1[3] )
      a1[3] = v2;
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    sub_180068348(&v6);
  }
  return a1[3] != 0LL;
}
