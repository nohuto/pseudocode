/*
 * XREFs of InvalidateGDIWindows
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     InvalidateGDIWindows
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzUpdateLayeredWindow
 * Callees:
 *     _GetProp
 *     CalcVisRgn
 *     GreSetClientRgn
 *     InvalidateGDIWindows
 */

void __fastcall InvalidateGDIWindows(struct tagWND *a1)
{
  __int64 Prop; // rax
  struct EWNDOBJ *v3; // rdi
  int v4; // r9d
  struct tagWND *i; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    Prop = GetProp((__int64)a1, (unsigned __int16)atomWndObj, 1u);
    v3 = (struct EWNDOBJ *)Prop;
    if ( Prop )
    {
      v6 = 0LL;
      if ( (*(_DWORD *)(Prop + 184) & 0x20) != 0 )
      {
        v4 = (4 * (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 4)) | 1;
      }
      else
      {
        v4 = 24;
      }
      CalcVisRgn((HRGN *)&v6, a1, a1, v4);
      GreSetClientRgn(v3, v6, (unsigned int *)(*((_QWORD *)a1 + 5) + 104LL));
    }
    for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      InvalidateGDIWindows(i);
    }
  }
}
