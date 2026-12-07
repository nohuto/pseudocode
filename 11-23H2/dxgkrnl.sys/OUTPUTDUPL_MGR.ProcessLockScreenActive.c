/*
 * XREFs of ?ProcessLockScreenActive@OUTPUTDUPL_MGR@@QEAAXXZ
 * Callers:
 *     DxgkProcessLockScreen
 * Callees:
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 */

void __fastcall OUTPUTDUPL_MGR::ProcessLockScreenActive(OUTPUTDUPL_MGR *this)
{
  unsigned int i; // ebx

  for ( i = 0; i < *((_DWORD *)this + 19); ++i )
  {
    OUTPUTDUPL_MGR::MoveContextToPendingDestroyList((__int64)this, i, 0LL, 0, 1, 10);
  }
}
