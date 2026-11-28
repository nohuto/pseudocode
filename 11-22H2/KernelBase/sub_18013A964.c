/*
 * XREFs of sub_18013A964 @ 0x18013A964
 * Callers:
 *     WilFailureWatcherResume @ 0x18013B180 (WilFailureWatcherResume.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_180138778 @ 0x180138778 (sub_180138778.c)
 *     sub_18013A5A4 @ 0x18013A5A4 (sub_18013A5A4.c)
 *     sub_18013A904 @ 0x18013A904 (sub_18013A904.c)
 *     RtlReleaseSRWLockShared @ 0x1801749FC (RtlReleaseSRWLockShared.c)
 */

void __fastcall sub_18013A964(_RTL_SRWLOCK *a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rsi
  _RTL_SRWLOCK *v6; // rbp
  _QWORD *v7; // rbx
  __int64 i; // rax
  _QWORD *v9; // rsi
  _QWORD *v10; // rcx
  PRTL_SRWLOCK v11; // [rsp+40h] [rbp+8h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+58h] [rbp+20h] BYREF

  v11 = a1;
  v3 = qword_180383B08;
  v6 = (_RTL_SRWLOCK *)(qword_180383B08 + 80);
  sub_180138778(&v11, (_RTL_SRWLOCK *)(qword_180383B08 + 80));
  v7 = (_QWORD *)(v3 + 88);
  for ( i = *(_QWORD *)(v3 + 88); i; i = *(_QWORD *)(i + 80) )
  {
    if ( *(_QWORD *)(i + 72) == a3 )
    {
      sub_18013A904(&v11, 0LL);
      v9 = (_QWORD *)sub_18013A5A4(v3, a2);
      if ( v9 )
      {
        sub_180041F1C(&SRWLock, v6);
        while ( 1 )
        {
          v10 = (_QWORD *)*v7;
          if ( !*v7 )
            break;
          if ( v10[9] == a3 )
          {
            do
            {
              *v7 = v10[10];
              v10[10] = *v9;
              *v9 = v10;
              v10[9] = 0LL;
              v10[11] = v9;
              v10 = (_QWORD *)*v7;
            }
            while ( *v7 && v10[9] == a3 );
            break;
          }
          v7 = v10 + 10;
        }
        if ( SRWLock )
          RtlReleaseSRWLockExclusive(SRWLock);
      }
      break;
    }
  }
  if ( v11 )
    RtlReleaseSRWLockShared(v11);
}
