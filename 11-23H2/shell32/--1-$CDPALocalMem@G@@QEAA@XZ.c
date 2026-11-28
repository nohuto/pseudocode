/*
 * XREFs of ??1?$CDPALocalMem@G@@QEAA@XZ @ 0x18061C640
 * Callers:
 *     _CUADBLog::_GarbageCollectSlow_::_1_::dtor$0 @ 0x180185FFF (_CUADBLog--_GarbageCollectSlow_--_1_--dtor$0.c)
 *     _CUADBLog::_RebuildSessionSlow_::_1_::dtor$0 @ 0x18061DAF7 (_CUADBLog--_RebuildSessionSlow_--_1_--dtor$0.c)
 *     _CUADBLog::_SnapRValuesSlow_::_1_::dtor$0 @ 0x18061DDAF (_CUADBLog--_SnapRValuesSlow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x18061CC9C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDPALocalMem<unsigned short>::~CDPALocalMem<unsigned short>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(a1);
  return result;
}
