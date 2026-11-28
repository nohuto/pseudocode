/*
 * XREFs of sub_18007FCD8 @ 0x18007FCD8
 * Callers:
 *     sub_18001C9A0 @ 0x18001C9A0 (sub_18001C9A0.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall sub_18007FCD8(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)a1 )
  {
    sub_180041F1C(&SRWLock, (_RTL_SRWLOCK *)(a1 + 8));
    v4 = (_QWORD *)(a1 + 40);
    if ( !*(_QWORD *)(a1 + 40) )
    {
      *v4 = 0LL;
      if ( qword_180384D60 )
      {
        qword_180384D60(v4, a2, -1LL);
      }
      else if ( qword_180384EB8 )
      {
        qword_180384EB8(v4, a2, -1LL);
      }
    }
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
}
