/*
 * XREFs of FreeThreadsWindowHooks
 * Callers:
 *     <none>
 * Callees:
 *     ?UnlinkHook@@YAXPEAUtagHOOK@@@Z
 *     FreeHook
 */

void FreeThreadsWindowHooks()
{
  __int64 v0; // rsi
  __int64 v1; // rbx
  __int64 v2; // rbp

  if ( gptiCurrent && *(_QWORD *)(gptiCurrent + 464LL) )
  {
    HMAssignmentUnlock(gptiCurrent + 696LL);
    v0 = 40LL;
    while ( 1 )
    {
      v1 = *(_QWORD *)(gptiCurrent + v0 + 888);
      if ( v1 )
      {
        break;
      }
      v1 = *(_QWORD *)(v0 + *(_QWORD *)(gptiCurrent + 472LL));
      if ( v1 )
      {
        break;
      }
LABEL_6:
      v0 += 8LL;
      if ( v0 > 160 )
      {
        *(_DWORD *)(gptiCurrent + 688LL) = 0;
        return;
      }
    }
    while ( 1 )
    {
      v2 = *(_QWORD *)(v1 + 40);
      if ( v2 || (*(_DWORD *)(v1 + 64) & 1) != 0 )
      {
        if ( (*(_DWORD *)(v1 + 64) & 1) != 0 )
        {
          goto LABEL_13;
        }
      }
      else
      {
        v2 = *(_QWORD *)(v0 + *(_QWORD *)(gptiCurrent + 472LL));
      }
      UnlinkHook((struct tagHOOK *)v1);
      *(_DWORD *)(v1 + 64) |= 0x80u;
      *(_QWORD *)(v1 + 40) = 0LL;
LABEL_13:
      if ( *(_QWORD *)(v1 + 16) == gptiCurrent )
      {
        FreeHook((struct tagHOOK *)v1);
      }
      v1 = v2;
      if ( !v2 )
      {
        goto LABEL_6;
      }
    }
  }
}
