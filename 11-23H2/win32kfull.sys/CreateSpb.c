/*
 * XREFs of CreateSpb
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     zzzLockWindowUpdate2
 * Callees:
 *     ?SpbTransfer@@YAHPEAUtagSPB@@PEAUtagWND@@H@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _MonitorFromRect
 *     GreCreateCompatibleBitmapInternal
 *     GreSaveScreenBits
 *     IntersectRect
 *     IsDesktopWindow
 *     NtGdiBitBltInternal
 *     SetOrClrWF
 *     SpbCheck
 *     SubtractRect
 */

void __fastcall CreateSpb(struct tagWND *a1, int a2, HDC a3)
{
  struct tagWND *v4; // rsi
  _QWORD *i; // rbx
  _QWORD *v6; // rdi
  __int64 v7; // rax
  LONG *v8; // r14
  __int64 *v9; // r12
  __int64 v10; // r8
  int v11; // eax
  struct tagWND *v12; // r9
  __int64 DesktopWindow; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  int v18; // r15d
  int v19; // r13d
  LONG v20; // ebx
  __int64 CompatibleBitmapInternal; // rax
  __int64 v22; // rbp
  int v23; // ebx
  __int64 v24; // rcx
  struct tagWND *v25; // rdx
  RECT rcSrc2; // [rsp+70h] [rbp-68h] BYREF
  __int128 v28; // [rsp+80h] [rbp-58h] BYREF

  v4 = a1;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) && a2 != 2 )
  {
    return;
  }
  if ( (a2 & 2) == 0 )
  {
    if ( *((_QWORD *)v4 + 13) )
    {
      DesktopWindow = GetDesktopWindow((__int64)v4);
      if ( v14 != DesktopWindow )
      {
        return;
      }
    }
  }
  if ( *(_QWORD *)(gpDispInfo + 32LL) )
  {
    SpbCheck();
  }
  else
  {
    GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
    for ( i = *(_QWORD **)(gpDispInfo + 24LL); i; i = (_QWORD *)*i )
    {
      GreGetBounds(i[1], 0LL, 1LL);
    }
    GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  }
  v6 = (_QWORD *)Win32AllocPoolWithQuotaZInit(72LL, 1651733333LL);
  if ( !v6 )
  {
    return;
  }
  v7 = Win32AllocPoolNonPagedZInit(88LL, 1651733333LL);
  v6[8] = v7;
  if ( !v7 )
  {
LABEL_39:
    Win32FreePool(v6);
    return;
  }
  v8 = (LONG *)(v6 + 3);
  v9 = v6 + 1;
  v6[1] = 0LL;
  *(_OWORD *)(v6 + 3) = *(_OWORD *)(*((_QWORD *)v4 + 5) + 88LL);
  rcSrc2 = *(RECT *)(*gpDispInfo + 24LL);
  if ( !IntersectRect((LPRECT)(v6 + 3), (const RECT *)(v6 + 3), &rcSrc2) )
  {
LABEL_38:
    Win32FreePool((void *)v6[8]);
    goto LABEL_39;
  }
  v6[5] = 0LL;
  v6[2] = 0LL;
  *((_DWORD *)v6 + 12) = a2;
  *(_QWORD *)&rcSrc2.left = v6 + 1;
  *(_QWORD *)&rcSrc2.right = v4;
  HMAssignmentLock((__int64)&rcSrc2, 0LL);
  if ( (a2 & 2) == 0 )
  {
    v28 = *(_OWORD *)v8;
    if ( *(_DWORD *)(gpsi + 2220LL)
      || ((v15 = MonitorFromRect((RECT *)(v6 + 3), 1u, 0),
           rcSrc2 = 0LL,
           v16 = v15,
           !SubtractRect(&rcSrc2, (const RECT *)(v6 + 3), (const RECT *)(*(_QWORD *)(v15 + 40) + 28LL)))
       || !(unsigned int)GreRectInRegion(*(_QWORD *)(gpDispInfo + 120LL), (__int64)&rcSrc2))
      && IntersectRect((LPRECT)(v6 + 3), (const RECT *)(v6 + 3), (const RECT *)(*(_QWORD *)(v16 + 40) + 28LL))
      && v16 == *(_QWORD *)(gpDispInfo + 96LL) )
    {
      if ( *(_QWORD *)(*((_QWORD *)v4 + 5) + 168LL) )
      {
        v17 = GreSaveScreenBits(*(_QWORD *)(gpDispInfo + 40LL), 0, 0LL, &v28);
        v6[7] = v17;
        if ( v17 )
        {
          *((_DWORD *)v6 + 12) |= 1u;
LABEL_34:
          SetOrClrWF(1, v4, 0x80u, 1);
          v4 = (struct tagWND *)*((_QWORD *)v4 + 11);
          goto LABEL_13;
        }
      }
      v18 = *((_DWORD *)v6 + 8) - *v8;
      v19 = *((_DWORD *)v6 + 9) - *((_DWORD *)v6 + 7);
      v20 = *v8 & 7;
      CompatibleBitmapInternal = GreCreateCompatibleBitmapInternal((__int64)a3, v18 + v20, v19, 0, 0LL, 0LL);
      v6[2] = CompatibleBitmapInternal;
      if ( CompatibleBitmapInternal )
      {
        v22 = GreSelectBitmap(ghdcMem, CompatibleBitmapInternal);
        if ( v22 )
        {
          v23 = NtGdiBitBltInternal(ghdcMem, v20, 0, v18, v19, a3, *v8, *((_DWORD *)v6 + 7), 13369344, 0, 0);
          GreSelectBitmap(ghdcMem, v22);
          if ( v23 )
          {
            GreSetBitmapOwner(v6[2], 0LL);
            goto LABEL_34;
          }
        }
      }
    }
    v24 = v6[2];
    if ( v24 )
    {
      GreDeleteObject(v24);
    }
    HMAssignmentUnlock((__int64)(v6 + 1));
    goto LABEL_38;
  }
LABEL_13:
  *v6 = *(_QWORD *)(gpDispInfo + 32LL);
  *(_QWORD *)(gpDispInfo + 32LL) = v6;
  SetRectRgnIndirect(ghrgnSPB2, (__int64)(v6 + 3));
  v10 = *(_QWORD *)(*(_QWORD *)(*v9 + 40) + 168LL);
  if ( !v10 || (unsigned int)GreCombineRgn(ghrgnSPB2, ghrgnSPB2, v10, 1LL) )
  {
    LOBYTE(v11) = IsDesktopWindow(*v9);
    if ( v11 || (*(_BYTE *)(*((_QWORD *)v12 + 5) + 26LL) & 8) == 0 )
    {
      v25 = (struct tagWND *)*((_QWORD *)v12 + 13);
      if ( !v25 || (unsigned int)SpbTransfer((struct tagSPB *)v6, v25, 0) )
      {
        while ( v4 && (unsigned int)SpbTransfer((struct tagSPB *)v6, v4, 1) )
        {
          v4 = (struct tagWND *)*((_QWORD *)v4 + 11);
        }
      }
    }
    else
    {
      SpbTransfer((struct tagSPB *)v6, v12, 1);
    }
  }
}
