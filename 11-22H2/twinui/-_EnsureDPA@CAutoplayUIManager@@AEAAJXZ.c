/*
 * XREFs of ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x1801A4D10
 * Callers:
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801A492C (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801A4A30 (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1801A4B7C (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_Create @ 0x18008F1F0 (DPA_Create.c)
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
