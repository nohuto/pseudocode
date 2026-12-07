/*
 * XREFs of CrmGlobalsRegistrationAdd
 * Callers:
 *     CrmRegistrationStart
 * Callees:
 *     CrmGlobalsRegistrationTreeCompareRoutine
 */

void __fastcall CrmGlobalsRegistrationAdd(__int64 a1)
{
  DWORD CurrentThreadId; // eax
  __int64 Root; // rbx
  BOOLEAN v4; // r8
  int v5; // edi
  __int64 v6; // rax

  RtlAcquireSRWLockExclusive(&SRWLock);
  CurrentThreadId = GetCurrentThreadId();
  Root = (__int64)Tree.Root;
  dword_1800DC1B8 = CurrentThreadId;
  if ( (*(_BYTE *)&Tree.8 & 1) != 0 && Tree.Root )
  {
    Root = (unsigned __int64)&Tree ^ (unsigned __int64)Tree.Root;
  }
  v4 = 0;
  v5 = *(_BYTE *)&Tree.8 & 1;
  if ( Root )
  {
    while ( 1 )
    {
      if ( (int)CrmGlobalsRegistrationTreeCompareRoutine((unsigned __int64 *)(a1 + 16), Root) < 0 )
      {
        v6 = *(_QWORD *)Root;
        if ( v5 )
        {
          if ( !v6 )
          {
            goto LABEL_15;
          }
          v6 ^= Root;
        }
        if ( !v6 )
        {
LABEL_15:
          v4 = 0;
          break;
        }
      }
      else
      {
        v6 = *(_QWORD *)(Root + 8);
        if ( v5 )
        {
          if ( !v6 )
          {
            goto LABEL_16;
          }
          v6 ^= Root;
        }
        if ( !v6 )
        {
LABEL_16:
          v4 = 1;
          break;
        }
      }
      Root = v6;
    }
  }
  RtlRbInsertNodeEx(&Tree, (PRTL_BALANCED_NODE)Root, v4, (PRTL_BALANCED_NODE)(a1 + 32));
  dword_1800DC1B8 = 0;
  RtlReleaseSRWLockExclusive(&SRWLock);
}
