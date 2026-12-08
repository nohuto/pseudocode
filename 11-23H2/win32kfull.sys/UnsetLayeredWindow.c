/*
 * XREFs of UnsetLayeredWindow
 * Callers:
 *     CleanupWindowRedirection
 *     ComposeWindow
 *     DeleteFadeSprite
 *     xxxSetWindowStyle
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _SetLayeredWindowAttributes
 *     DwmAsyncChildStyleChange
 *     GetStyleWindow
 *     GreDeleteSprite
 *     RedirectDCEs
 *     RemoveVisRgnTracker
 *     SetOrClrWF
 *     UnsetRedirectedWindow
 *     UpdateSprite
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall UnsetLayeredWindow(struct tagWND *a1, char a2)
{
  int v4; // ebp
  __int64 v5; // r8
  int v6; // eax
  int v7; // r14d
  __int64 v8; // rcx
  HWND v9; // rdi
  int v10; // ebx
  void *v11; // rax
  struct tagWND *StyleWindow; // rax
  __int64 v13; // rcx
  __int64 v15; // rcx
  HWND v16; // rdi
  int v17; // ebx
  void *v18; // rax
  char v19; // [rsp+88h] [rbp+10h] BYREF

  v4 = GreIsDynamicModeChangeLocked(*(_QWORD *)(gpDispInfo + 40LL));
  if ( v4 )
  {
    GreLockVisRgnWithDmcLockAcquiredEx(*(_QWORD *)(gpDispInfo + 40LL));
  }
  else
  {
    GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  }
  if ( (a2 & 1) == 0
    && (unsigned int)IsWindowDesktopComposed((__int64)a1)
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0
    && (v7 = SetLayeredWindowAttributes(a1, 0, 0xFFu, 18), v7 >= 0) )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) |= 2u;
    v15 = *((_QWORD *)a1 + 5);
    v16 = *(HWND *)a1;
    v17 = *(_DWORD *)(v15 + 232);
    v18 = (void *)ReferenceDwmApiPort(v15);
    DwmAsyncChildStyleChange(v18, (__int64)v16, -268435456, v17);
  }
  else
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
    {
      UpdateSprite(*(HDEV *)(gpDispInfo + 40LL), a1, v5, 0LL, 0LL, 0LL, 0LL, 0LL, 0, 0LL, 0x80000000, 0LL);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 0x20) != 0 )
    {
      UnsetRedirectedWindow(a1, 1);
    }
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) &= ~2u;
    *((_DWORD *)a1 + 80) &= ~0x8000u;
    v6 = IsWindowDesktopComposed((__int64)a1);
    v7 = GreDeleteSprite(*(Gre::Base **)(gpDispInfo + 40LL), *(HWND *)a1, 0LL, v6);
    SetOrClrWF(0, a1, 0xA08u, 1);
    RemoveVisRgnTracker((__int64)a1, 1);
    v8 = *((_QWORD *)a1 + 5);
    v9 = *(HWND *)a1;
    v10 = *(_DWORD *)(v8 + 232);
    v11 = (void *)ReferenceDwmApiPort(v8);
    DwmAsyncChildStyleChange(v11, (__int64)v9, -268435456, v10);
    StyleWindow = (struct tagWND *)GetStyleWindow((__int64)a1, 2848);
    if ( StyleWindow && StyleWindow != a1 )
    {
      RedirectDCEs((__int64)a1);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v19);
      zzzLockDisplayAreaAndInvalidateDCCache((__int64)a1, 17, 0LL);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v19);
    }
  }
  v13 = *(_QWORD *)(gpDispInfo + 40LL);
  if ( v4 )
  {
    GreUnlockVisRgnWithDmcLockAcquiredEx(v13);
  }
  else
  {
    GreUnlockVisRgn(v13);
  }
  return (unsigned int)v7;
}
