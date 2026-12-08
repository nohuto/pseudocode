/*
 * XREFs of PspGetJobAssignmentDisposition
 * Callers:
 *     PsAssignProcessToJobObject
 *     PspAssignProcessToJob
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     PsIsJobParentImmutable
 *     PspIsJobMovable
 *     PspIsProcessInJob
 */

__int64 __fastcall PspGetJobAssignmentDisposition(_EJOB *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  _EX_RUNDOWN_REF *v8; // r14
  _EJOB *v10; // rax
  _EJOB *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  _DWORD *v14; // r9

  v4 = 0;
  if ( a2 )
  {
    v8 = (_EX_RUNDOWN_REF *)(a2 + 1112);
    if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 1112)) )
    {
      if ( (*(_DWORD *)(a2 + 1124) & 8) != 0 )
      {
        v4 = -1073741558;
      }
      else if ( *(_QWORD *)(a2 + 1296) )
      {
        if ( (unsigned int)PspIsProcessInJob(a2, (__int64)a1) == 292 )
        {
          *a4 = 2;
        }
        else
        {
          v10 = a1;
          if ( a1 )
          {
            while ( v10 != *(_EJOB **)(a2 + 1296) )
            {
              v10 = v10->ParentJob;
              if ( !v10 )
              {
                goto LABEL_11;
              }
            }
            *a4 = 3;
          }
          else
          {
LABEL_11:
            if ( PsIsJobParentImmutable(a1) || a1->TotalProcesses )
            {
              if ( PspIsJobMovable(v11) )
              {
                *a4 = 5;
              }
              else
              {
                v4 = -1073741637;
              }
            }
            else
            {
              *a4 = 4;
            }
          }
        }
      }
      else
      {
        *a4 = 1;
      }
      ExReleaseRundownProtection_0(v8);
      return v4;
    }
    else
    {
      return 3221225738LL;
    }
  }
  else if ( PsIsJobParentImmutable(a1) || *(_DWORD *)(v12 + 212) || *(_QWORD *)(v12 + 1776) == -1LL )
  {
    return 3221225659LL;
  }
  else
  {
    *v14 = (v13 != 0) + 6;
    return 0LL;
  }
}
