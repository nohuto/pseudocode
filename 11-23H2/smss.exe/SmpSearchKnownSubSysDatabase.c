/*
 * XREFs of SmpSearchKnownSubSysDatabase
 * Callers:
 *     SmpExecPgm
 *     SmpHandleConnectionRequest
 *     SmpSbCreateSession
 *     wmain
 * Callees:
 *     SmpUnlockKnownSubSysList
 */

volatile signed __int32 *__fastcall SmpSearchKnownSubSysDatabase(int a1, __int64 a2)
{
  volatile signed __int32 *v3; // rbx
  int *v4; // rcx
  _QWORD **v6; // r10
  _QWORD *i; // rdx
  _QWORD *v9; // r8
  int v10; // [rsp+20h] [rbp-18h] BYREF
  _RTL_SRWLOCK *v11; // [rsp+28h] [rbp-10h]

  v3 = 0LL;
  v4 = *(int **)(a2 + 8);
  if ( !v4 )
  {
    v10 = 1;
    v11 = (_RTL_SRWLOCK *)(SmpKnownSubSysTable + 24LL * (a1 & 0x1F));
    RtlAcquireSRWLockShared(v11 + 2);
    v4 = &v10;
  }
  v6 = (_QWORD **)*((_QWORD *)v4 + 1);
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
  {
    v9 = i - 9;
    if ( *((_DWORD *)i - 2) == a1 )
    {
      if ( *(_DWORD *)a2 )
      {
        if ( *(_DWORD *)a2 == 1 && *((_DWORD *)v9 + 6) == *(_DWORD *)(a2 + 16) )
        {
          v3 = (volatile signed __int32 *)(i - 9);
        }
      }
      else if ( v9[6] == *(_QWORD *)(a2 + 16) )
      {
        v3 = (volatile signed __int32 *)(i - 9);
      }
      if ( v3 )
      {
        _InterlockedIncrement(v3);
        break;
      }
    }
  }
  if ( v4 == &v10 )
  {
    SmpUnlockKnownSubSysList((__int64)v4);
  }
  return v3;
}
