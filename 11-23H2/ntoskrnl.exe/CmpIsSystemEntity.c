/*
 * XREFs of CmpIsSystemEntity
 * Callers:
 *     CmDoVirtualTest
 *     CmpCreateChild
 *     CmpVEExecuteOpenLogic
 *     CmpVEPerformOpenAccessCheck
 *     KCBNeedsVirtualImage
 *     KCBNeedsVirtualImage_0
 * Callees:
 *     CmpIsVirtEnabledForSubject
 *     PsGetCurrentThreadProcess
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 */

bool __fastcall CmpIsSystemEntity(char a1, __int64 *p_SubjectContext, int *a3)
{
  char v3; // si
  bool v5; // bl
  int v7; // eax
  int v8; // eax
  struct _KPROCESS *CurrentThreadProcess; // rax
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v5 = 1;
  if ( CmpVEEnabled )
  {
    if ( a3 && (*a3 & 1) != 0 )
    {
      return (*a3 & 2) != 0;
    }
    else if ( a1 )
    {
      if ( !p_SubjectContext )
      {
        CurrentThreadProcess = PsGetCurrentThreadProcess();
        SeCaptureSubjectContextEx(KeGetCurrentThread(), CurrentThreadProcess, &SubjectContext);
        p_SubjectContext = (__int64 *)&SubjectContext;
        v3 = 1;
      }
      v5 = CmpIsVirtEnabledForSubject(p_SubjectContext) == 0;
      if ( a3 )
      {
        v7 = *a3;
        if ( v5 )
        {
          v8 = v7 | 3;
        }
        else
        {
          v8 = v7 | 5;
        }
        *a3 = v8;
      }
      if ( v3 )
      {
        SeReleaseSubjectContext(&SubjectContext);
      }
    }
  }
  return v5;
}
