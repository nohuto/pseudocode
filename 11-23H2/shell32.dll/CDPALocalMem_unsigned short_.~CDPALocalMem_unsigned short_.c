/*
 * XREFs of ??1?$CDPALocalMem@G@@QEAA@XZ
 * Callers:
 *     _CUADBLog::_GarbageCollectSlow_::_1_::dtor$0
 *     _CUADBLog::_RebuildSessionSlow_::_1_::dtor$0
 *     _CUADBLog::_SnapRValuesSlow_::_1_::dtor$0
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ
 */

BOOL __fastcall CDPALocalMem<unsigned short>::~CDPALocalMem<unsigned short>(struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
  {
    return CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(a1);
  }
  return result;
}
