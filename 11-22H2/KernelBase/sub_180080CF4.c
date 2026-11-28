/*
 * XREFs of sub_180080CF4 @ 0x180080CF4
 * Callers:
 *     sub_180080CE0 @ 0x180080CE0 (sub_180080CE0.c)
 *     sub_1801564B0 @ 0x1801564B0 (sub_1801564B0.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_180080D40 @ 0x180080D40 (sub_180080D40.c)
 */

void __fastcall sub_180080CF4(__int64 a1)
{
  _RTL_SRWLOCK *v2; // rcx
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)a1 )
  {
    sub_180041F1C(&SRWLock, (_RTL_SRWLOCK *)(a1 + 8));
    sub_180080D40(a1);
    v2 = SRWLock;
    *(_BYTE *)(a1 + 24) = 0;
    if ( v2 )
      RtlReleaseSRWLockExclusive(v2);
  }
}
