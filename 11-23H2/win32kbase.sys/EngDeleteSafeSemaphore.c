/*
 * XREFs of EngDeleteSafeSemaphore
 * Callers:
 *     <none>
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     GreDeleteSemaphore
 */

void __stdcall EngDeleteSafeSemaphore(ENGSAFESEMAPHORE *pssem)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // [rsp+30h] [rbp+8h] BYREF

  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v2);
  if ( pssem->lCount == 1 )
  {
    GreDeleteSemaphore((PERESOURCE)pssem->hsem);
    pssem->hsem = 0LL;
  }
  --pssem->lCount;
  MLOCKFAST::~MLOCKFAST(&v2);
}
