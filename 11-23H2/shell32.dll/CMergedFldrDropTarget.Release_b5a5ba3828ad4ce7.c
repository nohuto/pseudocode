/*
 * XREFs of ?Release@CMergedFldrDropTarget@@UEAAKXZ
 * Callers:
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z
 *     ?Release@CMergedFldrDropTarget@@W7EAAKXZ
 * Callees:
 *     ??_GCMergedFldrDropTarget@@AEAAPEAXI@Z
 */

__int64 __fastcall CMergedFldrDropTarget::Release(CMergedFldrDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    CMergedFldrDropTarget::`scalar deleting destructor'(this);
  }
  return v1;
}
