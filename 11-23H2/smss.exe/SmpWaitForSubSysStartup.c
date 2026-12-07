/*
 * XREFs of SmpWaitForSubSysStartup
 * Callers:
 *     SmpHandleConnectionRequest
 *     SmpLoadSubSystem
 *     SmpTerminateCSR
 *     wmain
 * Callees:
 *     SmpCheckSubSysStatus
 *     SmpDereferenceKnownSubSys
 *     SmpLockKnownSubSysList
 *     SmpWaitForStatusChange
 */

void __fastcall SmpWaitForSubSysStartup(int a1, char a2, _RTL_SRWLOCK *a3, __int64 a4)
{
  _RTL_SRWLOCK *v8; // rdi
  _RTL_SRWLOCK *i; // rax
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  _RTL_SRWLOCK **v14; // rbx
  _RTL_SRWLOCK *v15; // rdx
  _RTL_SRWLOCK **v16; // rcx
  _RTL_SRWLOCK ***Ptr; // rcx

  SmpLockKnownSubSysList(a1, (a2 & 2) != 0, a4);
  v8 = *(_RTL_SRWLOCK **)(a4 + 8);
  if ( (a2 & 2) != 0 )
  {
    while ( v8->Ptr == v8 )
    {
      RtlSleepConditionVariableSRW(&SmpSubSysReadyCondition, v8 + 2, 0LL, 1u);
    }
  }
  else
  {
LABEL_2:
    for ( i = (_RTL_SRWLOCK *)v8->Ptr; i != v8; i = (_RTL_SRWLOCK *)i->Ptr )
    {
      if ( LODWORD(i[-1].Ptr) == a1 )
      {
        v10 = (volatile signed __int32 *)&i[-9];
        if ( i != (_RTL_SRWLOCK *)72 )
        {
          while ( 1 )
          {
            v11 = v10 + 2;
            if ( (a2 & 1) == 0 || (*(_BYTE *)v11 & 1) != 0 )
            {
              LOBYTE(v12) = SmpCheckSubSysStatus((__int64)v10);
              if ( !v12 )
              {
                _InterlockedIncrement(v10);
                SmpWaitForStatusChange(v13, 0, (int *)a4);
                if ( (*(_BYTE *)v11 & 4) != 0 )
                {
                  SmpDereferenceKnownSubSys(v10);
                  goto LABEL_2;
                }
                SmpDereferenceKnownSubSys(v10);
              }
              v14 = (_RTL_SRWLOCK **)(v10 + 18);
              i = *v14;
              if ( a3 )
              {
                _InterlockedOr(v11, 4u);
                v15 = *v14;
                if ( (*v14)[1].Ptr != v14
                  || (v16 = (_RTL_SRWLOCK **)v14[1], *v16 != (_RTL_SRWLOCK *)v14)
                  || (*v16 = v15, v15[1].Ptr = v16, Ptr = (_RTL_SRWLOCK ***)a3[1].Ptr, *Ptr != (_RTL_SRWLOCK **)a3) )
                {
                  __fastfail(3u);
                }
                *v14 = a3;
                v14[1] = (_RTL_SRWLOCK *)Ptr;
                *Ptr = v14;
                a3[1].Ptr = v14;
              }
            }
            else
            {
              i = (_RTL_SRWLOCK *)i->Ptr;
            }
            if ( i != v8 )
            {
              v10 = (volatile signed __int32 *)&i[-9];
              if ( LODWORD(i[-1].Ptr) == a1 )
              {
                continue;
              }
            }
            return;
          }
        }
        return;
      }
    }
  }
}
