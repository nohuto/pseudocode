/*
 * XREFs of ?Release@CMergedFldrDropTarget@@UEAAKXZ @ 0x180456820
 * Callers:
 *     ?Release@CMergedFldrDropTarget@@W7EAAKXZ @ 0x180175BD0 (-Release@CMergedFldrDropTarget@@W7EAAKXZ.c)
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x180454914 (-CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 * Callees:
 *     ??_GCMergedFldrDropTarget@@AEAAPEAXI@Z @ 0x18045419C (--_GCMergedFldrDropTarget@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CMergedFldrDropTarget::Release(CMergedFldrDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CMergedFldrDropTarget::`scalar deleting destructor'(this);
  return v1;
}
