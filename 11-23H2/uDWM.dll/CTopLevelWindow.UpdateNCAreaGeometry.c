/*
 * XREFs of ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??$ReleaseGDIObject@PEAUHRGN__@@@@YAXAEAPEAUHRGN__@@@Z
 *     ?ApplyMaximizedClip@CTopLevelWindow@@AEAAJPEAUHRGN__@@@Z
 *     ?CheckGUIHandleQuota@@YAJKJJ@Z
 *     ?CreateRoundRectRgnCoerceInvalid@@YAPEAUHRGN__@@HHHHHH@Z
 *     ?DirtyForRebuild@CLegacyNonClientBackground@@AEAAXXZ
 *     ?EdgeBorderMustBeOpaque@CTopLevelWindow@@AEAAHXZ
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?HrgnFromRects@@YAJPEBUtagRECT@@IPEAPEAUHRGN__@@@Z
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?s_ChooseWindowFrameFromStyle@CTopLevelWindow@@CAPEAUWindowFrame@1@I_N0@Z
 *     ?SetBorderRegion@CLegacyNonClientBackground@@QEAAJAEBUtagRECT@@@Z
 *     ?SetBorderRegion@CLegacyNonClientBackground@@QEAAJPEAUHRGN__@@@Z
 *     ?SetCaptionRegion@CLegacyNonClientBackground@@QEAAJPEAUHRGN__@@@Z
 *     ?TreatAsActiveWindow@CTopLevelWindow@@AEBA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall CTopLevelWindow::UpdateNCAreaGeometry(CTopLevelWindow *this)
{
  HRGN v2; // r14
  HRGN v3; // rdi
  int v4; // eax
  __int64 v5; // rcx
  int v6; // r15d
  int v7; // r12d
  int v8; // r13d
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  char IsHighContrastMode; // al
  __int64 v13; // r8
  int *v14; // r9
  __int64 v15; // rax
  CLegacyNonClientBackground *v16; // rbx
  CBaseObject *v17; // rcx
  int v18; // r14d
  int v19; // r12d
  int v20; // r15d
  int v21; // ebx
  int v22; // ecx
  HRGN RectRgn; // rax
  int v24; // eax
  int v25; // ebx
  int v26; // eax
  HRGN v27; // r12
  __int64 v29; // rax
  int v30; // ecx
  int v31; // edx
  int v32; // r8d
  int v33; // ebx
  bool v34; // sf
  int v35; // eax
  int v36; // ecx
  int v37; // ecx
  CTopLevelWindow *v38; // rcx
  int v39; // r9d
  int MustBeOpaque; // eax
  int v41; // r12d
  LONG v42; // ebx
  int v43; // r10d
  LONG v44; // eax
  LONG v45; // eax
  int v46; // r11d
  HRGN RoundRectRgnCoerceInvalid; // rax
  signed __int32 v48; // eax
  DWORD v49; // edx
  unsigned int v50; // ecx
  DWORD v51; // r8d
  int v52; // eax
  int v53; // eax
  signed __int32 v54; // eax
  int v55; // eax
  signed __int32 v56; // eax
  DWORD v57; // edx
  unsigned int v58; // ecx
  DWORD v59; // r8d
  int v60; // r9d
  signed __int32 LastError; // eax
  unsigned int v62; // [rsp+28h] [rbp-69h]
  unsigned int v63; // [rsp+28h] [rbp-69h]
  HRGN ho; // [rsp+38h] [rbp-59h]
  int hoa; // [rsp+38h] [rbp-59h]
  HRGN hrgnDst; // [rsp+40h] [rbp-51h] BYREF
  int v67; // [rsp+48h] [rbp-49h]
  int v68; // [rsp+4Ch] [rbp-45h]
  int v69; // [rsp+50h] [rbp-41h]
  int v70; // [rsp+54h] [rbp-3Dh]
  tagRECT rc; // [rsp+58h] [rbp-39h] BYREF
  struct tagRECT Src; // [rsp+68h] [rbp-29h] BYREF
  struct tagRECT v73; // [rsp+78h] [rbp-19h] BYREF
  LONG v74; // [rsp+88h] [rbp-9h]
  LONG v75; // [rsp+8Ch] [rbp-5h]
  LONG v76; // [rsp+90h] [rbp-1h]
  LONG v77; // [rsp+94h] [rbp+3h]
  LONG v78; // [rsp+98h] [rbp+7h]
  LONG v79; // [rsp+9Ch] [rbp+Bh]
  LONG right; // [rsp+A0h] [rbp+Fh]
  LONG v81; // [rsp+A4h] [rbp+13h]
  LONG v82; // [rsp+A8h] [rbp+17h]
  int v83; // [rsp+ACh] [rbp+1Bh]
  LONG v84; // [rsp+B0h] [rbp+1Fh]
  int v85; // [rsp+B4h] [rbp+23h]

  ho = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  hrgnDst = 0LL;
  *(_QWORD *)&Src.left = CTopLevelWindow::s_ChooseWindowFrameFromStyle(
                           *((_DWORD *)this + 156),
                           1,
                           (*(_BYTE *)(*((_QWORD *)this + 94) + 675LL) & 0x10) != 0);
  rc = *(tagRECT *)(*((_QWORD *)this + 94) + 48LL);
  rc.left = _mm_cvtsi128_si32((__m128i)rc);
  OffsetRect(&rc, -rc.left, -rc.top);
  rc.right -= *((_DWORD *)this + 166);
  rc.top += *((_DWORD *)this + 167);
  rc.bottom -= *((_DWORD *)this + 168);
  v4 = *((_DWORD *)this + 163) - *((_DWORD *)this + 167);
  v5 = *((unsigned int *)this + 165);
  rc.left += v5;
  v6 = *((_DWORD *)this + 161) - v5;
  v7 = *((_DWORD *)this + 164) - *((_DWORD *)this + 168);
  v8 = *((_DWORD *)this + 162) - *((_DWORD *)this + 166);
  v68 = v4;
  v70 = v7;
  v67 = (int)((double)dword_180148440 * *((double *)CDesktopManager::s_pDesktopManagerInstance + 53));
  IsHighContrastMode = CDesktopManager::IsHighContrastMode(v5, v9, v10, v11);
  v14 = 0LL;
  if ( !IsHighContrastMode )
  {
    v15 = *((_QWORD *)this + 94);
    if ( (*(_DWORD *)(v15 + 96) || *(_DWORD *)(v15 + 100) || *(_DWORD *)(v15 + 108)) && (*(_BYTE *)(v15 + 673) & 4) == 0 )
    {
      LOBYTE(v14) = 1;
      LOBYTE(v13) = 1;
      CTopLevelWindow::GetActualWindowRect(this, &Src, v13, v14, 0);
      v55 = CLegacyNonClientBackground::SetBorderRegion(*((CLegacyNonClientBackground **)this + 39), &Src);
      v25 = v55;
      if ( v55 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F9A8, 10LL, v55, 0x138Cu);
        return (unsigned int)v25;
      }
    }
    else
    {
      v16 = (CLegacyNonClientBackground *)*((_QWORD *)this + 39);
      v17 = (CBaseObject *)*((_QWORD *)v16 + 40);
      if ( v17 )
      {
        *((_QWORD *)v16 + 40) = 0LL;
        CBaseObject::Release(v17);
        CLegacyNonClientBackground::DirtyForRebuild(v16);
      }
    }
LABEL_6:
    if ( v6 < 0 )
    {
      v6 = 0;
    }
    v18 = rc.top + v67;
    v19 = v6 + rc.left;
    Src.left = v6 + rc.left;
    if ( v8 < 0 )
    {
      v8 = 0;
    }
    Src.top = rc.top + v67;
    v20 = rc.top + v68;
    v21 = rc.right - v8;
    Src.right = rc.right - v8;
    Src.bottom = rc.top + v68;
    SetLastError(0);
    v22 = 0x7FFFFFF;
    if ( v20 <= -134217728 )
    {
      v20 = -134217728;
    }
    else if ( v20 >= 0x7FFFFFF )
    {
      v20 = 0x7FFFFFF;
    }
    if ( v21 <= -134217728 )
    {
      v21 = -134217728;
    }
    else if ( v21 >= 0x7FFFFFF )
    {
      v21 = 0x7FFFFFF;
    }
    if ( v18 <= -134217728 )
    {
      v18 = -134217728;
    }
    else if ( v18 >= 0x7FFFFFF )
    {
      v18 = 0x7FFFFFF;
    }
    if ( v19 <= -134217728 )
    {
      v19 = -134217728;
    }
    else if ( v19 >= 0x7FFFFFF )
    {
      goto LABEL_22;
    }
    v22 = v19;
LABEL_22:
    RectRgn = CreateRectRgn(v22, v18, v21, v20);
    v2 = RectRgn;
    if ( RectRgn )
    {
      v24 = CTopLevelWindow::ApplyMaximizedClip(this, RectRgn);
      v25 = v24;
      if ( v24 < 0 )
      {
        v63 = 5021;
LABEL_98:
        v60 = v24;
        goto LABEL_99;
      }
      v26 = HrgnFromRects(&Src, 1u, &hrgnDst);
      v25 = v26;
      if ( v26 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F9A8, 10LL, v26, 0x13A3u);
        v3 = hrgnDst;
        goto LABEL_27;
      }
      SetLastError(0);
      v3 = hrgnDst;
      if ( CombineRgn(hrgnDst, hrgnDst, v2, 1) )
      {
        v24 = CLegacyNonClientBackground::SetCaptionRegion(*((CLegacyNonClientBackground **)this + 39), v3);
        v25 = v24;
        if ( v24 >= 0 )
        {
LABEL_27:
          v27 = ho;
          goto LABEL_28;
        }
        v63 = 5030;
        goto LABEL_98;
      }
      LastError = GetLastError();
      v25 = LastError;
      if ( LastError > 0 )
      {
        v25 = (unsigned __int16)LastError | 0x80070000;
      }
      v63 = 5029;
      if ( v25 >= 0 )
      {
        v25 = -2003304445;
      }
    }
    else
    {
      v56 = GetLastError();
      v25 = v56;
      if ( v56 > 0 )
      {
        v25 = (unsigned __int16)v56 | 0x80070000;
      }
      if ( v25 >= 0 )
      {
        v25 = CheckGUIHandleQuota(v58, v57, v59);
      }
      v63 = 5019;
    }
    v60 = v25;
LABEL_99:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F9A8, 10LL, v60, v63);
    goto LABEL_27;
  }
  v29 = *((_QWORD *)this + 46);
  v30 = 0;
  v31 = 0;
  v32 = 0;
  if ( v29 )
  {
    v30 = *(_DWORD *)(v29 + 24);
    v31 = *(_DWORD *)(*((_QWORD *)this + 47) + 24LL);
    v32 = *(_DWORD *)(*((_QWORD *)this + 49) + 28LL);
  }
  v33 = 0;
  v34 = v6 - v30 < 0;
  v35 = v6 - v30;
  v36 = 0;
  if ( !v34 )
  {
    v33 = v35;
  }
  if ( v8 - v31 >= 0 )
  {
    v36 = v8 - v31;
  }
  v69 = v36;
  v37 = 0;
  if ( v7 - v32 >= 0 )
  {
    v37 = v7 - v32;
  }
  hoa = v37;
  if ( CTopLevelWindow::TreatAsActiveWindow(this)
    || (MustBeOpaque = CTopLevelWindow::EdgeBorderMustBeOpaque(v38), v39 = 0, MustBeOpaque) )
  {
    v41 = v39;
  }
  else
  {
    v41 = (int)*((double *)CDesktopManager::s_pDesktopManagerInstance + 53);
  }
  v42 = v41 + rc.left + v33;
  v73.top = rc.top + v41;
  v73.right = rc.right - v69 - v41;
  v43 = rc.bottom - v70;
  v76 = v6 + rc.left;
  v44 = rc.bottom - v70;
  right = v73.right;
  if ( rc.top + v68 > rc.bottom - v70 )
  {
    v44 = rc.top + v68;
  }
  v84 = rc.right - v69 - v41;
  v77 = v44;
  v73.left = v42;
  v45 = rc.bottom - v70;
  v73.bottom = rc.top + v67;
  if ( rc.top + v68 > v43 )
  {
    v45 = rc.top + v68;
  }
  v74 = v42;
  v75 = rc.top + v67;
  v78 = rc.right - v8;
  v79 = rc.top + v67;
  if ( v43 < 0 )
  {
    v43 = 0;
  }
  v81 = v45;
  v46 = rc.bottom - hoa - v41;
  v82 = v42;
  v83 = v43;
  if ( v46 < 0 )
  {
    v46 = 0;
  }
  v85 = v46;
  SetLastError(0);
  RoundRectRgnCoerceInvalid = CreateRoundRectRgnCoerceInvalid(
                                rc.left,
                                rc.top,
                                rc.right,
                                rc.bottom,
                                2 * *(_DWORD *)(*(_QWORD *)&Src.left + 1864LL),
                                2 * *(_DWORD *)(*(_QWORD *)&Src.left + 1864LL));
  ho = RoundRectRgnCoerceInvalid;
  v27 = RoundRectRgnCoerceInvalid;
  if ( RoundRectRgnCoerceInvalid )
  {
    v52 = CTopLevelWindow::ApplyMaximizedClip(this, RoundRectRgnCoerceInvalid);
    v25 = v52;
    if ( v52 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F9A8, 10LL, v52, 0x1379u);
LABEL_62:
      DeleteObject(v27);
LABEL_31:
      if ( v2 )
      {
        DeleteObject(v2);
      }
      return (unsigned int)v25;
    }
    v53 = HrgnFromRects(&v73, 4u, &hrgnDst);
    v25 = v53;
    if ( v53 >= 0 )
    {
      SetLastError(0);
      v3 = hrgnDst;
      if ( CombineRgn(hrgnDst, hrgnDst, v27, 1) )
      {
        v25 = CLegacyNonClientBackground::SetBorderRegion(*((CLegacyNonClientBackground **)this + 39), v3);
        if ( v25 >= 0 )
        {
          ReleaseGDIObject<HRGN__ *>((void **)&hrgnDst);
          v3 = hrgnDst;
          goto LABEL_6;
        }
        v62 = 4994;
      }
      else
      {
        v54 = GetLastError();
        v25 = v54;
        if ( v54 > 0 )
        {
          v25 = (unsigned __int16)v54 | 0x80070000;
        }
        v62 = 4993;
        if ( v25 >= 0 )
        {
          v25 = -2003304445;
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F9A8, 10LL, v25, v62);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F9A8, 10LL, v53, 0x137Fu);
      v3 = hrgnDst;
    }
LABEL_28:
    if ( v3 )
    {
      DeleteObject(v3);
    }
    if ( !v27 )
    {
      goto LABEL_31;
    }
    goto LABEL_62;
  }
  v48 = GetLastError();
  v25 = v48;
  if ( v48 > 0 )
  {
    v25 = (unsigned __int16)v48 | 0x80070000;
  }
  if ( v25 >= 0 )
  {
    v25 = CheckGUIHandleQuota(v50, v49, v51);
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F9A8, 10LL, v25, 0x1377u);
  return (unsigned int)v25;
}
