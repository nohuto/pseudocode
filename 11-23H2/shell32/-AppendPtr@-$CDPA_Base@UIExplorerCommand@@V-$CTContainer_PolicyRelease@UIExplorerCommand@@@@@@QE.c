/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAJPEAUIExplorerCommand@@PEAH@Z @ 0x180061DB0
 * Callers:
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x180061D24 (-_AppendCommandForColumn@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagprope.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1803109D8 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCAddColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x1803C1140 (-_AppendCommandForColumn@-$CColumnListCommand@VCAddColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PE.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 */

__int64 __fastcall CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::AppendPtr(
        HDPA *a1,
        void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DPA_InsertPtr(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v3;
}
