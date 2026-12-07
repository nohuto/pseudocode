/*
 * XREFs of xxxSBWndProc
 * Callers:
 *     ?xxxWrapSBWndProc@@YA_JPEAUtagWND@@I_K_J1@Z
 * Callees:
 *     ?SBSetParms@@YAHPEAUtagSBDATA@@PEAUtagSCROLLINFO@@PEAHPEAJ@Z
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?xxxEnableSBCtlArrows@@YAHPEAUtagWND@@I@Z
 *     ?xxxGetColorObjects@@YAPEAUHBRUSH__@@PEAUtagWND@@PEAUHDC__@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?zzzSetSBCaretPos@@YAXPEAUtagSBWND@@@Z
 *     __security_check_cookie
 *     _ClientToScreen
 *     _FChildVisible
 *     _SBGetParms
 *     ConstrainWindowSIZERECT
 *     DrawSize
 *     DrawThumb2
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SBCtlSetup
 *     SetOrClrWF
 *     UserSetLastError
 *     xxxBeginPaint
 *     xxxCreateCaret
 *     xxxDefWindowProc
 *     xxxDoScrollMenu
 *     xxxEnableScrollBar
 *     xxxEndPaint
 *     xxxGetScrollBarInfo
 *     xxxMoveWindow
 *     xxxSBTrackInit
 *     xxxSendTransformableMessageTimeout
 *     xxxValidateClassAndSize
 *     xxxWindowEvent
 *     zzzDestroyCaret
 *     zzzHideCaret
 *     zzzShowCaret
 */

unsigned __int64 __fastcall xxxSBWndProc(struct tagWND *a1, unsigned int a2, _DWORD *a3, struct tagSCROLLINFO *a4)
{
  int v4; // esi
  __int16 v9; // r15
  __int64 v10; // r8
  unsigned __int64 result; // rax
  __int64 v12; // r14
  __int64 v13; // rdx
  unsigned __int8 v14; // r11
  int v15; // r9d
  bool v16; // zf
  int v17; // r9d
  struct tagWND *v18; // r10
  int v19; // r8d
  int v20; // r8d
  int v21; // r9d
  UINT nPage; // r13d
  char v23; // cl
  int nMax; // ebx
  int nMin; // r10d
  int fMask; // r8d
  UINT cbSize; // ecx
  int v28; // eax
  int v29; // ecx
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // ebx
  UINT v32; // eax
  int v33; // eax
  int v34; // ecx
  int v35; // ecx
  int v36; // eax
  UINT v37; // eax
  UINT v38; // eax
  int v39; // eax
  UINT v40; // eax
  int v41; // eax
  UINT v42; // eax
  int v43; // eax
  int v44; // edi
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // r8
  unsigned __int64 *v50; // r9
  unsigned int v51; // eax
  HDC DCEx; // rsi
  HBRUSH ColorObjects; // rbx
  __int64 v54; // rdi
  HDC v55; // rdx
  HDC v56; // r12
  __int64 v57; // rax
  __int64 v58; // rax
  int v59; // edi
  __int64 v60; // r13
  __int64 v61; // rcx
  __int64 v62; // rax
  char v63; // di
  char v64; // bl
  unsigned __int64 *v65; // r10
  int v66; // ebx
  int v67; // ebx
  int v68; // ebx
  int v69; // ebx
  int v70; // ebx
  int v71; // ebx
  unsigned __int16 v72; // r8
  int v73; // ebx
  int v74; // ebx
  int v75; // ebx
  int v76; // ebx
  int v77; // ebx
  int v78; // ebx
  int v79; // [rsp+50h] [rbp-B0h] BYREF
  int v80; // [rsp+54h] [rbp-ACh] BYREF
  int v81; // [rsp+58h] [rbp-A8h]
  UINT v82; // [rsp+5Ch] [rbp-A4h]
  __int64 v83; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v84; // [rsp+68h] [rbp-98h] BYREF
  UINT v85; // [rsp+70h] [rbp-90h]
  int v86; // [rsp+74h] [rbp-8Ch]
  int v87; // [rsp+78h] [rbp-88h]
  __int128 v88; // [rsp+80h] [rbp-80h] BYREF
  __int64 v89; // [rsp+90h] [rbp-70h]
  __int128 v90; // [rsp+98h] [rbp-68h] BYREF
  __int64 v91; // [rsp+A8h] [rbp-58h]
  int v92; // [rsp+B0h] [rbp-50h]
  __int64 v93[10]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = 0;
  v80 = 0;
  v83 = 0LL;
  memset_0(v93, 0, 0x48uLL);
  v84 = 0LL;
  v89 = 0LL;
  v91 = 0LL;
  v92 = 0;
  v88 = 0LL;
  v90 = 0LL;
  if ( *((_QWORD *)a1 + 2) != gptiCurrent )
  {
    v79 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 2842);
  }
  v9 = 1;
  if ( !(unsigned int)xxxValidateClassAndSize(
                        (__int64)a1,
                        a2,
                        (unsigned __int64)a3,
                        (unsigned __int64)a4,
                        666,
                        1,
                        (__int64 *)&v84) )
  {
    return v84;
  }
  v12 = *((_QWORD *)a1 + 35);
  *(_QWORD *)v12 = a1;
  v13 = *((_QWORD *)a1 + 5);
  v14 = *(_BYTE *)(v13 + 28);
  v87 = v14;
  v15 = v14 & 0x18;
  v81 = v15;
  if ( a2 <= 0xE2 )
  {
    if ( a2 != 226 )
    {
      if ( a2 <= 0x14 )
      {
        if ( a2 != 20 )
        {
          if ( a2 != 1 )
          {
            switch ( a2 )
            {
              case 5u:
                if ( *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 120LL) != a1 )
                {
                  return 0LL;
                }
                zzzDestroyCaret();
                break;
              case 7u:
                break;
              case 8u:
                zzzDestroyCaret();
                return 0LL;
              case 0xAu:
                _InterlockedAdd(&glSendMessage, 1u);
                return xxxSendTransformableMessageTimeout(
                         (unsigned __int64 *)a1,
                         0xE4u,
                         -(__int64)(a3 == 0LL) & 3,
                         0LL,
                         0,
                         0,
                         0LL,
                         1,
                         1);
              default:
                v16 = a2 == 15;
                goto LABEL_111;
            }
            SBCtlSetup(v12);
            v17 = *(_DWORD *)(v12 + 8);
            v18 = *(struct tagWND **)v12;
            if ( v17 )
            {
              v19 = *(_DWORD *)(*((_QWORD *)v18 + 5) + 96LL) - *(_DWORD *)(*((_QWORD *)v18 + 5) + 88LL);
            }
            else
            {
              v19 = *(_DWORD *)(v12 + 48);
            }
            v20 = v19 - 4;
            if ( v17 )
            {
              v21 = *(_DWORD *)(v12 + 48);
            }
            else
            {
              v21 = *(_DWORD *)(*((_QWORD *)v18 + 5) + 100LL) - *(_DWORD *)(*((_QWORD *)v18 + 5) + 92LL);
            }
            xxxCreateCaret(*(struct tagWND **)v12, (HBRUSH)1, v20, v21 - 4);
            zzzSetSBCaretPos((struct tagSBWND *)v12);
            zzzShowCaret(*(struct tagWND **)v12);
            return 0LL;
          }
          if ( !a4 )
          {
            UserSetLastError(87);
            return 0LL;
          }
          nPage = a4[1].nPage;
          v23 = *(_BYTE *)(v13 + 31) & 0xC0;
          nMax = a4[1].nMax;
          nMin = a4[1].nMin;
          fMask = a4[1].fMask;
          if ( nPage == 0x80000000 )
          {
            if ( v23 )
            {
              nPage = 0;
            }
            else
            {
              nPage = *(_DWORD *)(v13 + 88);
            }
          }
          v82 = nPage;
          if ( nMax == 0x80000000 )
          {
            if ( v23 )
            {
              nMax = 0;
            }
            else
            {
              nMax = *(_DWORD *)(v13 + 92);
            }
          }
          v81 = nMax;
          if ( nMin == 0x80000000 )
          {
            if ( v23 )
            {
              nMin = 0;
            }
            else
            {
              nMin = *(_DWORD *)(v13 + 96) - *(_DWORD *)(v13 + 88);
            }
          }
          if ( fMask == 0x80000000 )
          {
            if ( v23 )
            {
              fMask = 0;
            }
            else
            {
              fMask = *(_DWORD *)(v13 + 100) - *(_DWORD *)(v13 + 92);
            }
          }
          v16 = (*(_BYTE *)(v13 + 21) & 2) == 0;
          v80 = nMin + nPage;
          v79 = nMax + fMask;
          if ( v16 )
          {
            *(_DWORD *)(v13 + 28) &= 0xFFCFFFFF;
            a1 = *(struct tagWND **)v12;
          }
          if ( (v14 & 0x18) == 0 )
          {
            cbSize = a4->cbSize;
            a1 = *(struct tagWND **)v12;
            v28 = (unsigned __int16)a4->cbSize;
            *(_DWORD *)(v12 + 16) = v28;
            *(_DWORD *)(v12 + 28) = v28;
            *(_DWORD *)(v12 + 20) = HIWORD(cbSize);
            v29 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 28LL) & 1;
            *(_DWORD *)(v12 + 24) = 0;
            *(_DWORD *)(v12 + 8) = v29;
          }
          if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL) & 0x8000000) != 0 )
          {
            *(_DWORD *)(v12 + 12) = 3;
          }
          if ( (v14 & 6) == 0 )
          {
            return 0LL;
          }
          if ( (v14 & 0x18) != 0 )
          {
            DpiForSystem = GetDpiForSystem();
            DpiDependentMetric = GetDpiDependentMetric(0, DpiForSystem);
            v32 = GetDpiForSystem();
            v33 = GetDpiDependentMetric(1, v32);
            v34 = v79 - v33;
            if ( (v87 & 4) == 0 )
            {
              v34 = v81;
            }
            nPage = v80 - DpiDependentMetric;
            v81 = v34;
            if ( (v87 & 4) == 0 )
            {
              nPage = v82;
            }
            v35 = DpiDependentMetric + nPage;
            nMax = v81;
            v36 = v81 + v33;
            goto LABEL_64;
          }
          if ( (v14 & 1) != 0 )
          {
            if ( (v14 & 2) != 0 )
            {
              v37 = GetDpiForSystem();
              v35 = GetDpiDependentMetric(0, v37) + nPage;
            }
            else
            {
              v38 = GetDpiForSystem();
              v39 = GetDpiDependentMetric(0, v38);
              v35 = v80;
              nPage = v80 - v39;
            }
          }
          else
          {
            if ( (v14 & 2) != 0 )
            {
              v40 = GetDpiForSystem();
              v41 = GetDpiDependentMetric(1, v40);
              v35 = v80;
              v36 = nMax + v41;
LABEL_64:
              v84 = __PAIR64__(nMax, nPage);
              v85 = v35 - nPage;
              v86 = v36 - nMax;
              ConstrainWindowSIZERECT((int *)&v84);
              xxxMoveWindow(*(struct tagWND **)v12, (unsigned int)v84, HIDWORD(v84), v85, v86, 0);
              return 0LL;
            }
            v42 = GetDpiForSystem();
            v43 = GetDpiDependentMetric(1, v42);
            v35 = v80;
            nMax = v79 - v43;
          }
          v36 = v79;
          goto LABEL_64;
        }
        return 1LL;
      }
      if ( a2 != 123 )
      {
        if ( a2 == 132 )
        {
          if ( (v14 & 0x10) != 0 )
          {
            return (((*(_BYTE *)(v13 + 26) ^ *(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 13) + 40LL) + 25LL)) & 0x40 ^ 0x40uLL) >> 6) | 0x10;
          }
          return xxxDefWindowProc(a1, a2, (unsigned __int64)a3, (unsigned __int64)a4);
        }
        if ( a2 == 135 )
        {
          return 1LL;
        }
        if ( a2 != 224 )
        {
          if ( a2 == 225 )
          {
            return *(int *)(v12 + 28);
          }
          return xxxDefWindowProc(a1, a2, (unsigned __int64)a3, (unsigned __int64)a4);
        }
        v44 = (int)a4;
        DWORD1(v90) = 4100;
        HIDWORD(v91) = (_DWORD)a3;
        goto LABEL_90;
      }
      ThreadLock(*((_QWORD *)a1 + 13), (__int64)&v88);
      xxxDoScrollMenu(
        *(struct tagWND **)(*(_QWORD *)v12 + 104LL),
        *(struct tagWND **)v12,
        *(_DWORD *)(v12 + 8),
        (unsigned __int64)a4);
LABEL_77:
      ThreadUnlock1(v46, v45, v47);
      return 0LL;
    }
    v44 = 0;
LABEL_89:
    *((_QWORD *)&v90 + 1) = __PAIR64__((unsigned int)a4, (unsigned int)a3);
    DWORD1(v90) = 4097;
LABEL_90:
    a4 = (struct tagSCROLLINFO *)&v90;
    LODWORD(v90) = 28;
    goto LABEL_91;
  }
  if ( a2 > 0xEB )
  {
    switch ( a2 )
    {
      case 0x100u:
        if ( (unsigned __int64)a3 > 0x28 )
        {
          return 0LL;
        }
        v73 = (_DWORD)a3 - 33;
        if ( v73 )
        {
          v74 = v73 - 1;
          if ( v74 )
          {
            v75 = v74 - 1;
            if ( v75 )
            {
              v76 = v75 - 1;
              if ( v76 )
              {
                v77 = v76 - 1;
                if ( v77 && (v78 = v77 - 1) != 0 )
                {
                  if ( (unsigned int)(v78 - 1) > 1 )
                  {
                    return 0LL;
                  }
                }
                else
                {
                  v9 = 0;
                }
              }
              else
              {
                v9 = 6;
              }
            }
            else
            {
              v9 = 7;
            }
          }
          else
          {
            v9 = 3;
          }
        }
        else
        {
          v9 = 2;
        }
        v72 = v9;
        break;
      case 0x101u:
        if ( (unsigned __int64)a3 > 0x28 )
        {
          return 0LL;
        }
        v66 = (_DWORD)a3 - 33;
        if ( v66 )
        {
          v67 = v66 - 1;
          if ( v67 )
          {
            v68 = v67 - 1;
            if ( v68 )
            {
              v69 = v68 - 1;
              if ( v69 )
              {
                v70 = v69 - 1;
                if ( v70 )
                {
                  v71 = v70 - 1;
                  if ( v71 )
                  {
                    if ( (unsigned int)(v71 - 1) > 1 )
                    {
                      return 0LL;
                    }
                  }
                }
              }
            }
          }
        }
        v72 = 8;
        break;
      case 0x201u:
        goto LABEL_124;
      case 0x203u:
        v60 = 61488LL;
        if ( (v14 & 0x18) == 0 )
        {
LABEL_124:
          if ( (v14 & 0x18) == 0 )
          {
            if ( (*(_BYTE *)(v13 + 30) & 1) != 0 )
            {
              xxxSetFocus(a1, (WPP_TRACE_CONTROL_BLOCK *)v13, v10);
            }
            zzzHideCaret(*(struct tagWND **)v12);
            SBCtlSetup(v12);
            LOBYTE(v4) = _GetKeyState(16) < 0;
            xxxSBTrackInit(*(struct tagWND **)v12, (__int64)a4, 0, v4);
            return 0LL;
          }
          v60 = 61440LL;
        }
        LODWORD(v83) = (__int16)a4;
        HIDWORD(v83) = SWORD1(a4);
        ClientToScreen((__int64)a1, &v83);
        v61 = *((_QWORD *)a1 + 13);
        v62 = *(_QWORD *)(v61 + 40);
        v63 = *(_BYTE *)(v62 + 26);
        v64 = *(_BYTE *)(v62 + 25);
        ThreadLock(v61, (__int64)&v88);
        v65 = *(unsigned __int64 **)(*(_QWORD *)v12 + 104LL);
        _InterlockedAdd(&glSendMessage, 1u);
        xxxSendTransformableMessageTimeout(
          v65,
          0x112u,
          v60 | ((((v63 & 0x40) == 0) ^ (unsigned __int64)((v64 & 0x40) != 0)) + 7),
          (__int128 *)((unsigned __int16)v83 | (WORD2(v83) << 16)),
          0,
          0,
          0LL,
          1,
          1);
        goto LABEL_77;
      default:
        v16 = a2 == 792;
LABEL_111:
        if ( !v16 )
        {
          return xxxDefWindowProc(a1, a2, (unsigned __int64)a3, (unsigned __int64)a4);
        }
        v56 = (HDC)a3;
        if ( !a3 )
        {
          v57 = xxxBeginPaint((HWND)a1, (__int64)v93);
          v15 = v81;
          v56 = (HDC)v57;
        }
        if ( v15 )
        {
          v58 = *(_QWORD *)(*(_QWORD *)v12 + 40LL);
          v59 = *(_BYTE *)(v58 + 30) & 4;
          if ( (*(_BYTE *)(v58 + 30) & 4) == 0 )
          {
            SetOrClrWF(1, *(struct tagWND **)v12, 0xE04u, 1);
          }
          DrawSize(*(_QWORD *)v12, (__int64)v56, 0, 0);
          if ( !v59 )
          {
            SetOrClrWF(0, *(struct tagWND **)v12, 0xE04u, 1);
          }
        }
        else
        {
          SBCtlSetup(v12);
          xxxDrawSB2(*(struct tagWND **)v12, (__m128i *)(v12 + 16), v56, *(_DWORD *)(v12 + 8), *(_DWORD *)(v12 + 12));
        }
        if ( !a3 )
        {
          xxxEndPaint(*(__int64 **)v12, v93);
        }
        return 0LL;
    }
    xxxDoScroll(a1, *((struct tagWND **)a1 + 13), v72, 0, *(_DWORD *)(v12 + 8));
    return 0LL;
  }
  switch ( a2 )
  {
    case 0xEBu:
      LODWORD(result) = xxxGetScrollBarInfo((unsigned __int64 *)a1, -4, (__int64)a4);
      return (int)result;
    case 0xE3u:
      *a3 = *(_DWORD *)(v12 + 16);
      a4->cbSize = *(_DWORD *)(v12 + 20);
      return *(unsigned __int16 *)(v12 + 16) | ((unsigned __int64)*(unsigned __int16 *)(v12 + 20) << 16);
    case 0xE4u:
      LODWORD(result) = xxxEnableSBCtlArrows(a1, (int)a3);
      return (int)result;
    case 0xE6u:
      v44 = 1;
      goto LABEL_89;
  }
  if ( a2 != 233 )
  {
    if ( a2 != 234 )
    {
      return xxxDefWindowProc(a1, a2, (unsigned __int64)a3, (unsigned __int64)a4);
    }
    LODWORD(result) = SBGetParms((__int64)a1, 2, (_DWORD *)(v12 + 16), a4);
    return (int)result;
  }
  v44 = (int)a3;
LABEL_91:
  v79 = 1;
  if ( (unsigned int)SBSetParms((struct tagSBDATA *)(v12 + 16), a4, &v79, &v80) )
  {
    xxxWindowEvent(0x800Eu, *(struct tagWND **)v12, -4, 0, 1);
  }
  if ( v44 )
  {
    zzzHideCaret(*(struct tagWND **)v12);
    SBCtlSetup(v12);
    zzzSetSBCaretPos((struct tagSBWND *)v12);
    if ( (unsigned int)FChildVisible(*(_QWORD *)v12, v48, v49, *(_QWORD *)v12) )
    {
      if ( v79 || (a4->fMask & 8) == 0 )
      {
        v51 = 0;
      }
      else
      {
        v51 = 3;
      }
      xxxEnableScrollBar(v50, 2, v51);
      DCEx = _GetDCEx(*(HWND *)v12, 0LL, 0x10001u);
      ColorObjects = (HBRUSH)xxxGetColorObjects(*(struct tagWND **)v12, (__int64)DCEx);
      v54 = GreSelectBrush((__int64)DCEx, (__int64)ColorObjects);
      DrawThumb2(*(_QWORD *)v12, (_DWORD *)(v12 + 16), DCEx, ColorObjects, *(_DWORD *)(v12 + 8), *(_DWORD *)(v12 + 12));
      GreSelectBrush((__int64)DCEx, v54);
      _ReleaseDC((HWND)DCEx, v55);
    }
    zzzShowCaret(*(struct tagWND **)v12);
  }
  return v80;
}
