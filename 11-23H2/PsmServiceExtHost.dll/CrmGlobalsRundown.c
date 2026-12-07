/*
 * XREFs of CrmGlobalsRundown
 * Callers:
 *     CrmGlobalsPeriodicRundown
 *     CrmSessionUserNotification
 * Callees:
 *     CrmGlobalsRegistrationRundownHelper
 *     CrmLogStateMonitorRundown
 */

void CrmGlobalsRundown()
{
  __int64 Root; // rbx
  __int64 v1; // rax
  unsigned __int64 v2; // rax
  char v3; // dl
  __int64 v4; // rcx
  __int64 *v5; // rbx
  __int64 v6; // rdi

  RtlAcquireSRWLockShared(&SRWLock);
  Root = (__int64)Tree.Root;
  if ( Tree.Root )
  {
    while ( 1 )
    {
LABEL_2:
      if ( (int)CrmGlobalsRegistrationRundownHelper(Root, 0LL) < 0 )
      {
        goto LABEL_20;
      }
      v1 = *(_QWORD *)Root;
      if ( !*(_QWORD *)Root )
      {
        v1 = *(_QWORD *)(Root + 8);
        if ( !v1 )
        {
          break;
        }
      }
      if ( (*(_BYTE *)&Tree.8 & 1) != 0 )
      {
        Root ^= v1;
      }
      else
      {
        Root = v1;
      }
    }
    v2 = Root;
    v3 = *(_BYTE *)&Tree.8 & 1;
    while ( 1 )
    {
      v2 = *(_QWORD *)(v2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v3 )
      {
        if ( !v2 )
        {
          break;
        }
        v2 ^= Root;
      }
      if ( !v2 )
      {
        break;
      }
      v4 = *(_QWORD *)(v2 + 8);
      if ( v3 )
      {
        if ( !v4 )
        {
          goto LABEL_15;
        }
        v4 ^= v2;
      }
      if ( v4 && v4 != Root )
      {
        Root = v4;
        goto LABEL_2;
      }
LABEL_15:
      Root = v2;
    }
  }
LABEL_20:
  RtlReleaseSRWLockShared(&SRWLock);
  RtlAcquireSRWLockShared(&CrmGlobals);
  v5 = (__int64 *)&qword_1800DC050;
  v6 = 42LL;
  do
  {
    if ( *v5 )
    {
      CrmLogStateMonitorRundown(*v5);
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  RtlReleaseSRWLockShared(&CrmGlobals);
}
