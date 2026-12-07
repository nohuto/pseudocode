/*
 * XREFs of ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 * Callers:
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     xxxMenuWindowProc
 *     xxxTooltipWndProc
 *     zzzStartSonar
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _MonitorFromRect
 *     DeleteFadeSprite
 *     GreCreateCompatibleBitmapInternal
 *     GreCreateSprite
 *     GreDwmNotifySpriteMonitorChange
 *     InitializeMonitorInfo
 *     memset_0
 *     ScaleDPIRect
 *     W32GetThreadWin32Thread
 *     xxxSetLayeredWindow
 */

// write access to const memory has been detected, the output may be wrong!
HDC __fastcall CreateFadeInternal(struct tagWND *a1, struct tagRECT *a2, int a3, int a4, unsigned int a5)
{
  __int64 v9; // rcx
  __int64 v10; // rcx
  RECT v11; // xmm6
  __int32 top; // r10d
  __int32 left; // r8d
  LONG v14; // r9d
  __int32 v15; // edx
  LONG v16; // eax
  __int32 v17; // ecx
  struct tagMINIWINDOWINFO *v18; // r9
  Gre::Base *v19; // rcx
  struct SPRITE *Sprite; // r8
  __int64 v21; // rax
  int v22; // ecx
  unsigned int v23; // r14d
  unsigned int v24; // r15d
  __int64 v25; // rdx
  unsigned __int16 v27[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v28[4]; // [rsp+6Ch] [rbp-9Ch] BYREF
  RECT v29; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v30; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v31[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v32; // [rsp+90h] [rbp-78h]
  __int128 v33[5]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v34[3]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v35; // [rsp+118h] [rbp+10h]

  if ( *(_QWORD *)&gfade[4] )
  {
    return 0LL;
  }
  v9 = *(_QWORD *)&gfade[2];
  if ( v9 )
  {
    GreCleanDC(v9);
    GreSetLayout(*(_QWORD *)&gfade[2], 0xFFFFFFFFLL, 0LL);
  }
  else
  {
    *(_QWORD *)&gfade[2] = GreCreateCompatibleDC(*(_QWORD *)(gpDispInfo + 56LL));
    v10 = *(_QWORD *)&gfade[2];
    if ( !v10 )
    {
      return 0LL;
    }
    GreSetDCOwnerEx(v10, 0LL, 0LL, 0LL);
  }
  if ( a1 )
  {
    a2 = (struct tagRECT *)(*((_QWORD *)a1 + 5) + 88LL);
  }
  v27[0] = 96;
  if ( a1 )
  {
    gfade[12] |= 8u;
    *(_QWORD *)gfade = *(_QWORD *)a1;
    if ( W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) )
    {
      if ( *((_QWORD *)PtiCurrentShared() + 58) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) != 0 )
        {
          v21 = *((_QWORD *)a1 + 5);
          v22 = *(_DWORD *)(v21 + 288);
          if ( (v22 & 0xF) == 0 && (v22 & 0x40000000) != 0 && *(_WORD *)(v21 + 284) != 96 )
          {
            v27[0] = GreGetScaledLogPixels();
          }
        }
      }
    }
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v28);
    xxxSetLayeredWindow(a1, 0, 0LL);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v28);
  }
  else
  {
    v11 = *a2;
    v30 = 0LL;
    v29 = v11;
    if ( (a5 & 0xF) == 2 )
    {
      v30 = (_QWORD *)MonitorFromRect(a2, 2u, a5);
    }
    else
    {
      v31[0] = 0;
      v31[1] = 0;
      LogicalToPhysicalDPIPoint((__int64)v31, (__int64)a2, a5, (__int64)&v30);
      if ( *(_WORD *)(v30[5] + 60LL) != 96 )
      {
        if ( W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
          && *((_QWORD *)PtiCurrentShared() + 58)
          && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) != 0
          && (a5 & 0xF) == 0
          && (a5 & 0x40000000) != 0 )
        {
          v32 = 0LL;
          v27[0] = GreGetScaledLogPixels(*(unsigned __int16 *)(v30[5] + 60LL));
          ScaleDPIRect(&v29, (__m128i *)&v29, v27[0], 0x60u, 0LL, 0LL);
          top = v29.top;
          left = v29.left;
          v14 = a2->top;
          v15 = v29.top - v14;
          v16 = a2->left;
          v17 = v29.left - a2->left;
          v29.right += v29.left;
          a2->right += v17;
          a2->bottom += v15;
          v29.bottom += top;
          a2->left = v17 + v16;
          a2->top = v14 + v15;
          v29.left = 2 * left;
          v29.top = 2 * top;
          v11 = v29;
        }
        else
        {
          v11 = v29;
        }
      }
    }
    memset_0(v33, 0, 0x48uLL);
    InitializeMonitorInfo((__int64)v33, a5, v30, 0LL);
    gfade[12] &= ~8u;
    if ( (a4 & 0x100) != 0 )
    {
      memset_0(v34, 0, 0x88uLL);
      v18 = (struct tagMINIWINDOWINFO *)v34;
      a4 &= ~0x100u;
      v34[0] = v11;
      v34[1] = v11;
      v35 = ***(_QWORD ***)(grpdeskRitInput + 8LL);
    }
    else
    {
      v18 = 0LL;
    }
    Sprite = GreCreateSprite(
               *(Gre::Base **)(gpDispInfo + 40LL),
               0LL,
               (struct _POINTL *)a2,
               v18,
               0x9900u,
               1,
               1,
               0,
               0,
               0,
               v27);
    *(_QWORD *)gfade = Sprite;
    if ( *(_QWORD *)gfade )
    {
      GreDwmNotifySpriteMonitorChange(v19, 0LL, (__int64)Sprite, v33);
    }
  }
  if ( !*(_QWORD *)gfade )
  {
    return 0LL;
  }
  v23 = a2->right - a2->left;
  v24 = a2->bottom - a2->top;
  *(_QWORD *)&gfade[4] = GreCreateCompatibleBitmapInternal(*(_QWORD *)(gpDispInfo + 56LL), v23, v24, 0, 0LL, v27);
  v25 = *(_QWORD *)&gfade[4];
  if ( !v25 )
  {
    DeleteFadeSprite(*(__int64 *)gfade);
    return 0LL;
  }
  GreSelectBitmap(*(_QWORD *)&gfade[2], v25);
  if ( a1 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 0x40) != 0 )
    {
      GreSetLayout(*(_QWORD *)&gfade[2], 0xFFFFFFFFLL, 1LL);
    }
  }
  GreSetDCOwnerEx(*(_QWORD *)&gfade[2], 2147483650LL, 0LL, 1LL);
  gfade[6] = a2->left;
  gfade[7] = a2->top;
  gfade[8] = v23;
  gfade[9] = v24;
  gfade[10] = a3;
  gfade[12] |= a4;
  gfade[13] = (gfade[12] & 0x40) != 0 ? 0xFF00FF : 0;
  return *(HDC *)&gfade[2];
}
