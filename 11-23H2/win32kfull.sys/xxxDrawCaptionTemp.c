/*
 * XREFs of xxxDrawCaptionTemp
 * Callers:
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     NtUserDrawCaption
 *     NtUserDrawCaptionTemp
 *     xxxDrawCaptionBar
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?FillCaptionGradient@@YAXPEAUHDC__@@PEBUtagRECT@@H@Z
 *     ?getStrName@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEBAPEAU_LARGE_UNICODE_STRING@@AEAU3@@Z
 *     ?GrepGetTextMetricsW@@YAHPEAUHDC__@@PEAU_TMW_INTERNAL@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _HasCaptionIcon
 *     CALL_LPK
 *     DrawTextExWorker
 *     FillRect
 *     GetDPIMetrics
 *     GetDPIServerInfo
 *     GreExtTextOutW
 *     GreGetLayout
 *     GreGetTextAlign
 *     GreGetTextExtentW
 *     GreSelectFontInternal
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetTextAlign
 *     GreSetTextColor
 *     memset_0
 *     TextCopy
 *     xxxClientExtTextOutW
 *     xxxClientGetTextExtentPointW
 *     xxxGetWindowSmIcon
 *     xxxGetWindowText
 */

__int64 __fastcall xxxDrawCaptionTemp(
        _QWORD *a1,
        Gre::Base *a2,
        struct tagRECT *a3,
        __int64 a4,
        struct tagCURSOR *a5,
        __int64 a6,
        __int16 a7)
{
  struct tagCURSOR *WindowSmIcon; // r13
  LONG left; // eax
  int v13; // ebx
  HBRUSH v14; // rax
  int v15; // r12d
  HBRUSH v16; // rax
  unsigned int Layout; // eax
  unsigned int v18; // ebx
  int v19; // r12d
  __int128 *v20; // r13
  __int64 v21; // r8
  int WindowText; // eax
  struct _LARGE_UNICODE_STRING *StrName; // rax
  __int64 v24; // r12
  unsigned __int64 v25; // rcx
  struct HOBJ__ **DPIMetrics; // rax
  __int64 v27; // rcx
  int v28; // edx
  __int64 DPIServerInfo; // rax
  int v30; // ebx
  __int64 v31; // rcx
  __int64 v32; // rax
  int TextMetricsW; // ebx
  int v34; // ecx
  WCHAR *v35; // r10
  __int64 v36; // rdx
  int TextAlign; // eax
  int v38; // eax
  WCHAR *SourceString; // r9
  int v40; // r8d
  int v41; // r10d
  int v42; // edx
  WCHAR *v43; // r8
  int v44; // r10d
  unsigned int v45; // eax
  int v46; // [rsp+40h] [rbp-C0h]
  HBRUSH v47; // [rsp+48h] [rbp-B8h]
  int v48; // [rsp+50h] [rbp-B0h]
  int v49; // [rsp+54h] [rbp-ACh]
  unsigned int v50; // [rsp+58h] [rbp-A8h]
  int v51; // [rsp+60h] [rbp-A0h]
  int v52; // [rsp+64h] [rbp-9Ch]
  struct tagSIZE v53; // [rsp+68h] [rbp-98h] BYREF
  struct tagTHREADINFO *v54; // [rsp+70h] [rbp-90h]
  __int128 v55; // [rsp+78h] [rbp-88h] BYREF
  __int128 v56; // [rsp+88h] [rbp-78h] BYREF
  struct tagDRAWTEXTPARAMS v57; // [rsp+98h] [rbp-68h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-50h]
  _OWORD v59[4]; // [rsp+B8h] [rbp-48h] BYREF
  _OWORD v60[5]; // [rsp+100h] [rbp+0h] BYREF
  char v61[512]; // [rsp+150h] [rbp+50h] BYREF

  WindowSmIcon = a5;
  *(_QWORD *)&v55 = a6;
  left = a3->left;
  v58 = a4;
  v50 = 1;
  v48 = 0;
  v53 = 0LL;
  v49 = 0;
  if ( a3->right <= left )
  {
    return 0LL;
  }
  if ( a1 && !a5 && (unsigned int)HasCaptionIcon((__int64)a1) && (a7 & 2) == 0 && (*(_BYTE *)(a1[5] + 30LL) & 8) != 0 )
  {
    WindowSmIcon = (struct tagCURSOR *)xxxGetWindowSmIcon((struct tagWND *)a1, a7 & 0x2000);
  }
  v46 = *(_DWORD *)(gpsi + 4572LL);
  if ( (a7 & 1) == 0 )
  {
    if ( (a7 & 0x10) != 0 )
    {
      v13 = *(_DWORD *)(gpsi + 4628LL);
      v14 = *(HBRUSH *)(gpsi + 4816LL);
      goto LABEL_19;
    }
    v15 = *(_DWORD *)(gpsi + 4644LL);
    v13 = *(_DWORD *)(gpsi + 4580LL);
    v16 = *(HBRUSH *)(gpsi + 4720LL);
    goto LABEL_21;
  }
  if ( (a7 & 0x10) == 0 )
  {
    v15 = *(_DWORD *)(gpsi + 4604LL);
    v13 = *(_DWORD *)(gpsi + 4576LL);
    v16 = *(HBRUSH *)(gpsi + 4712LL);
LABEL_21:
    v47 = v16;
    if ( (a7 & 0x20) == 0 )
    {
      goto LABEL_24;
    }
    v48 = 1;
LABEL_23:
    v46 = GreSetBkMode((__int64)a2, 1);
    goto LABEL_24;
  }
  if ( *(_WORD *)(gpsi + 6996LL) < 8u
    || (v13 = *(_DWORD *)(gpsi + 4648LL), v13 != *(_DWORD *)(gpsi + 4568LL))
    || v13 == *(_DWORD *)(gpsi + 4588LL) )
  {
    v15 = *(_DWORD *)(gpsi + 4628LL);
    v13 = *(_DWORD *)(gpsi + 4648LL);
    v47 = *(HBRUSH *)(gpsi + 4944LL);
    goto LABEL_23;
  }
  v14 = *(HBRUSH *)(gpsi + 4856LL);
LABEL_19:
  v15 = *(_DWORD *)(gpsi + 4640LL);
  v47 = v14;
LABEL_24:
  v51 = GreSetTextColor((__int64)a2, v15);
  v52 = GreSetBkColor((__int64)a2, v13);
  if ( WindowSmIcon && (a7 & 2) == 0 )
  {
    if ( (a7 & 4) != 0 )
    {
      Layout = GreGetLayout((__int64)a2);
      v18 = Layout;
      v19 = Layout & 1;
      if ( (Layout & 1) != 0 )
      {
        GreSetLayout((__int64)a2, 0xFFFFFFFFLL, Layout | 8);
      }
      DrawCaptionIcon(a2, a3, WindowSmIcon, v47, a7);
      if ( v19 )
      {
        GreSetLayout((__int64)a2, 0xFFFFFFFFLL, v18);
      }
    }
    else
    {
      a3->left += a3->bottom - a3->top;
    }
  }
  if ( (a7 & 8) == 0 )
  {
    goto LABEL_87;
  }
  v56 = 0LL;
  v20 = (__int128 *)v55;
  v54 = PtiCurrentShared();
  if ( !(_QWORD)v55 )
  {
    if ( a1 )
    {
      if ( (a7 & 0x2000) == 0 )
      {
        WindowText = xxxGetWindowText((struct tagWND *)a1, v61);
LABEL_39:
        v25 = (unsigned __int16)WindowText;
        LODWORD(v24) = WindowText;
        LOWORD(v25) = 2 * WindowText;
        LOWORD(v56) = 2 * WindowText;
LABEL_41:
        LOWORD(v25) = v25 + 2;
        *((_QWORD *)&v56 + 1) = v61;
        WORD1(v56) = v25;
        v20 = &v56;
        goto LABEL_45;
      }
      if ( *(_DWORD *)(a1[5] + 184LL) )
      {
        v55 = 0LL;
        StrName = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                    (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(a1 + 23),
                    (struct _LARGE_UNICODE_STRING *)&v55);
        WindowText = TextCopy((__int64)StrName, v61, 0xFFu);
        goto LABEL_39;
      }
    }
    *(_WORD *)v61 = 0;
    v25 = 0LL;
    LOWORD(v56) = 0;
    LODWORD(v24) = 0;
    goto LABEL_41;
  }
  v25 = *(unsigned __int16 *)(v55 + 2) - 2LL;
  if ( v25 >= *(unsigned __int16 *)v55 )
  {
    LOWORD(v25) = *(_WORD *)v55;
  }
  *(_WORD *)v55 = v25;
  v24 = (unsigned __int16)v25 >> 1;
  *(_WORD *)(*((_QWORD *)v20 + 1) + 2 * v24) = 0;
LABEL_45:
  if ( v58 )
  {
    *(_QWORD *)&v55 = GreSelectFontInternal((__int64)a2, v58, 1);
    memset_0(v60, 0, 0x44uLL);
    v32 = SGDGetSessionState(v31);
    EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v59, *(struct Gre::Full::SESSION_GLOBALS **)(v32 + 32));
    TextMetricsW = GrepGetTextMetricsW((__int64)a2, (struct _TMW_INTERNAL *)v60, 1027);
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v59);
    v59[0] = v60[0];
    if ( TextMetricsW )
    {
      v34 = v59[0];
    }
    else
    {
      v34 = *(_DWORD *)(GetDPIServerInfo() + 40);
    }
    v30 = (a3->top + a3->bottom - v34) / 2;
  }
  else
  {
    if ( (a7 & 2) != 0 )
    {
      DPIMetrics = GetDPIMetrics(v25, 2LL, v21);
      v27 = (__int64)DPIMetrics[4];
      v28 = *((_DWORD *)DPIMetrics + 11);
    }
    else
    {
      DPIServerInfo = GetDPIServerInfo();
      v27 = *(_QWORD *)(DPIServerInfo + 8);
      v28 = *(_DWORD *)(DPIServerInfo + 20);
    }
    v30 = (a3->top + a3->bottom - v28) / 2;
    *(_QWORD *)&v55 = GreSelectFontInternal((__int64)a2, v27, 1);
  }
  if ( v48 )
  {
    FillCaptionGradient((HDC)a2, a3, a7 & 1);
  }
  else
  {
    FillRect((HDC)a2, a3, v47);
  }
  if ( v47 == *(HBRUSH *)(gpsi + 4944LL) )
  {
    GreSetTextColor((__int64)a2, *(_DWORD *)(gpsi + 4640LL));
    GreSetBkColor((__int64)a2, *(_DWORD *)(gpsi + 4636LL));
  }
  if ( (unsigned int)CALL_LPK((__int64)v54) )
  {
    xxxClientGetTextExtentPointW(a2, v35, v24, &v53);
  }
  else
  {
    GreGetTextExtentW((__int64)a2, v35, v24, &v53);
  }
  if ( a1 && (*(_BYTE *)(a1[5] + 25LL) & 0x20) != 0 )
  {
    TextAlign = GreGetTextAlign((__int64)a2);
    v49 = GreSetTextAlign((__int64)a2, TextAlign | 0x100u);
  }
  if ( (a7 & 0x4000) != 0 || (_DWORD)v24 && (v36 = (unsigned int)(a3->right - a3->left - 2), v53.cx > (int)v36) )
  {
    *(_QWORD *)&v57.iRightMargin = 0LL;
    *(_QWORD *)&v57.cbSize = 20LL;
    v57.iLeftMargin = 2;
    if ( (a7 & 0x4000) != 0 )
    {
      v45 = 34853;
    }
    else if ( !a1 || (v45 = 34854, (*(_BYTE *)(a1[5] + 25LL) & 0x10) == 0) )
    {
      v45 = 34852;
    }
    DrawTextExWorker(a2, *((char **)v20 + 1), v24, a3, v45, &v57);
    v50 = 0;
  }
  else
  {
    if ( a1 && (*(_BYTE *)(a1[5] + 25LL) & 0x10) != 0 )
    {
      v38 = CALL_LPK((__int64)v54, v36, v53, *((_QWORD *)v20 + 1));
      v42 = v41 - v40 - 2;
      if ( v38 )
      {
        xxxClientExtTextOutW(a2, v42, v30, 4, a3, SourceString, v24);
      }
      else
      {
        GreExtTextOutW((__int64)a2, v42, v30, 4, a3, SourceString, v24);
      }
LABEL_83:
      if ( (*(_BYTE *)(a1[5] + 25LL) & 0x20) != 0 )
      {
        GreSetTextAlign((__int64)a2, v49);
      }
      goto LABEL_85;
    }
    if ( (unsigned int)CALL_LPK((__int64)v54, v36, *((_QWORD *)v20 + 1)) )
    {
      xxxClientExtTextOutW(a2, v44, v30, 4, a3, v43, v24);
    }
    else
    {
      GreExtTextOutW((__int64)a2, v44, v30, 4, a3, v43, v24);
    }
  }
  if ( a1 )
  {
    goto LABEL_83;
  }
LABEL_85:
  if ( (_QWORD)v55 )
  {
    GreSelectFontInternal((__int64)a2, v55, 1);
  }
LABEL_87:
  GreSetTextColor((__int64)a2, v51);
  GreSetBkColor((__int64)a2, v52);
  if ( v47 == *(HBRUSH *)(gpsi + 4944LL) )
  {
    GreSetBkMode((__int64)a2, v46);
  }
  return v50;
}
