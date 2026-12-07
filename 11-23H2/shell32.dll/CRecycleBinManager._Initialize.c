/*
 * XREFs of ?_Initialize@CRecycleBinManager@@AEAAJXZ
 * Callers:
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 */

__int64 __fastcall CRecycleBinManager::_Initialize(HDPA *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 15, 1) )
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
