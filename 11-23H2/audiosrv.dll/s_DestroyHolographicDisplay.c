/*
 * XREFs of s_DestroyHolographicDisplay
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHMDManager@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall s_DestroyHolographicDisplay(CHMDManager **a1)
{
  CHMDManager *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CHMDManager::~CHMDManager(v1);
    operator delete(v1);
  }
  return 0LL;
}
