/*
 * XREFs of VPOCONTEXT_rundown
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHMDManager@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall VPOCONTEXT_rundown(CHMDManager *a1)
{
  if ( a1 )
  {
    CHMDManager::~CHMDManager(a1);
    operator delete(a1);
  }
}
