/*
 * XREFs of MiReplaceStandbyLookaside
 * Callers:
 *     MiLockStandbyLookasidePage
 *     MiLockStandbyOldestPage
 *     MiReplaceTransitionPage
 *     MiSwapNumaStandbyPage
 * Callees:
 *     MiFindSuitableLookasideReplacement
 *     MiGetStandbyLookaside
 *     MiPageStandbyLookasideStatus
 *     MiPfnToStandbyLookaside
 *     MiWriteStandbyLookasideEntry
 */

void __fastcall MiReplaceStandbyLookaside(ULONG_PTR a1, ULONG_PTR a2, unsigned int a3)
{
  __int64 v6; // rbp
  __int64 v7; // rcx
  int i; // edi
  _QWORD *StandbyLookaside; // rax
  _QWORD *v10; // r14
  __int64 v11; // rbx
  _QWORD *v12; // rcx
  _OWORD v13[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h]

  memset(v13, 0, sizeof(v13));
  v14 = 0LL;
  v6 = 48 * a1 - 0x220000000000LL;
  if ( (unsigned int)MiPageStandbyLookasideStatus(a1) != 1 )
  {
    MiPfnToStandbyLookaside(v7, 0LL, (__int64 *)v13);
    for ( i = 0; i < 3; ++i )
    {
      StandbyLookaside = (_QWORD *)MiGetStandbyLookaside((__int64 *)v13, i);
      v10 = StandbyLookaside;
      v11 = 0LL;
      v12 = StandbyLookaside;
      while ( *v12 != a1 )
      {
        v11 = (unsigned int)(v11 + 1);
        ++v12;
        if ( (unsigned int)v11 >= 0x40 )
        {
          if ( (_DWORD)v11 == 64 )
          {
            goto LABEL_9;
          }
          break;
        }
      }
      if ( a2 != -1LL || !(unsigned int)MiFindSuitableLookasideReplacement(i, StandbyLookaside, v11, v6, a3) )
      {
        MiWriteStandbyLookasideEntry(&v10[v11], 3LL, a2);
      }
LABEL_9:
      ;
    }
  }
}
