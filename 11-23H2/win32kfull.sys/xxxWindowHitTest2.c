/*
 * XREFs of ?xxxWindowHitTest2@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHK@Z
 * Callers:
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHK@Z
 *     ?xxxWindowHitTestFromTargetingProperty@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHW4tagTARGETING_PROPERTY@@UtagRECT@@@Z
 *     xxxWindowFromPoint
 * Callees:
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsCompositionInputWindow@@YAHPEBUtagWND@@@Z
 *     ?LayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 *     ?PtOutsideClipRgnOrMaxClip@tagWND@@QEBA_NAEBUtagPOINT@@@Z
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHK@Z
 *     PtInRect
 *     SizeBoxHwnd
 *     xxxSendTransformableMessageTimeout
 */

HWND __fastcall xxxWindowHitTest2(struct tagWND *a1, struct tagPOINT a2, int *a3, unsigned int a4)
{
  struct tagWND *v7; // rdi
  __int64 v8; // rcx
  HWND v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v17; // rax
  __int128 v18; // [rsp+50h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-18h]
  struct tagPOINT v20; // [rsp+88h] [rbp+10h] BYREF

  v20 = a2;
  v19 = 0LL;
  v7 = a1;
  v18 = 0LL;
  if ( !a1
    || !(unsigned int)IsCompositionInputWindow(a1) && (*(_BYTE *)(*((_QWORD *)v7 + 5) + 31LL) & 0x10) == 0
    || !(unsigned int)IsCompositionInputWindow(v7) && !PtInRect((const RECT *)(*((_QWORD *)v7 + 5) + 88LL), a2)
    || tagWND::PtOutsideClipRgnOrMaxClip(v7, &v20)
    || (*(_BYTE *)(*((_QWORD *)v7 + 5) + 26LL) & 8) != 0 && !LayerHitTest(v7, a2) )
  {
    return 0LL;
  }
  if ( (unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(v7) && (a4 & 1) != 0 )
  {
    v13 = *((_QWORD *)v7 + 5);
    if ( (*(_BYTE *)(v13 + 31) & 0xC0) != 0x40 )
    {
      v14 = -2;
      goto LABEL_16;
    }
    return 0LL;
  }
  if ( !(unsigned int)IsCompositionInputWindow(v7) )
  {
    v8 = *((_QWORD *)v7 + 5);
    if ( (*(_BYTE *)(v8 + 31) & 0x20) == 0 )
    {
      if ( PtInRect((const RECT *)(v8 + 104), a2) )
      {
        ThreadLock(*((_QWORD *)v7 + 14), (__int64)&v18);
        v9 = xxxWindowHitTest(*((struct tagWND **)v7 + 14), a2, a3, a4);
        ThreadUnlock1(v11, v10, v12);
        if ( v9 )
        {
          return v9;
        }
      }
    }
  }
  LODWORD(v13) = IsCompositionInputWindow(v7);
  if ( (_DWORD)v13 || (LODWORD(v13) = gptiCurrent, *((_QWORD *)v7 + 2) != gptiCurrent) )
  {
    v14 = 1;
    goto LABEL_16;
  }
  _InterlockedIncrement(&glSendMessage);
  LODWORD(v13) = xxxSendTransformableMessageTimeout((ULONG_PTR)v7, 0, 0, 0LL, 1, 0);
  v14 = v13;
  if ( (_DWORD)v13 == -1 )
  {
    return 0LL;
  }
LABEL_16:
  if ( a3 )
  {
    *a3 = v14;
  }
  v15 = *((_QWORD *)v7 + 5);
  LOBYTE(v13) = ~*(_BYTE *)(v15 + 26);
  if ( v14 == (((unsigned int)v13 >> 6) & 1 | 0x10) && (*(_BYTE *)(v15 + 30) & 4) == 0 )
  {
    v17 = SizeBoxHwnd((__int64)v7);
    if ( v17 )
    {
      v7 = (struct tagWND *)v17;
    }
  }
  return *(HWND *)v7;
}
