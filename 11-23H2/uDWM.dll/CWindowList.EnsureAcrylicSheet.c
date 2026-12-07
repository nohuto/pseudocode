/*
 * XREFs of ?EnsureAcrylicSheet@CWindowList@@AEAAJXZ
 * Callers:
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 *     ?IsInWindowMoveChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?OnWindowArrangementStart@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 * Callees:
 *     ?Create@CAcrylicSheet@@SAJPEAVCWindowData@@_NPEAPEAV1@@Z
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ZOrderAcrylicSheet@CWindowList@@QEAAJXZ
 */

__int64 __fastcall CWindowList::EnsureAcrylicSheet(CWindowList *this)
{
  struct CAcrylicSheet **v1; // rdi
  struct CVisual *v3; // rdx
  __int64 v4; // rdx
  int *v5; // r9
  int v6; // edi
  __int64 v7; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (struct CAcrylicSheet **)((char *)this + 544);
  v3 = (struct CVisual *)*((_QWORD *)this + 68);
  if ( v3 )
  {
    v6 = VisualCollection::Remove((VisualCollection *)(*((_QWORD *)v3 + 3) + 32LL), v3);
    if ( v6 < 0 )
    {
      v7 = 3150LL;
      goto LABEL_4;
    }
  }
  else
  {
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)this + 68);
    LOBYTE(v4) = *((_BYTE *)this + 643);
    v6 = CAcrylicSheet::Create(*((CTopLevelWindow3D ***)this + 88), v4, v1, v5);
    if ( v6 < 0 )
    {
      v7 = 3145LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  v9 = CWindowList::ZOrderAcrylicSheet(this);
  v10 = v9;
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3153LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
