/*
 * XREFs of ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x1804952A4
 * Callers:
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180494EF0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180011698 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 */

__int64 __fastcall CRecycleBinManager::_Initialize(HDPA *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 15, 1) )
    return (unsigned int)-2147024882;
  return v1;
}
