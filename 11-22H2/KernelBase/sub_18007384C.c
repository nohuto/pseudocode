/*
 * XREFs of sub_18007384C @ 0x18007384C
 * Callers:
 *     sub_180073760 @ 0x180073760 (sub_180073760.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_180073948 @ 0x180073948 (sub_180073948.c)
 *     sub_1800B6424 @ 0x1800B6424 (sub_1800B6424.c)
 */

char __fastcall sub_18007384C(_RTL_SRWLOCK *a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  char v9; // bl
  PRTL_SRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 == 254 )
  {
    sub_180073948();
    return 1;
  }
  else if ( a3 < 0xC8 || (int)a3 >= 256 && a3 < 0x200 )
  {
    sub_180041F1C(&SRWLock, a1);
    v9 = sub_1800B6424(&a1[1], a2, a3, a4);
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    return v9;
  }
  else
  {
    return 0;
  }
}
