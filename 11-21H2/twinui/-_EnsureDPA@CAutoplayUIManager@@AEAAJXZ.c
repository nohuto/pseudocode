/*
 * XREFs of ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x180173184
 * Callers:
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x180172DA0 (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x180172EA4 (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x180172FF0 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_Create @ 0x18009A270 (DPA_Create.c)
 */

__int64 __fastcall CAutoplayUIManager::_EnsureDPA(CAutoplayUIManager *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !hdpa )
  {
    hdpa = g_pfn_DPA_Create(4);
    if ( !hdpa )
      return (unsigned int)-2147024882;
  }
  return v1;
}
