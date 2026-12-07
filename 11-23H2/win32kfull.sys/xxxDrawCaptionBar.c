/*
 * XREFs of xxxDrawCaptionBar
 * Callers:
 *     xxxDrawWindowFrame
 *     xxxDWP_DoNCActivate
 *     xxxRealDefWindowProc
 *     xxxRedrawTitle
 * Callees:
 *     __security_check_cookie
 *     BitBltSysBmp
 *     DrawEdge
 *     DrawFrame
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetOemBitmapInfoForDpi
 *     GetRect
 *     GetResizeBorderWidthForDpi
 *     GetWindowBorders
 *     GetWindowDpiLastNotify
 *     GetWindowFrameMetricForDpi
 *     GrePolyPatBlt
 *     IS_UI_LANGID
 *     IsVisible
 *     NtGdiBitBltInternal
 *     NtGdiPatBlt
 *     PrepareHDCBITSBitmap
 *     SetOrClrWF
 *     W32GetThreadWin32Thread
 *     xxxDrawCaptionTemp
 *     xxxMNCanClose
 */

char __fastcall xxxDrawCaptionBar(const struct tagWND *a1, Gre::Base *a2, __int16 a3)
{
  char v3; // bl
  __int64 ThreadWin32Thread; // rax
  int v7; // r15d
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // ecx
  int WindowDpiLastNotify; // eax
  unsigned int v12; // edi
  unsigned int v13; // r13d
  __int64 v14; // rcx
  char v15; // dl
  char v16; // al
  __int64 v17; // rcx
  __int64 v18; // rax
  UINT DpiForSystem; // eax
  UINT v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // r8d
  UINT v24; // r8d
  __int64 v25; // rcx
  int v26; // edx
  UINT v27; // eax
  int v28; // ebx
  int v29; // ebx
  __int64 v30; // rcx
  UINT v31; // eax
  int DpiDependentMetric; // eax
  UINT v33; // eax
  __int64 v34; // rcx
  int v35; // r15d
  UINT v36; // eax
  int v37; // ebx
  UINT v38; // eax
  int v39; // eax
  LONG v40; // edx
  unsigned int v41; // eax
  unsigned int v42; // r15d
  int v43; // ecx
  int v44; // edx
  int v45; // eax
  HDC v46; // r13
  __int16 *OemBitmapInfoForDpi; // r15
  BOOL v48; // ecx
  int v50; // [rsp+20h] [rbp-B9h]
  int v51; // [rsp+20h] [rbp-B9h]
  int v52; // [rsp+20h] [rbp-B9h]
  int v53; // [rsp+60h] [rbp-79h]
  int v54; // [rsp+64h] [rbp-75h]
  int v55; // [rsp+64h] [rbp-75h]
  int v56; // [rsp+64h] [rbp-75h]
  unsigned int v57; // [rsp+68h] [rbp-71h]
  int v59; // [rsp+70h] [rbp-69h]
  int v60; // [rsp+74h] [rbp-65h]
  __int16 v61; // [rsp+78h] [rbp-61h]
  __int64 v62; // [rsp+80h] [rbp-59h]
  __int64 v63; // [rsp+88h] [rbp-51h]
  __int64 v64; // [rsp+90h] [rbp-49h]
  _DWORD v65[4]; // [rsp+98h] [rbp-41h] BYREF
  __int64 v66; // [rsp+A8h] [rbp-31h]
  _DWORD v67[4]; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v68; // [rsp+C0h] [rbp-19h]
  LONG right; // [rsp+C8h] [rbp-11h]
  int v70; // [rsp+CCh] [rbp-Dh]
  int v71; // [rsp+D0h] [rbp-9h]
  int v72; // [rsp+D4h] [rbp-5h]
  __int64 v73; // [rsp+D8h] [rbp-1h]
  tagRECT qrc; // [rsp+E0h] [rbp+7h] BYREF

  v57 = 0;
  v3 = a3;
  v64 = 0LL;
  qrc = 0LL;
  if ( (a3 & 0x800) == 0 )
  {
    LODWORD(ThreadWin32Thread) = IsVisible((__int64)a1);
    if ( !(_DWORD)ThreadWin32Thread )
    {
      return ThreadWin32Thread;
    }
  }
  GetRect(a1, (__int64)&qrc, 34);
  if ( !gbDisableAlpha && ((unsigned int)gpdwCPUserPreferencesMask & 0x80000010) == 0x80000010 )
  {
    v7 = v3 & 1;
    v60 = v7;
    if ( (v3 & 1) != 0 )
    {
      v8 = *(_QWORD *)(gpsi + 4912LL);
    }
    else
    {
      v8 = *(_QWORD *)(gpsi + 4920LL);
    }
    v61 = 1;
    goto LABEL_8;
  }
  v61 = 0;
  v7 = v3 & 1;
  v60 = v7;
  if ( (v3 & 1) == 0 )
  {
    v8 = *(_QWORD *)(gpsi + 4720LL);
    v61 = 0;
    v60 = v3 & 1;
LABEL_8:
    v62 = v8;
    goto LABEL_9;
  }
  v62 = *(_QWORD *)(gpsi + 4712LL);
LABEL_9:
  v9 = *((_QWORD *)a1 + 5);
  v10 = *(_DWORD *)(v9 + 288) & 0xF;
  if ( v10 == 3 )
  {
    v53 = (*(_DWORD *)(v9 + 288) >> 8) & 0x1FF;
  }
  else
  {
    if ( (*(_DWORD *)(v9 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
LABEL_12:
      v53 = WindowDpiLastNotify;
      goto LABEL_13;
    }
    if ( v10
      || (v18 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) == 0
      || (*(_DWORD *)(**(_QWORD **)(v18 + 8) + 64LL) & 1) == 0 )
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
      goto LABEL_12;
    }
    v53 = 96;
  }
LABEL_13:
  v12 = 0;
  v13 = 8;
  if ( !(unsigned int)xxxMNCanClose(a1) )
  {
    v12 = 16;
  }
  v14 = *((_QWORD *)a1 + 5);
  v15 = *(_BYTE *)(v14 + 30);
  v16 = *(_BYTE *)(v14 + 31);
  if ( (v15 & 1) != 0 )
  {
    if ( (v16 & 1) != 0 )
    {
      v12 |= 2u;
    }
  }
  else
  {
    v12 |= 8u;
  }
  if ( (v15 & 2) != 0 )
  {
    if ( (v16 & 0x20) == 0 )
    {
      goto LABEL_19;
    }
    v12 |= 1u;
LABEL_39:
    if ( a3 < 0 )
    {
      DrawEdge((HDC)a2, &qrc, 5u, 0x200Fu);
      DrawFrame((__int64)a2, &qrc.left, 1, 120);
      ++qrc.left;
      --qrc.right;
      ++qrc.top;
    }
    else
    {
      qrc.left += 3;
      qrc.right -= 3;
      qrc.top += 3;
    }
    DpiForSystem = GetDpiForSystem();
    qrc.bottom = qrc.top + GetDpiDependentMetric(13, DpiForSystem);
    v64 = GreSelectBrush((__int64)a2, v62);
    goto LABEL_63;
  }
  v12 |= 4u;
  if ( (v16 & 0x20) != 0 )
  {
    goto LABEL_39;
  }
LABEL_19:
  if ( (*(_BYTE *)(v14 + 25) & 3) == 0 || (*(_BYTE *)(v14 + 20) & 8) != 0 )
  {
    v54 = 48;
    v63 = 4744LL;
  }
  else
  {
    v54 = 120;
    v63 = 4816LL;
  }
  if ( a3 < 0 )
  {
    v20 = GetDpiForSystem();
    LODWORD(ThreadWin32Thread) = GetWindowFrameMetricForDpi(v21, v20);
    v22 = *((_QWORD *)a1 + 5);
    v23 = ThreadWin32Thread;
    v59 = ThreadWin32Thread;
    if ( (*(_BYTE *)(v22 + 25) & 1) != 0 )
    {
      v24 = 5;
    }
    else
    {
      if ( (*(_BYTE *)(v22 + 26) & 2) == 0 )
      {
        goto LABEL_50;
      }
      v24 = 2;
    }
    LOBYTE(ThreadWin32Thread) = DrawEdge((HDC)a2, &qrc, v24, 0x200Fu);
    v23 = v59;
LABEL_50:
    v25 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v25 + 30) & 4) != 0
      || v23 > 0
      && (v26 = *(_DWORD *)(v25 + 28),
          LOBYTE(ThreadWin32Thread) = (v26 & 0x40000) == 0,
          (((v26 & 0xC00000) != 12582912) & (unsigned __int8)ThreadWin32Thread) == 0)
      && ((ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread()),
           *(_DWORD *)(ThreadWin32Thread + 640) > 0x9900u)
       || (*(_DWORD *)(ThreadWin32Thread + 656) & 0x30000000) == 0) )
    {
      v27 = GetDpiForSystem();
      v28 = v59 + GetResizeBorderWidthForDpi(v27);
      LOBYTE(ThreadWin32Thread) = DrawFrame((__int64)a2, &qrc.left, v28, 8 * (v7 ^ 1u) + 80);
      v29 = -v28;
      qrc.left -= v29;
      qrc.right += v29;
      qrc.top -= v29;
      qrc.bottom += v29;
    }
    v30 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v30 + 30) & 0xC0) != 0 || (*(_BYTE *)(v30 + 24) & 1) != 0 )
    {
      LOBYTE(ThreadWin32Thread) = DrawFrame((__int64)a2, &qrc.left, 1, v54);
      ++qrc.left;
      --qrc.right;
      ++qrc.top;
      --qrc.bottom;
    }
    goto LABEL_23;
  }
  LODWORD(ThreadWin32Thread) = -(int)GetWindowBorders(*(_DWORD *)(v14 + 28), *(_DWORD *)(v14 + 24));
  qrc.left -= ThreadWin32Thread;
  qrc.right += ThreadWin32Thread;
  qrc.top -= ThreadWin32Thread;
  qrc.bottom += ThreadWin32Thread;
LABEL_23:
  v17 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v17 + 16) & 8) == 0 )
  {
    return ThreadWin32Thread;
  }
  if ( *(char *)(v17 + 24) >= 0 )
  {
    v33 = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(13, v33);
  }
  else
  {
    v12 |= 0x20u;
    v31 = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(24, v31);
    v57 = 41;
  }
  qrc.bottom = qrc.top + DpiDependentMetric;
  v65[1] = qrc.top + DpiDependentMetric;
  v65[0] = qrc.left;
  v65[2] = qrc.right - qrc.left;
  v65[3] = 1;
  v66 = *(_QWORD *)(v63 + gpsi);
  GrePolyPatBlt((__int64)a2, 15728673, (struct _POLYPATBLT *)v65, 1, v50);
  GreSelectBrush((__int64)a2, v62);
LABEL_63:
  v34 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v34 + 30) & 8) != 0 || (*(_BYTE *)(v34 + 21) & 2) == 0 )
  {
    v35 = 1;
    v36 = GetDpiForSystem();
    v37 = GetDpiDependentMetric(12, v36);
    v38 = GetDpiForSystem();
    v39 = GetDpiDependentMetric(23, v38);
    v55 = v39;
    if ( (a3 & 0x1000) != 0 )
    {
      if ( v12 )
      {
        if ( v12 != 12 )
        {
          qrc.bottom -= 2;
          v51 = qrc.bottom - (qrc.top + 2);
          qrc.top += 2;
          qrc.right -= 2;
          NtGdiPatBlt((__int64)a2, qrc.right, qrc.top, 2, v51, 15728673);
          v41 = v57;
          if ( (v12 & 0x10) != 0 )
          {
            v41 = v57 + 3;
            v57 += 3;
          }
          qrc.right -= *((__int16 *)GetOemBitmapInfoForDpi(v41, v53) + 2);
          BitBltSysBmp((__int64)a2, qrc.right, qrc.top, v57, 1);
          if ( (v12 & 0xC) != 12 && (v12 & 0x20) == 0 )
          {
            qrc.right -= 2;
            NtGdiPatBlt((__int64)a2, qrc.right, qrc.top, 2, qrc.bottom - qrc.top, 15728673);
            if ( (v12 & 2) != 0 )
            {
              v42 = 8;
            }
            else
            {
              v42 = (v12 & 8) != 0 ? 17 : 14;
            }
            qrc.right -= *((__int16 *)GetOemBitmapInfoForDpi(v42, v53) + 2);
            BitBltSysBmp((__int64)a2, qrc.right, qrc.top, v42, 1);
            if ( (v12 & 1) == 0 )
            {
              v13 = (v12 & 4) != 0 ? 7 : 4;
            }
            qrc.right -= *((__int16 *)GetOemBitmapInfoForDpi(v13, v53) + 2);
            BitBltSysBmp((__int64)a2, qrc.right, qrc.top, v13, 1);
            qrc.right -= 2;
            NtGdiPatBlt((__int64)a2, qrc.right, qrc.top, 2, qrc.bottom - qrc.top, 15728673);
            v35 = 3;
          }
          if ( (v12 & 0x1C) != 0 && (v12 & 0x20) == 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
          {
            qrc.right -= 2;
            NtGdiPatBlt((__int64)a2, qrc.right, qrc.top, 2, qrc.bottom - qrc.top, 15728673);
            qrc.right -= *((__int16 *)GetOemBitmapInfoForDpi(11LL, v53) + 2);
            BitBltSysBmp((__int64)a2, qrc.right, qrc.top, 0xBu, 1);
            ++v35;
          }
          v43 = qrc.top - 2;
          v44 = qrc.bottom + 2;
          v67[0] = qrc.right;
          right = qrc.right;
          qrc.top -= 2;
          if ( (v12 & 0x20) != 0 )
          {
            v37 = v55;
          }
          v68 = 0LL;
          v73 = 0LL;
          qrc.bottom += 2;
          v67[1] = v43;
          v67[3] = 2;
          v70 = v44 - 2;
          v67[2] = v37 * v35;
          v71 = v37 * v35;
          v72 = 2;
          GrePolyPatBlt((__int64)a2, 15728673, (struct _POLYPATBLT *)v67, 2, v52);
          if ( v64 )
          {
            GreSelectBrush((__int64)a2, v64);
          }
          goto LABEL_102;
        }
        v45 = v37 + 2;
      }
      else
      {
        v45 = 3 * v37;
      }
      v56 = v45;
      v46 = (HDC)PrepareHDCBITSBitmap(0LL);
      if ( v46 )
      {
        OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi((v60 ^ 1u) + 39, v53);
        qrc.right -= v56;
        NtGdiBitBltInternal(
          (HDC)a2,
          qrc.right,
          qrc.top,
          v56,
          OemBitmapInfoForDpi[3],
          v46,
          OemBitmapInfoForDpi[2] + *OemBitmapInfoForDpi - v56 - v37,
          OemBitmapInfoForDpi[1],
          13369376,
          0,
          0);
        if ( v12 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
          {
            qrc.right += 2 - v37;
            NtGdiBitBltInternal(
              (HDC)a2,
              qrc.right,
              qrc.top,
              v37,
              OemBitmapInfoForDpi[3],
              v46,
              OemBitmapInfoForDpi[2] + *OemBitmapInfoForDpi - v37,
              OemBitmapInfoForDpi[1],
              13369376,
              0,
              0);
            if ( ((unsigned int)IS_UI_LANGID() || *(_WORD *)(gpsi + 7012LL) == 1037)
              && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 0x40) != 0 )
            {
              NtGdiBitBltInternal(
                (HDC)a2,
                qrc.right - 2,
                qrc.top + 2,
                v37 - 4,
                OemBitmapInfoForDpi[3] - 4,
                v46,
                *OemBitmapInfoForDpi - v37 + 2 + OemBitmapInfoForDpi[2],
                OemBitmapInfoForDpi[1] + 2,
                -2134114272,
                0,
                0);
            }
          }
        }
      }
      goto LABEL_102;
    }
    if ( !v12 || (v12 & 0xC) != 12 && (v12 & 0x20) == 0 )
    {
      v40 = qrc.right;
      v35 = 3;
    }
    else
    {
      v40 = qrc.right - 2;
      qrc.right -= 2;
      if ( v12 == 12 )
      {
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
        {
          v35 = 2;
        }
        goto LABEL_73;
      }
    }
    if ( (v12 & 0x20) != 0 )
    {
LABEL_74:
      qrc.right = v40 - v35 * v39;
      goto LABEL_102;
    }
LABEL_73:
    v39 = v37;
    goto LABEL_74;
  }
LABEL_102:
  LOBYTE(ThreadWin32Thread) = a3;
  if ( (a3 & 0xC) != 0 )
  {
    v48 = xxxDrawCaptionTemp(a1, a2, &qrc, 0LL, 0LL, 0LL, a3 | (unsigned __int16)((32 * v61) | (v12 >> 4) & 2)) == 0;
    LOBYTE(ThreadWin32Thread) = SetOrClrWF(v48, a1, 0x708u, 1);
  }
  return ThreadWin32Thread;
}
