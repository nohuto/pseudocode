/*
 * XREFs of ?DismissCurrentTouchResizeHighlight@CWindowList@@QEAAXXZ
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 */

void __fastcall CWindowList::DismissCurrentTouchResizeHighlight(CWindowList *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // rax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_QWORD *)this + 88);
  if ( v4 )
  {
    LOBYTE(a2) = *(_BYTE *)(v4 + 677);
    if ( (a2 & 0x20) != 0 )
    {
      LOBYTE(a2) = a2 & 0xDF;
      *(_BYTE *)(v4 + 677) = a2;
      v5 = CWindowList::ApplyWindowResizeStateTransition(this, a2, a3, a4);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3288LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          (const char *)(unsigned int)v5);
      }
    }
  }
}
