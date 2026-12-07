/*
 * XREFs of ?ZOrderProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJXZ
 * Callers:
 *     ?UpdateProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJXZ
 *     ?ZOrder@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callees:
 *     ?GetLowestProjectedShadowCasterWindowForDesktop@CWindowList@@QEAAPEAVCTopLevelWindow@@_K@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CProjectedShadowScene::ZOrderProjectedShadowReceiverVisual(CProjectedShadowScene *this)
{
  struct CTopLevelWindow *LowestProjectedShadowCasterWindowForDesktop; // rax
  __int64 v3; // rcx
  int inserted; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 64) && *((_QWORD *)this + 7) )
  {
    LowestProjectedShadowCasterWindowForDesktop = CWindowList::GetLowestProjectedShadowCasterWindowForDesktop(
                                                    *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                                                    *((_QWORD *)this + 2));
    if ( LowestProjectedShadowCasterWindowForDesktop )
    {
      v3 = *((_QWORD *)LowestProjectedShadowCasterWindowForDesktop + 3);
    }
    else
    {
      v3 = 0LL;
    }
    if ( v3 )
    {
      inserted = VisualCollection::InsertRelative(
                   (VisualCollection *)(v3 + 32),
                   *((_QWORD *)this + 7),
                   LowestProjectedShadowCasterWindowForDesktop,
                   0,
                   v7);
      if ( inserted < 0 )
      {
        v5 = 170LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v5,
          (__int64)"clientcore\\windows\\dwm\\udwm\\projectedshadowscene.cpp",
          (const char *)(unsigned int)inserted);
        return (unsigned int)inserted;
      }
    }
    else
    {
      inserted = CVisual::RemoveSelfFromParent(*((CVisual **)this + 7));
      if ( inserted < 0 )
      {
        v5 = 176LL;
        goto LABEL_9;
      }
    }
  }
  return 0LL;
}
