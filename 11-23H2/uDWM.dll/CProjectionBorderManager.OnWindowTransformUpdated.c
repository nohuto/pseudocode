/*
 * XREFs of ?OnWindowTransformUpdated@CProjectionBorderManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateCaptureControllerProperty@CProjectionBorderManager@@AEAAJP81@EAAJPEAUHWND__@@PEAVCCaptureControllerProxy@@@Z0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CProjectionBorderManager::OnWindowTransformUpdated(_RTL_GENERIC_TABLE *this, struct CWindowData *a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  int updated; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_DWORD *)a2 + 114) || *((_QWORD *)a2 + 81) )
  {
    return 0LL;
  }
  v3 = *((_QWORD *)a2 + 82);
  v4 = *((_QWORD *)a2 + 5);
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 40);
  }
  updated = CProjectionBorderManager::_UpdateCaptureControllerProperty(
              this,
              (__int64 (__fastcall *)(_RTL_GENERIC_TABLE *, __int64, _QWORD))CProjectionBorderManager::_UpdateCaptureControllerTransformFromWindow,
              v4);
  v6 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    934LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
    (const char *)(unsigned int)updated);
  return v6;
}
