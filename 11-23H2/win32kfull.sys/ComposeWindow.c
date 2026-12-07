/*
 * XREFs of ComposeWindow
 * Callers:
 *     ComposeWindowIfNeeded
 *     DecomposeWindowIfNeeded
 *     UpdateWindowMonitor
 *     xxxSwitchDesktop
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _SetLayeredWindowAttributes
 *     DwmAsyncChildStyleChange
 *     IsDesktopWindow
 *     UnsetLayeredWindow
 *     UpdateWindowSpriteMonitor
 *     xxxInternalInvalidate
 *     xxxSetLayeredWindow
 */

__int64 __fastcall ComposeWindow(struct tagWND *a1, char a2)
{
  int v4; // eax
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdi
  int v10; // ebx
  void *v11; // rax
  _QWORD *v13; // rax
  char v14; // [rsp+38h] [rbp+10h] BYREF
  struct SPRITE *v15; // [rsp+40h] [rbp+18h] BYREF

  v15 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    LOBYTE(v4) = IsDesktopWindow((__int64)a1);
    if ( v4 && *((_QWORD *)a1 + 3) != grpdeskRitInput )
    {
      return 0;
    }
    v5 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v5 + 31) & 0x10) == 0 && (a2 & 8) == 0 )
    {
      return (*(_BYTE *)(v5 + 26) & 8) == 0 ? 0x3E0001u : 0;
    }
    if ( (*(_BYTE *)(v5 + 26) & 8) != 0 )
    {
      v13 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(v5 + 256));
      UpdateWindowSpriteMonitor((__int64)a1, v13);
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 0x20) == 0 )
      {
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v14);
        xxxInternalInvalidate(a1, (HRGN)1, 0x485u);
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v14);
      }
      return 0;
    }
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v14);
    v6 = xxxSetLayeredWindow(a1, 0, &v15);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v14);
    if ( v6 >= 0 )
    {
      v6 = SetLayeredWindowAttributes(a1, 0);
      if ( v6 < 0 )
      {
        UnsetLayeredWindow(a1);
      }
      else
      {
        *(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) |= 2u;
        v8 = *((_QWORD *)a1 + 5);
        v9 = *(_QWORD *)a1;
        v10 = *(_DWORD *)(v8 + 232);
        v11 = (void *)ReferenceDwmApiPort(v7);
        DwmAsyncChildStyleChange(v11, v9, -268435456, v10);
      }
    }
  }
  else
  {
    if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) & 2) != 0 )
    {
      v6 = UnsetLayeredWindow(a1);
    }
    else
    {
      v6 = 0;
    }
    *((_DWORD *)a1 + 80) &= ~0x8000u;
  }
  return (unsigned int)v6;
}
