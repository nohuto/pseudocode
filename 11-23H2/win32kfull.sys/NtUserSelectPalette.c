/*
 * XREFs of NtUserSelectPalette
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTopmostRealApp@@YAHPEAUtagWND@@@Z
 *     _IsChild
 *     GetNonChildAncestor
 *     GetThreadDesktopWindow
 *     SetOrClrWF
 *     WindowFromCacheDC
 */

__int64 __fastcall NtUserSelectPalette(__int64 *a1, __int64 a2, int a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  struct tagWND *v8; // rsi
  struct tagWND *NonChildAncestor; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9

  EnterCrit(0LL, 0LL);
  v6 = 1;
  if ( !a3 && (*(_DWORD *)(gpsi + 7004LL) & 1) != 0 && a2 != GreGetStockObject(15LL) )
  {
    v7 = WindowFromCacheDC(a1);
    v8 = (struct tagWND *)v7;
    if ( v7 )
    {
      NonChildAncestor = (struct tagWND *)GetNonChildAncestor(v7);
      if ( (*(_BYTE *)(*((_QWORD *)NonChildAncestor + 5) + 18LL) & 0x20) == 0 )
      {
        if ( NonChildAncestor != (struct tagWND *)GetThreadDesktopWindow(0LL) )
        {
          *(_DWORD *)(*((_QWORD *)NonChildAncestor + 2) + 496LL) |= 0x800u;
        }
        SetOrClrWF(1, NonChildAncestor, 0x220u, 1);
      }
      if ( gpqForeground )
      {
        v10 = *(_QWORD *)(gpqForeground + 128LL);
      }
      else
      {
        v10 = 0LL;
      }
      v11 = *(_QWORD *)(*((_QWORD *)NonChildAncestor + 3) + 8LL);
      if ( NonChildAncestor != *(struct tagWND **)(v11 + 24)
        && NonChildAncestor != *(struct tagWND **)(v11 + 168)
        && v10
        && ((struct tagWND *)v10 == v8 || (unsigned int)IsChild(v10, (__int64)v8) || (unsigned int)IsTopmostRealApp(v8))
        && *(char *)(*((_QWORD *)v8 + 5) + 24LL) >= 0 )
      {
        v6 = 0;
      }
    }
  }
  v12 = GreSelectPalette((__int64)a1, a2, v6);
  UserSessionSwitchLeaveCrit(v14, v13, v15, v16);
  return v12;
}
