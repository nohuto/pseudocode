/*
 * XREFs of ?xxxDWP_SetRedraw@@YAXPEAUtagWND@@H@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     SetOrClrWF
 *     SetRedrawProp
 *     SetVisible
 *     SpbCheckPwnd
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

void __fastcall xxxDWP_SetRedraw(struct tagWND *a1, int a2)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)a1 + 5);
  if ( a2 )
  {
    if ( (*(_BYTE *)(v2 + 31) & 0x10) == 0 )
    {
      SetRedrawProp((__int64)a1, 0);
      SetVisible(a1, 1u);
      if ( *(_QWORD *)(gpDispInfo + 32LL) )
      {
        SpbCheckPwnd(a1);
      }
      zzzLockDisplayAreaAndInvalidateDCCache((__int64)a1, 1, 0LL);
      SetOrClrWF(1, a1, 0x108u, 1);
    }
  }
  else if ( (*(_BYTE *)(v2 + 31) & 0x10) != 0 )
  {
    if ( *(_QWORD *)(gpDispInfo + 32LL) )
    {
      SpbCheckPwnd(a1);
    }
    SetRedrawProp((__int64)a1, 1);
    SetVisible(a1, 2 * (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 1));
    zzzLockDisplayAreaAndInvalidateDCCache((__int64)a1, 1, 0LL);
  }
}
