/*
 * XREFs of ??1?$CDPALocalMem@G@@QEAA@XZ @ 0x18056E5E8
 * Callers:
 *     _CUADBLog::_GarbageCollectSlow_::_1_::dtor$0 @ 0x180152134 (_CUADBLog--_GarbageCollectSlow_--_1_--dtor$0.c)
 *     _CUADBLog::_RebuildSessionSlow_::_1_::dtor$0 @ 0x18056FB8B (_CUADBLog--_RebuildSessionSlow_--_1_--dtor$0.c)
 *     _CUADBLog::_SnapRValuesSlow_::_1_::dtor$0 @ 0x18056FE43 (_CUADBLog--_SnapRValuesSlow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x18007500C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 */

BOOL __fastcall CDPALocalMem<unsigned short>::~CDPALocalMem<unsigned short>(struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
    return CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(a1);
  return result;
}
