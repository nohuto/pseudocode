/*
 * XREFs of EngInitializeSafeSemaphore
 * Callers:
 *     <none>
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     GreCreateSemaphoreInternal
 */

BOOL __stdcall EngInitializeSafeSemaphore(ENGSAFESEMAPHORE *pssem)
{
  BOOL v2; // ebx
  char *SemaphoreInternal; // rax
  struct Gre::Base::SESSION_GLOBALS *v5; // [rsp+30h] [rbp+8h] BYREF

  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v5);
  v2 = 0;
  if ( pssem->lCount
    || (SemaphoreInternal = GreCreateSemaphoreInternal(1), (pssem->hsem = (HSEMAPHORE)SemaphoreInternal) != 0LL) )
  {
    ++pssem->lCount;
    v2 = 1;
  }
  MLOCKFAST::~MLOCKFAST(&v5);
  return v2;
}
