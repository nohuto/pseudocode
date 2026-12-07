/*
 * XREFs of ?ToggleAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OwnerChange@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 *     ?ReevaluateAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@_N@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ZOrder@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callees:
 *     ?InsertIntoVisualTree@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 */

__int64 __fastcall CWindowList::ToggleAutoParenting(CWindowList *this, struct CWindowData *a2)
{
  CDesktopManager *v3; // rax
  int inserted; // eax
  unsigned int v5; // edi
  __int64 v7; // r8
  __int64 v8; // rcx
  LONG v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = (struct tagPOINT)this;
  CVisual::RemoveSelfFromParent(*((CVisual **)a2 + 55));
  v3 = CDesktopManager::s_pDesktopManagerInstance;
  *((_BYTE *)a2 + 678) ^= (*((_BYTE *)a2 + 678) ^ ~*((_BYTE *)a2 + 678)) & 0x10;
  inserted = CWindowList::InsertIntoVisualTree(*((CWindowList **)v3 + 54), (struct _LIST_ENTRY *)a2);
  v5 = inserted;
  if ( inserted >= 0 )
  {
    v7 = *((_QWORD *)a2 + 55);
    if ( (*((_BYTE *)a2 + 678) & 0x10) != 0 )
    {
      v8 = *((_QWORD *)a2 + 75);
      v11 = *(struct tagPOINT *)(v7 + 120);
      v11.x -= *(_DWORD *)(v8 + 48);
      v11.y -= *(_DWORD *)(v8 + 52);
    }
    else
    {
      if ( (*(_BYTE *)(v7 + 249) & 1) != 0 )
      {
        v9 = -32000;
        v11.x = -32000;
      }
      else
      {
        v11.x = *((_DWORD *)a2 + 12);
        v9 = *((_DWORD *)a2 + 13);
      }
      v11.y = v9;
    }
    CVisual::SetOffset((struct tagPOINT *)v7, &v11);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8223LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)inserted);
    return v5;
  }
}
