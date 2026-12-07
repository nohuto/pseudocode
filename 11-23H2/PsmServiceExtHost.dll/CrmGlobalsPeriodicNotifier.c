/*
 * XREFs of CrmGlobalsPeriodicNotifier
 * Callers:
 *     <none>
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmPeriodicNotifierSleepOnRegistry
 *     CrmRegistrationReadyQueueRemove
 */

void __fastcall CrmGlobalsPeriodicNotifier(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_WORK Work)
{
  int v3; // edi
  int v4; // ebx
  unsigned __int64 Root; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 Min; // rcx
  unsigned __int64 v8; // rcx

  v3 = 0;
  v4 = 0;
  do
  {
    if ( dword_1800DC240 )
    {
      CrmPeriodicNotifierSleepOnRegistry((DWORD)Instance);
    }
    else
    {
      Sleep(0x7530u);
    }
    CempLockAcquireExclusive((__int64)&stru_1800DC1D0);
    while ( 1 )
    {
      Root = (unsigned __int64)Parent.Root;
      if ( (*(_BYTE *)&Parent.8 & 1) != 0 )
      {
        if ( !Parent.Root )
        {
          break;
        }
        v6 = (unsigned __int64)Parent.Root ^ (unsigned __int64)&Parent;
      }
      else
      {
        v6 = (unsigned __int64)Parent.Root;
      }
      if ( !v6 )
      {
        break;
      }
      if ( (*(_BYTE *)&Parent.8 & 1) != 0 )
      {
        if ( Parent.Min == (PRTL_BALANCED_NODE)1 )
        {
          Min = 0LL;
        }
        else
        {
          Min = (unsigned __int64)Parent.Min ^ ((unsigned __int64)&Parent.Root + 1);
        }
      }
      else
      {
        Min = (unsigned __int64)Parent.Min;
      }
      CrmRegistrationReadyQueueRemove(Min - 24, 1, 0, 1);
      if ( ++v3 )
      {
        Root = (unsigned __int64)Parent.Root;
        break;
      }
    }
    if ( (*(_BYTE *)&Parent.8 & 1) == 0 )
    {
      v8 = Root;
LABEL_22:
      if ( v8 )
      {
        goto LABEL_24;
      }
      goto LABEL_23;
    }
    if ( Root )
    {
      v8 = Root ^ (unsigned __int64)&Parent;
      goto LABEL_22;
    }
LABEL_23:
    dword_1800DC1F8 = 0;
    v4 = 1;
LABEL_24:
    dword_1800DC1D8 = 0;
    RtlReleaseSRWLockExclusive(&stru_1800DC1D0);
  }
  while ( !v4 );
}
