/*
 * XREFs of ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 * Callers:
 *     ?xxxUpdateOtherThreadsWindows@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     FillRect
 *     GetStyleWindow
 *     GreWatchVisRgnChange
 *     IntersectRect
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhysicalToLogicalInPlaceRgn
 *     SetOrClrWF
 *     xxxCalcClientRect
 *     xxxDrawWindowFrame
 *     xxxInternalInvalidate
 *     xxxInternalPaintDesktop
 */

void __fastcall xxxRedrawHungWindow(struct tagWND *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  unsigned __int64 RectRgnIndirect; // rdi
  Gre::Base *DCEx; // rax
  HWND v12; // r14
  __int16 v13; // r8
  HDC v14; // rdx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  const struct tagWND *i; // r14
  __int64 v19; // r8
  int v20; // ebx
  DWORD v21; // r8d
  HDC v22; // rdi
  __int64 DesktopWindow; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r8
  RECT v28; // xmm0
  int v29; // edx
  int v30; // ecx
  int v31; // edx
  unsigned __int64 v32; // rbx
  int ObjectOwner; // r14d
  unsigned int BrushColor; // eax
  HBRUSH v35; // r8
  HDC v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  _BYTE v40[8]; // [rsp+20h] [rbp-49h] BYREF
  HRGN v41; // [rsp+28h] [rbp-41h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-39h] BYREF
  __int128 v43; // [rsp+40h] [rbp-29h] BYREF
  __int64 v44; // [rsp+50h] [rbp-19h]
  __int128 v45; // [rsp+58h] [rbp-11h] BYREF
  __int64 v46; // [rsp+68h] [rbp-1h]
  RECT rcSrc1; // [rsp+70h] [rbp+7h] BYREF

  v44 = 0LL;
  rcSrc1 = 0LL;
  v46 = 0LL;
  v43 = 0LL;
  v45 = 0LL;
  if ( *((_QWORD *)PtiCurrentShared() + 58) )
  {
    v5 = **(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL);
    if ( (*(_DWORD *)(v5 + 64) & 1) != 0 )
    {
      LODWORD(v41) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2159);
    }
  }
  v8 = *((_QWORD *)a1 + 5);
  v9 = *(_QWORD *)(v8 + 136);
  if ( v9 && (*(_BYTE *)(v8 + 31) & 0x10) != 0 && (!a2 || !GetStyleWindow((__int64)a1, 2568)) )
  {
    if ( v9 <= 1 )
    {
      rcSrc1 = *(RECT *)(v8 + 88);
      RectRgnIndirect = GreCreateRectRgnIndirect((__int64)&rcSrc1);
      if ( !RectRgnIndirect )
      {
        RectRgnIndirect = 1LL;
      }
    }
    else
    {
      RectRgnIndirect = CreateEmptyRgn(v5, v4, v6, v7);
      if ( !RectRgnIndirect )
      {
LABEL_12:
        RectRgnIndirect = 1LL;
        goto LABEL_15;
      }
      if ( !(unsigned int)GreCombineRgn(RectRgnIndirect, *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), 0LL, 5LL) )
      {
        GreDeleteObject(RectRgnIndirect);
        goto LABEL_12;
      }
    }
LABEL_15:
    if ( a2 && RectRgnIndirect != 1 && (unsigned int)GreCombineRgn(RectRgnIndirect, RectRgnIndirect, a2, 1LL) == 1 )
    {
      GreDeleteObject(RectRgnIndirect);
      return;
    }
    ThreadLock((__int64)a1, (__int64)&v43);
    if ( gihmodUserApiHook < 0 )
    {
      DCEx = (Gre::Base *)_GetDCEx((HWND)a1, (HRGN)RectRgnIndirect, 0x50481u);
      v12 = (HWND)DCEx;
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x40) == 0
        || (v13 = 8193, *(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL) != gpqForeground) )
      {
        v13 = 0x2000;
      }
      xxxDrawWindowFrame(a1, DCEx, v13);
      _ReleaseDC(v12, v14);
    }
    xxxInternalInvalidate(a1, (HRGN)RectRgnIndirect, 0x485u);
    rcSrc1 = *(RECT *)(*((_QWORD *)a1 + 5) + 88LL);
    xxxCalcClientRect((__int64 *)a1, &rcSrc1, 1);
    SetRectRgnIndirect(ghrgnInv2, (__int64)&rcSrc1);
    if ( RectRgnIndirect > 1 )
    {
      v15 = GreCombineRgn(RectRgnIndirect, RectRgnIndirect, ghrgnInv2, 1LL);
      if ( v15 )
      {
        if ( v15 == 1 )
        {
          GreDeleteObject(RectRgnIndirect);
          RectRgnIndirect = 0LL;
LABEL_43:
          v21 = (4 * (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 4)) | 0x8B;
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 2) == 0 )
          {
            v21 = (4 * (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 4)) | 0x83;
          }
          v22 = _GetDCEx((HWND)a1, (HRGN)RectRgnIndirect, v21);
          GreWatchVisRgnChange((__int64)v22, 1);
          if ( a1 == *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 184LL) )
          {
            DesktopWindow = GetDesktopWindow((__int64)a1);
            ThreadLock(DesktopWindow, (__int64)&v45);
            xxxInternalPaintDesktop(DesktopWindow, (__int64)v22, 1);
            ThreadUnlock1(v25, v24, v26);
          }
          else
          {
            v27 = *((_QWORD *)a1 + 5);
            rcSrc1 = *(RECT *)(v27 + 88);
            v28 = rcSrc1;
            v29 = *(_DWORD *)(v27 + 92);
            v30 = -*(_DWORD *)(v27 + 88);
            rcSrc1.right -= *(_DWORD *)(v27 + 88);
            v31 = -v29;
            rcSrc1.bottom += v31;
            rcSrc1.top += v31;
            rcSrc1.left = v30 + _mm_cvtsi128_si32((__m128i)v28);
            v32 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 72LL);
            if ( v32 )
            {
              if ( v32 <= 0x1F )
              {
                v32 = *(_QWORD *)(gpsi + 8 * v32 + 4688);
              }
            }
            else if ( (*(_BYTE *)(v27 + 18) & 1) != 0 && (*(_BYTE *)(v27 + 21) & 2) != 0 )
            {
              v32 = *(_QWORD *)(gpsi + 4816LL);
            }
            else
            {
              v32 = *(_QWORD *)(gpsi + 4736LL);
            }
            ObjectOwner = GreGetObjectOwner(v32, 16LL);
            if ( !ObjectOwner || ObjectOwner == (unsigned int)PsGetCurrentProcessId() )
            {
              v35 = (HBRUSH)v32;
            }
            else
            {
              BrushColor = GreGetBrushColor(v32);
              if ( BrushColor == -1 )
              {
                BrushColor = GreGetBrushColor(*(_QWORD *)(gpsi + 4736LL));
              }
              GreSetSolidBrush(ghbrHungApp, BrushColor);
              v35 = (HBRUSH)ghbrHungApp;
            }
            FillRect(v22, &rcSrc1, v35);
          }
          GreWatchVisRgnChange((__int64)v22, 0);
          _ReleaseDC((HWND)v22, v36);
          SetOrClrWF(1, a1, 0x108u, 1);
          SetOrClrWF(1, a1, 0x102u, 1);
          SetOrClrWF(1, a1, 0x120u, 1);
          ThreadUnlock1(v38, v37, v39);
          return;
        }
      }
      else
      {
        GreDeleteObject(RectRgnIndirect);
        RectRgnIndirect = 1LL;
      }
    }
    v16 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v16 + 31) & 2) != 0 )
    {
      goto LABEL_43;
    }
    v17 = *(_QWORD *)(v16 + 136);
    rcDst = 0LL;
    if ( v17 != 1 )
    {
      if ( (unsigned int)GreGetRgnBox(v17, (__int64)&rcSrc1) )
      {
        goto LABEL_34;
      }
      v16 = *((_QWORD *)a1 + 5);
    }
    rcSrc1 = *(RECT *)(v16 + 88);
LABEL_34:
    for ( i = (const struct tagWND *)*((_QWORD *)a1 + 14); i; i = (const struct tagWND *)*((_QWORD *)i + 11) )
    {
      v19 = *((_QWORD *)i + 5);
      if ( (*(_BYTE *)(v19 + 31) & 0x10) != 0 && ((*(_BYTE *)(v19 + 20) & 4) != 0 || !*(_QWORD *)(v19 + 136)) )
      {
        if ( IntersectRect(&rcDst, &rcSrc1, (const RECT *)(v19 + 88)) )
        {
          v41 = (HRGN)RectRgnIndirect;
          v20 = PhysicalToLogicalInPlaceRgn(i, (__int64 *)&v41);
          AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v40);
          xxxInternalInvalidate(i, v41, 0x485u);
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v40);
          if ( v20 )
          {
            GreDeleteObject((__int64)v41);
          }
        }
      }
    }
    goto LABEL_43;
  }
}
