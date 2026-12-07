/*
 * XREFs of ?_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z
 */

__int64 __fastcall CMergedFolder::_DestroyObjectsProc(CMergedFldrItem *p, void *pData)
{
  if ( p )
  {
    CMergedFldrItem::`scalar deleting destructor'(p);
  }
  return 1LL;
}
