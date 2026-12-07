/*
 * XREFs of _DrawIconEx
 * Callers:
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?xxxPaintIconsInSwitchWindow@@YAXPEAUtagWND@@PEAUtagSwitchWndInfo@@PEAUHDC__@@HHHHHPEAUtagCURSOR@@@Z
 *     NtUserDrawIconEx
 *     xxxRealDrawMenuItem
 * Callees:
 *     ?GetAnimatedCursorFrame@@YAPEAUtagCURSOR@@QEAUtagACON@@H@Z
 *     ?GetVirtualizedCursorSize@@YAXPEAUtagCURSOR@@PEAH1@Z
 *     BltIcon
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GreCreateCompatibleBitmapInternal
 *     GreGetBrushOrg
 *     GrePolyPatBlt
 *     GreSetBrushOrg
 *     NtGdiBitBltInternal
 *     UserSetLastError
 */

__int64 __fastcall DrawIconEx(Gre::Base *a1, LONG a2, LONG a3, __int64 a4, int a5, int a6, int a7, __int64 a8, int a9)
{
  char v9; // r12
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // edi
  struct tagCURSOR *AnimatedCursorFrame; // rsi
  int v14; // r13d
  unsigned int DpiDependentMetric; // r15d
  int v16; // eax
  int v17; // r14d
  int v18; // eax
  HDC v19; // rdx
  int v20; // eax
  int v21; // r12d
  int v22; // ecx
  UINT DpiForSystem; // eax
  UINT v25; // eax
  Gre::Base *v26; // r12
  __int64 CompatibleBitmapInternal; // rax
  int v28; // ecx
  int v29; // eax
  int v30; // eax
  int v31; // [rsp+28h] [rbp-81h]
  int v32; // [rsp+68h] [rbp-41h]
  __int64 v33; // [rsp+70h] [rbp-39h] BYREF
  __int64 v34; // [rsp+78h] [rbp-31h]
  __int64 v35; // [rsp+80h] [rbp-29h]
  __int64 v36; // [rsp+88h] [rbp-21h] BYREF
  unsigned int v37; // [rsp+90h] [rbp-19h]
  int v38; // [rsp+94h] [rbp-15h]
  __int64 v39; // [rsp+98h] [rbp-11h]
  __int64 CompatibleDC; // [rsp+110h] [rbp+67h] BYREF

  v9 = a9;
  v10 = 0;
  v11 = *(_DWORD *)(a4 + 80);
  v12 = a9 & 0x10;
  v32 = 0;
  a9 = 0;
  AnimatedCursorFrame = (struct tagCURSOR *)a4;
  LODWORD(CompatibleDC) = 0;
  v14 = 0;
  if ( (v11 & 8) == 0 || (AnimatedCursorFrame = GetAnimatedCursorFrame((struct tagACON *const)a4, a7)) != 0LL )
  {
    if ( *((_QWORD *)AnimatedCursorFrame + 16) )
    {
      if ( (v9 & 3) == 3 )
      {
        v14 = 1;
      }
      v32 = v14;
    }
    GetVirtualizedCursorSize(AnimatedCursorFrame, &a9, (int *)&CompatibleDC);
    DpiDependentMetric = a5;
    v16 = v9 & 8;
    LODWORD(v33) = v16;
    if ( !a5 )
    {
      if ( (v9 & 8) != 0 )
      {
        DpiForSystem = GetDpiForSystem();
        DpiDependentMetric = GetDpiDependentMetric(5, DpiForSystem);
        v16 = v33;
      }
      else
      {
        DpiDependentMetric = a9;
      }
    }
    v17 = a6;
    if ( !a6 )
    {
      if ( v16 )
      {
        v25 = GetDpiForSystem();
        v18 = GetDpiDependentMetric(6, v25);
      }
      else
      {
        v18 = (int)CompatibleDC / 2;
      }
      v17 = v18;
    }
    CompatibleDC = GreCreateCompatibleDC(*(_QWORD *)(gpDispInfo + 56LL));
    v19 = (HDC)CompatibleDC;
    if ( CompatibleDC )
    {
      if ( a8 )
      {
        v26 = (Gre::Base *)GreCreateCompatibleDC((__int64)a1);
        if ( v26 )
        {
          CompatibleBitmapInternal = GreCreateCompatibleBitmapInternal(
                                       (__int64)a1,
                                       DpiDependentMetric,
                                       v17,
                                       0,
                                       0LL,
                                       0LL);
          v35 = CompatibleBitmapInternal;
          if ( CompatibleBitmapInternal )
          {
            v33 = 0LL;
            v34 = GreSelectBitmap((__int64)v26, CompatibleBitmapInternal);
            GreGetBrushOrg((__int64)a1, &v33);
            GreSetBrushOrg((__int64)v26, v33, SHIDWORD(v33), 0LL);
            v39 = a8;
            v36 = 0LL;
            v37 = DpiDependentMetric;
            v38 = v17;
            GrePolyPatBlt((__int64)v26, 15728673, (struct _POLYPATBLT *)&v36, 1, v31);
            if ( v32 )
            {
              v28 = 3;
              v29 = v12 != 0 ? -2134114272 : 13369376;
            }
            else
            {
              BltIcon(
                v26,
                0,
                0,
                DpiDependentMetric,
                v17,
                (HDC)CompatibleDC,
                (__int64)AnimatedCursorFrame,
                1,
                v12 != 0 ? -2138570554 : 8913094);
              v28 = 2;
              v29 = v12 != 0 ? -2140798906 : 6684742;
            }
            BltIcon(v26, 0, 0, DpiDependentMetric, v17, (HDC)CompatibleDC, (__int64)AnimatedCursorFrame, v28, v29);
            NtGdiBitBltInternal((HDC)a1, a2, a3, DpiDependentMetric, v17, (HDC)v26, 0, 0, 13369376, -1, 0);
            GreSelectBitmap((__int64)v26, v34);
            GreDeleteObject(v35);
            v10 = 1;
          }
          GreDeleteDC((__int64)v26);
        }
      }
      else
      {
        if ( v14 )
        {
          BltIcon(
            a1,
            a2,
            a3,
            DpiDependentMetric,
            v17,
            (HDC)CompatibleDC,
            (__int64)AnimatedCursorFrame,
            3,
            v12 != 0 ? -2134114272 : 13369376);
        }
        else
        {
          v20 = v9 & 1;
          v21 = v9 & 2;
          a9 = v20;
          if ( v20 )
          {
            if ( v21 )
            {
              v22 = v12 != 0 ? -2138570554 : 8913094;
            }
            else
            {
              v22 = v12 != 0 ? -2134114272 : 13369376;
            }
            BltIcon(a1, a2, a3, DpiDependentMetric, v17, (HDC)CompatibleDC, (__int64)AnimatedCursorFrame, 1, v22);
            v19 = (HDC)CompatibleDC;
            v20 = a9;
          }
          if ( v21 )
          {
            if ( v20 )
            {
              v30 = v12 != 0 ? -2140798906 : 6684742;
            }
            else
            {
              v30 = v12 != 0 ? -2134114272 : 13369376;
            }
            BltIcon(a1, a2, a3, DpiDependentMetric, v17, v19, (__int64)AnimatedCursorFrame, 2, v30);
          }
        }
        v10 = 1;
      }
      GreDeleteDC(CompatibleDC);
    }
  }
  else
  {
    UserSetLastError(87);
  }
  return v10;
}
