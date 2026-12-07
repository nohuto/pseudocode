/*
 * XREFs of xxxHandleNCMouseGuys
 * Callers:
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 * Callees:
 *     ?DragOperationFromMaximizedAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?IsVerticallyMaximized@@YA_NPEBUtagWND@@@Z
 *     ?MoveWithArrangementAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?SizeWithSnapAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@K@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@@Z
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     _GetMenuState
 *     GetNonChildAncestor
 *     xxxGetSysMenuPtr
 *     xxxSendTransformableMessageTimeout
 *     xxxSetSysMenu
 */

char __fastcall xxxHandleNCMouseGuys(ULONG_PTR BugCheckParameter2, const struct tagWND *a2, int a3)
{
  __int64 v3; // rax
  const struct tagWND *v5; // rcx
  unsigned int v6; // ebp
  int v7; // esi
  const struct tagWND *v8; // rdx
  const struct tagWND *NonChildAncestor; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 SysMenuPtr; // rax
  const struct tagWND *v14; // rdx
  __int64 v15; // rcx
  __int128 v17; // [rsp+50h] [rbp-38h] BYREF
  __int64 v18; // [rsp+60h] [rbp-28h]

  LOBYTE(v3) = 0;
  v17 = 0LL;
  v18 = 0LL;
  if ( a3 == 2 )
  {
    v8 = (const struct tagWND *)(unsigned int)((_DWORD)a2 - 161);
    if ( (_DWORD)v8 )
    {
      if ( (_DWORD)v8 != 2 )
      {
        return v3;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(BugCheckParameter2 + 40) + 31LL) & 0x21) != 0
        || WindowArrangement::MoveWithArrangementAllowed((WindowArrangement *)BugCheckParameter2, v8)
        && IsSemiMaximized((const struct tagWND *)BugCheckParameter2) )
      {
        goto LABEL_32;
      }
      v3 = *(_QWORD *)(BugCheckParameter2 + 40);
      if ( (*(_BYTE *)(v3 + 30) & 1) == 0 )
      {
        return v3;
      }
      v7 = 61488;
    }
    else
    {
      v3 = *(_QWORD *)(BugCheckParameter2 + 40);
      if ( (*(_BYTE *)(v3 + 31) & 0xC0) == 0x40 && (*(_DWORD *)(BugCheckParameter2 + 320) & 0x2000) != 0 )
      {
        return v3;
      }
      NonChildAncestor = (const struct tagWND *)GetNonChildAncestor(BugCheckParameter2);
      ThreadLock((__int64)NonChildAncestor, (__int64)&v17);
      xxxActivateWindowWithOptions(NonChildAncestor, 0, 0LL, 0LL);
      ThreadUnlock1(v11, v10, v12);
      v7 = 61456;
    }
    goto LABEL_36;
  }
  if ( a3 == 3 || a3 == 5 || a3 == 6 || a3 == 7 )
  {
    LOBYTE(v3) = (_BYTE)a2 + 95;
    if ( (((_DWORD)a2 - 161) & 0xFFFFFFFD) != 0 )
    {
      return v3;
    }
    if ( a3 != 3 )
    {
      if ( a3 != 5 && (unsigned int)(a3 - 6) > 1 )
      {
        return v3;
      }
      goto LABEL_32;
    }
    if ( (_DWORD)a2 != 163 )
    {
      goto LABEL_32;
    }
    v7 = 61536;
LABEL_36:
    if ( (*(_BYTE *)(*(_QWORD *)(BugCheckParameter2 + 40) + 30LL) & 8) != 0 )
    {
      xxxSetSysMenu((struct tagWND *)BugCheckParameter2);
      SysMenuPtr = xxxGetSysMenuPtr((_QWORD *)BugCheckParameter2);
      LOBYTE(v3) = GetMenuState(SysMenuPtr, (unsigned __int16)v7 & 0xFFF0);
      if ( (v3 & 3) != 0 )
      {
        if ( v7 != 61456 )
        {
          return v3;
        }
        v15 = *(_QWORD *)(BugCheckParameter2 + 40);
        if ( (*(_BYTE *)(v15 + 30) & 4) == 0 )
        {
          return v3;
        }
        if ( (*(_BYTE *)(v15 + 31) & 1) == 0 )
        {
          return v3;
        }
        if ( !WindowArrangement::DragOperationFromMaximizedAllowed((WindowArrangement *)BugCheckParameter2, v14) )
        {
          LOBYTE(v3) = ShellWindowManagement::WindowSubjectToBehavior(
                         (ShellWindowManagement **)BugCheckParameter2,
                         (const struct tagWND *)4);
          if ( !(_BYTE)v3 )
          {
            return v3;
          }
        }
      }
    }
LABEL_32:
    _InterlockedIncrement(&glSendMessage);
    LOBYTE(v3) = xxxSendTransformableMessageTimeout(BugCheckParameter2, 0, 0, 0LL, 1, 1);
    return v3;
  }
  if ( (a3 == 12 || a3 == 15) && (_DWORD)a2 == 163 )
  {
    LOBYTE(v3) = WindowArrangement::SizeWithSnapAllowed((WindowArrangement *)BugCheckParameter2, a2);
    if ( (_BYTE)v3 )
    {
      v3 = *(_QWORD *)(BugCheckParameter2 + 40);
      if ( (*(_BYTE *)(v3 + 31) & 0x21) == 0 )
      {
        if ( IsVerticallyMaximized((const struct tagWND *)BugCheckParameter2) )
        {
          v6 = 19;
LABEL_15:
          LOBYTE(v3) = xxxArrangeWindow((ShellWindowManagement **)BugCheckParameter2, (const struct tagWND *)v6);
          return v3;
        }
        LOBYTE(v3) = IsSemiMaximized(v5);
        if ( !(_BYTE)v3 )
        {
          v6 = 18;
          goto LABEL_15;
        }
      }
    }
  }
  return v3;
}
