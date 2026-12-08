/*
 * XREFs of xxxRealDrawMenuItem
 * Callers:
 *     xxxDrawState
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?MNDrawHilite@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?MNIspItemStringUnchanged@@YA_NPEAUtagITEM@@PEAG_K@Z
 *     ?SetupFakeMDIAppStuff@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     ?xxxSendMenuDrawItemMessage@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagWND@@@Z
 *     __security_check_cookie
 *     _DrawIconEx
 *     BitBltSysBmp
 *     BltColor
 *     Feature_2833225016__private_IsEnabledDeviceUsage
 *     FindCharPosition
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetDPIMetrics
 *     GetOemBitmapInfoForDpi
 *     GreCreateDIBitmapReal
 *     GreDecBitmapExclusiveRefCnt
 *     GreExtGetObjectW
 *     HMValidateHandleNoRip
 *     memset_0
 *     MNGetpItemIndex
 *     NtGdiAlphaBlend
 *     NtGdiBitBltInternal
 *     PrepareHDCBITSBitmap
 *     xxxGetWindowSmIcon
 *     xxxPSMGetTextExtent
 *     xxxPSMTextOut
 */

__int64 __fastcall xxxRealDrawMenuItem(Gre::Base *a1, __int64 *a2, int a3, int a4, int a5, int a6)
{
  __int64 v9; // rdx
  int v10; // r14d
  __int64 v11; // rdi
  int v12; // edx
  LONG v13; // esi
  __int64 v14; // rcx
  bool v15; // zf
  UINT DpiForSystem; // eax
  int v17; // r8d
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  HDC v24; // r14
  __int64 v25; // rbx
  UINT v26; // eax
  __int16 *OemBitmapInfoForDpi; // rax
  unsigned int v28; // ebx
  __int64 v29; // rax
  int v30; // r13d
  int DpiDependentMetric; // r14d
  int v32; // ebx
  __int64 v33; // rax
  struct tagWND *v34; // rbx
  __int64 WindowSmIcon; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  int v39; // r15d
  unsigned int v40; // r8d
  unsigned int v41; // ecx
  UINT v42; // eax
  __int64 v43; // rdx
  __int64 v44; // r8
  UINT v45; // eax
  int ObjectW; // eax
  __int64 v47; // rdx
  LONG v48; // r11d
  __int64 v49; // r15
  __int64 v50; // r12
  Gre::Base *CompatibleDC; // rbx
  __int64 v52; // rax
  struct HOBJ__ **v53; // r9
  __int64 v54; // r10
  unsigned int v55; // r8d
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // r11
  __int16 *v63; // rbx
  int v64; // r13d
  __int64 v65; // r14
  struct HOBJ__ **DPIMetrics; // rax
  __int64 v67; // r10
  struct HOBJ__ **v68; // rdx
  unsigned int v69; // r8d
  int v70; // eax
  unsigned int v71; // eax
  __int64 v72; // r10
  int v73; // r12d
  __int64 v74; // r15
  UINT v75; // eax
  char *v76; // rax
  __int64 v77; // r11
  int v78; // r12d
  __int64 v79; // rcx
  Gre::Base *v80; // r12
  __int64 v81; // r11
  int v82; // ebx
  UINT v83; // eax
  __int16 *v84; // rbx
  HDC v85; // r10
  _DWORD *v86; // r9
  int v87; // r11d
  int v88; // r8d
  LONG v89; // eax
  LONG v90; // r9d
  __int64 v91; // rcx
  int IsEnabledDeviceUsage; // eax
  unsigned int v93; // esi
  unsigned int v94; // r12d
  int v95; // esi
  __int64 v96; // rcx
  __int64 v97; // rcx
  int v98; // eax
  struct HOBJ__ **v99; // r15
  unsigned int v100; // r12d
  int v101; // r13d
  __int64 v102; // rsi
  __int64 v103; // rcx
  __int64 v104; // rcx
  int v105; // eax
  __int64 v106; // r11
  unsigned int v107; // r9d
  __int64 v108; // rcx
  int v109; // eax
  unsigned int v110; // edx
  unsigned int v111; // r8d
  int v113; // [rsp+70h] [rbp-90h]
  int v114; // [rsp+74h] [rbp-8Ch]
  unsigned int v115; // [rsp+74h] [rbp-8Ch]
  int v116; // [rsp+78h] [rbp-88h]
  unsigned int CharPosition; // [rsp+78h] [rbp-88h]
  __int64 v119; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v120[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v121; // [rsp+A0h] [rbp-60h]
  struct HOBJ__ **v122; // [rsp+A8h] [rbp-58h] BYREF
  BOOL v123; // [rsp+B0h] [rbp-50h]
  __int64 v124; // [rsp+B8h] [rbp-48h]
  __int128 v125; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v126; // [rsp+D0h] [rbp-30h]
  _OWORD v127[3]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v128[16]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v129; // [rsp+120h] [rbp+20h]
  unsigned __int16 v130; // [rsp+122h] [rbp+22h]
  __int16 v131; // [rsp+13Eh] [rbp+3Eh]
  int v132; // [rsp+140h] [rbp+40h]

  SmartObjStackRefBase<tagMENU>::Init(v120, 0LL);
  v9 = *a2;
  v121 = 0LL;
  v126 = 0LL;
  v10 = 0;
  v123 = 0;
  v125 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v120, v9);
  v11 = a2[1];
  v12 = *(_DWORD *)(*(_QWORD *)(*v120[0] + 40) + 40LL) & 1;
  v113 = v12;
  if ( v12 )
  {
    v13 = 2;
    if ( *(int *)(*(_QWORD *)(*v120[0] + 40) + 40LL) >= 0 )
    {
      if ( a5 )
      {
        v14 = *(_QWORD *)v11;
        if ( (*(_DWORD *)(*(_QWORD *)v11 + 4LL) & 8) != 0 )
        {
          v15 = *(_QWORD *)(v14 + 24) == 0LL;
        }
        else
        {
          v15 = *(_QWORD *)(v14 + 32) == 0LL;
        }
        LOBYTE(v10) = !v15;
      }
      else
      {
        v10 = DrawMenuItemCheckMark((HDC)a1, (struct tagITEM *)v11);
      }
      if ( (!_bittest((const signed __int32 *)(*(_QWORD *)(*v120[0] + 40) + 40LL), 0x1Au)
         || !*(_QWORD *)(*(_QWORD *)v11 + 96LL)
         || v10)
        && (**(_DWORD **)v11 & 0x2000) == 0 )
      {
        DpiForSystem = GetDpiForSystem();
        v13 = *((__int16 *)GetOemBitmapInfoForDpi(63LL, DpiForSystem) + 2) + 4;
      }
      v12 = v113;
    }
    else
    {
      v13 = 4;
    }
  }
  else
  {
    v13 = 0;
    if ( ((unsigned int)gpdwCPUserPreferencesMask & 0x80020000) != 0x80020000 )
    {
      v123 = *(char *)(*(_QWORD *)v11 + 4LL) < 0;
    }
  }
  if ( !*(_QWORD *)(*(_QWORD *)v11 + 96LL)
    || v10 && _bittest((const signed __int32 *)(*(_QWORD *)(*v120[0] + 40) + 40LL), 0x1Au) )
  {
    goto LABEL_99;
  }
  if ( a5 )
  {
    goto LABEL_49;
  }
  v17 = *(_DWORD *)(*(_QWORD *)v11 + 4LL);
  v18 = *(_QWORD *)(*(_QWORD *)v11 + 96LL);
  if ( (v17 & 0x20000000) != 0 )
  {
    if ( v18 == 1 )
    {
      goto LABEL_53;
    }
    v19 = v13;
    v20 = v18 - 2;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = v21 - 2;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( v23 )
          {
            if ( v23 != 1 )
            {
              v24 = (HDC)PrepareHDCBITSBitmap(0LL);
              if ( v24 )
              {
                v25 = *(_QWORD *)(*(_QWORD *)v11 + 96LL);
                v26 = GetDpiForSystem();
                OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi((unsigned int)(v25 + 79), v26);
                BltColor(
                  (HDC)a1,
                  0LL,
                  v24,
                  v13,
                  (unsigned int)(*(_DWORD *)(*(_QWORD *)v11 + 76LL) - OemBitmapInfoForDpi[3]) >> 1,
                  OemBitmapInfoForDpi[2],
                  OemBitmapInfoForDpi[3],
                  *OemBitmapInfoForDpi,
                  OemBitmapInfoForDpi[1],
                  1);
              }
              goto LABEL_99;
            }
            v28 = 25;
            v19 = v13 + 2;
          }
          else
          {
            v28 = 21;
          }
          goto LABEL_38;
        }
        v28 = 18;
      }
      else
      {
        v28 = 22;
        v19 = v13 + 2;
      }
    }
    else
    {
      v28 = 26;
    }
    if ( (v17 & 0x80u) != 0 )
    {
      ++v28;
    }
LABEL_38:
    BitBltSysBmp((__int64)a1, v19, 2, v28, 1);
LABEL_99:
    v39 = v113;
    goto LABEL_100;
  }
  if ( v18 == -1 )
  {
    xxxSendMenuDrawItemMessage((__int64)a1, 1, v120, v11, 1, v13, 0LL);
    goto LABEL_99;
  }
  if ( *(_WORD *)(gptiCurrent + 640LL) > 0x400u
    || (!*(_QWORD *)(*(_QWORD *)v11 + 56LL) || *(_QWORD *)(v11 + 24))
    && (v12
     || v11 != *(_QWORD *)(*v120[0] + 88)
     || *(_DWORD *)(*(_QWORD *)(*v120[0] + 40) + 44LL) <= 1u
     || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v120[0] + 88) + 96LL) + 96LL)
     || !*(_QWORD *)(v11 + 16)) )
  {
LABEL_49:
    v29 = *(_QWORD *)v11;
    v30 = *(_DWORD *)(*(_QWORD *)v11 + 104LL);
    DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v11 + 108LL);
    if ( v12 )
    {
      v32 = (*(_DWORD *)(v29 + 76) - DpiDependentMetric) / 2;
      if ( *(_DWORD *)(v29 + 76) - DpiDependentMetric <= 0 )
      {
        v32 = 0;
      }
      v116 = v32;
    }
    else
    {
      v42 = GetDpiForSystem();
      if ( DpiDependentMetric <= (int)GetDpiDependentMetric(26, v42) )
      {
        v45 = GetDpiForSystem();
        DpiDependentMetric = GetDpiDependentMetric(26, v45);
      }
      else
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v11 + 108LL);
      }
      v32 = 0;
      v116 = 0;
      if ( *(_QWORD *)(v11 + 24) )
      {
        v13 += *((_DWORD *)GetDPIMetrics(0LL, v43, v44) + 2);
      }
    }
    v124 = GreSelectBitmap(ghdcMem2, *(_QWORD *)(*(_QWORD *)v11 + 96LL));
    if ( !v124 )
    {
      goto LABEL_99;
    }
    memset_0(v128, 0, 0x68uLL);
    ObjectW = GreExtGetObjectW(*(HBRUSH *)(*(_QWORD *)v11 + 96LL), 104LL, (__int64)v128);
    v48 = 0;
    if ( !a5 || **(_DWORD **)v11 == 4 )
    {
      if ( ObjectW != 104 || v131 != 32 || v132 || **(_DWORD **)v11 == 4 )
      {
        if ( v129 * v130 == 1 )
        {
          v56 = 12060490;
        }
        else
        {
          v56 = (unsigned int)MNDrawHilite((__int64)v120, v11) != 0 ? 3342344 : 13369376;
        }
        NtGdiBitBltInternal(
          (HDC)a1,
          v123 + v13,
          v123 + v32,
          v30,
          DpiDependentMetric,
          ghdcMem2,
          v48,
          v48,
          v56,
          0xFFFFFF,
          v48);
      }
      goto LABEL_90;
    }
    v49 = 0LL;
    v114 = 33488896;
    v50 = 0LL;
    if ( a6 )
    {
      v122 = 0LL;
      memset(v127, 0, 44);
      CompatibleDC = (Gre::Base *)GreCreateCompatibleDC((__int64)a1);
      if ( !CompatibleDC )
      {
        goto LABEL_85;
      }
      memset((char *)&v127[1] + 4, 0, 24);
      LODWORD(v127[0]) = 40;
      *(_QWORD *)((char *)v127 + 4) = __PAIR64__(DpiDependentMetric, v30);
      *(_QWORD *)((char *)v127 + 12) = 2097153LL;
      v52 = GreCreateDIBitmapReal(
              (__int64)CompatibleDC,
              0,
              0LL,
              (unsigned int *)v127,
              0,
              0x2Cu,
              0,
              0LL,
              0,
              0LL,
              0,
              0LL,
              &v122);
      v49 = v52;
      if ( v52 )
      {
        v50 = GreSelectBitmap((__int64)CompatibleDC, v52);
        if ( v50 != -1 )
        {
          NtGdiAlphaBlend(
            CompatibleDC,
            0,
            0,
            v30,
            DpiDependentMetric,
            ghdcMem2,
            0,
            0,
            v30,
            DpiDependentMetric,
            33488896,
            0LL);
          if ( v30 * DpiDependentMetric > 0 )
          {
            v53 = v122;
            v54 = (unsigned int)(v30 * DpiDependentMetric);
            do
            {
              v55 = (29 * *((unsigned __int8 *)v53 + 2)
                   + 150 * *((unsigned __int8 *)v53 + 1)
                   + 77 * (unsigned int)*(unsigned __int8 *)v53
                   + 129) >> 8;
              *(_DWORD *)v53 = v55 | ((v55 | ((v55 | (*((unsigned __int8 *)v53 + 3) << 8)) << 8)) << 8);
              v53 = (struct HOBJ__ **)((char *)v122 + 4);
              v122 = (struct HOBJ__ **)((char *)v122 + 4);
              --v54;
            }
            while ( v54 );
          }
          BYTE2(v114) = 102;
        }
      }
    }
    else
    {
      CompatibleDC = (Gre::Base *)ghdcMem2;
      if ( !ghdcMem2 )
      {
        goto LABEL_83;
      }
    }
    NtGdiAlphaBlend(
      a1,
      v123 + v13,
      v123 + v116,
      v30,
      DpiDependentMetric,
      (POINTL)CompatibleDC,
      0,
      0,
      v30,
      DpiDependentMetric,
      v114,
      0LL);
LABEL_83:
    if ( !a6 )
    {
LABEL_90:
      GreSelectBitmap(ghdcMem2, v124);
      goto LABEL_99;
    }
    if ( v50 == -1 )
    {
LABEL_86:
      if ( v49 )
      {
        GreDecBitmapExclusiveRefCnt(v49, v47);
        GreDeleteObject(v49);
      }
      if ( CompatibleDC )
      {
        GreDeleteDC((__int64)CompatibleDC);
      }
      goto LABEL_90;
    }
LABEL_85:
    GreSelectBitmap((__int64)CompatibleDC, v50);
    goto LABEL_86;
  }
  while ( 1 )
  {
LABEL_53:
    if ( !*(_QWORD *)(*(_QWORD *)v11 + 56LL) && *(_QWORD *)(*v120[0] + 80) )
    {
      SetupFakeMDIAppStuff((__int64)v120, (_QWORD *)v11);
    }
    v33 = HMValidateHandleNoRip(*(_QWORD *)(*(_QWORD *)v11 + 56LL), 1);
    v34 = (struct tagWND *)v33;
    if ( v33 )
    {
      break;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v11 + 56LL) )
    {
      goto LABEL_60;
    }
    *(_QWORD *)(*(_QWORD *)v11 + 56LL) = 0LL;
  }
  ThreadLock(v33, (__int64)&v125);
  WindowSmIcon = xxxGetWindowSmIcon(v34, 0);
  ThreadUnlock1(v37, v36, v38);
  if ( WindowSmIcon )
  {
    goto LABEL_61;
  }
LABEL_60:
  WindowSmIcon = qword_1C035FD30;
LABEL_61:
  v39 = v113;
  v40 = a4 - 2;
  v41 = a3 - 4;
  if ( v113 && v40 < v41 )
  {
    v41 = a4 - 2;
  }
  DrawIconEx(a1, v13 + 4, 1, WindowSmIcon, v41, v40, 0, *(_QWORD *)(gpsi + 4728LL), 19);
LABEL_100:
  if ( v121 )
  {
    v57 = v121;
  }
  else
  {
    v57 = *v120[0];
  }
  if ( (unsigned int)MNGetpItemIndex(v57, v11) == -1 )
  {
    goto LABEL_131;
  }
  if ( a5 != (_DWORD)v62 )
  {
    goto LABEL_131;
  }
  v63 = *(__int16 **)(v11 + 24);
  if ( !v63 )
  {
    goto LABEL_131;
  }
  v64 = *(_DWORD *)(*(_QWORD *)v11 + 48LL);
  if ( !v64 )
  {
    goto LABEL_131;
  }
  v65 = *(_QWORD *)(v11 + 88);
  if ( !v39 || (v59 = *v120[0], *(_DWORD *)(*v120[0] + 72) == (_DWORD)v62) )
  {
    if ( *(_QWORD *)(*(_QWORD *)v11 + 96LL) != v62 )
    {
      v13 += *(_DWORD *)(*(_QWORD *)v11 + 104LL) + 2;
    }
  }
  else
  {
    v59 = *v120[0];
    v13 = *(_DWORD *)(*v120[0] + 72);
  }
  DPIMetrics = GetDPIMetrics(v59, v58, v60);
  v67 = *(_QWORD *)v11;
  v68 = DPIMetrics;
  v122 = DPIMetrics;
  v69 = *((_DWORD *)DPIMetrics + 5);
  v115 = v69;
  v70 = *(_DWORD *)(v67 + 76) - *((_DWORD *)DPIMetrics + 3) - v69 - 1;
  if ( v70 > 0 )
  {
    v68 = v122;
    v115 = v70 / 2 + v69;
  }
  if ( !v39 && !*(_QWORD *)(v67 + 96) )
  {
    v13 += *((_DWORD *)v68 + 2);
  }
  if ( *v63 == 8 && !v39 )
  {
    ++v63;
    if ( !--v64 )
    {
      goto LABEL_130;
    }
  }
  CharPosition = FindCharPosition(v63, 9);
  v71 = FindCharPosition(v63, 8);
  v73 = *(_DWORD *)(v72 + 72);
  v74 = v71;
  v75 = GetDpiForSystem();
  v76 = GetOemBitmapInfoForDpi(63LL, v75);
  v77 = 0LL;
  v78 = v73 - *((__int16 *)v76 + 2) - 2;
  if ( (_DWORD)v74 && (_DWORD)v74 != v64 )
  {
    if ( (**(_DWORD **)v11 & 0x2000) != 0 && v113 )
    {
      v119 = 0LL;
      xxxPSMGetTextExtent(a1, v63, v74, (__int64)&v119);
      if ( v121 )
      {
        v79 = v121;
      }
      else
      {
        v79 = *v120[0];
      }
      if ( (unsigned int)MNGetpItemIndex(v79, v11) == -1 )
      {
        goto LABEL_131;
      }
      if ( (unsigned int)Feature_2833225016__private_IsEnabledDeviceUsage() )
      {
        if ( !MNIspItemStringUnchanged((struct tagITEM *)v11, (unsigned __int16 *)v63, v65) )
        {
          goto LABEL_130;
        }
      }
      else if ( v65 != *(_QWORD *)(v11 + 88) )
      {
LABEL_130:
        v61 = v121;
LABEL_131:
        v80 = a1;
        goto LABEL_132;
      }
      v13 = v78 - v119;
    }
    xxxDrawMenuItemText(
      v120,
      v11,
      a1,
      v123 + v13,
      v123 + v115,
      v63,
      v74,
      *(_DWORD *)(*(_QWORD *)(*v120[0] + 40) + 40LL) & 4);
    if ( v121 )
    {
      v91 = v121;
    }
    else
    {
      v91 = *v120[0];
    }
    if ( (unsigned int)MNGetpItemIndex(v91, v11) == -1 )
    {
      goto LABEL_131;
    }
    IsEnabledDeviceUsage = Feature_2833225016__private_IsEnabledDeviceUsage();
    v77 = 0LL;
    if ( IsEnabledDeviceUsage )
    {
      if ( !MNIspItemStringUnchanged((struct tagITEM *)v11, (unsigned __int16 *)v63, v65) )
      {
        goto LABEL_130;
      }
    }
    else if ( v65 != *(_QWORD *)(v11 + 88) )
    {
      goto LABEL_130;
    }
    v93 = CharPosition;
    if ( CharPosition <= (int)v74 + 1 )
    {
      goto LABEL_174;
    }
    if ( (**(_DWORD **)v11 & 0x2000) == 0 || v113 == (_DWORD)v77 )
    {
      v95 = CharPosition - v74;
      v119 = v77;
      xxxPSMGetTextExtent(a1, &v63[v74 + 1], CharPosition - v74 - 1, (__int64)&v119);
      if ( v121 )
      {
        v96 = v121;
      }
      else
      {
        v96 = *v120[0];
      }
      if ( (unsigned int)MNGetpItemIndex(v96, v11) == -1 )
      {
        goto LABEL_131;
      }
      if ( (unsigned int)Feature_2833225016__private_IsEnabledDeviceUsage() )
      {
        if ( !MNIspItemStringUnchanged((struct tagITEM *)v11, (unsigned __int16 *)v63, v65) )
        {
          goto LABEL_130;
        }
      }
      else if ( v65 != *(_QWORD *)(v11 + 88) )
      {
        goto LABEL_130;
      }
      v94 = *(_DWORD *)(*(_QWORD *)v11 + 80LL) - v119;
    }
    else
    {
      v94 = v78 - *(_DWORD *)(*(_QWORD *)v11 + 80LL);
      v95 = CharPosition - v74;
    }
    xxxPSMTextOut(
      a1,
      v94,
      v115,
      (WCHAR *)&v63[v74 + 1],
      v95 - 1,
      ~(*(_DWORD *)(*(_QWORD *)(*v120[0] + 40) + 40LL) << 18) & 0x100000);
    if ( v121 )
    {
      v97 = v121;
    }
    else
    {
      v97 = *v120[0];
    }
    if ( (unsigned int)MNGetpItemIndex(v97, v11) == -1 )
    {
      goto LABEL_131;
    }
    v98 = Feature_2833225016__private_IsEnabledDeviceUsage();
    v77 = 0LL;
    if ( v98 )
    {
      if ( !MNIspItemStringUnchanged((struct tagITEM *)v11, (unsigned __int16 *)v63, v65) )
      {
        goto LABEL_130;
      }
    }
    else if ( v65 != *(_QWORD *)(v11 + 88) )
    {
      goto LABEL_130;
    }
LABEL_173:
    v93 = CharPosition;
LABEL_174:
    v99 = v122;
    v100 = v115;
    goto LABEL_175;
  }
  if ( !CharPosition || (_DWORD)v74 != v64 )
  {
    goto LABEL_173;
  }
  if ( (**(_DWORD **)v11 & 0x2000) != 0 )
  {
    v119 = 0LL;
    xxxPSMGetTextExtent(a1, v63, CharPosition, (__int64)&v119);
    if ( v121 )
    {
      v104 = v121;
    }
    else
    {
      v104 = *v120[0];
    }
    if ( (unsigned int)MNGetpItemIndex(v104, v11) == -1 )
    {
      goto LABEL_131;
    }
    v105 = Feature_2833225016__private_IsEnabledDeviceUsage();
    v106 = 0LL;
    if ( v105 )
    {
      if ( !MNIspItemStringUnchanged((struct tagITEM *)v11, (unsigned __int16 *)v63, v65) )
      {
        goto LABEL_130;
      }
    }
    else if ( v65 != *(_QWORD *)(v11 + 88) )
    {
      goto LABEL_130;
    }
    v99 = v122;
    v13 = v78 - v119;
    if ( v113 == (_DWORD)v106 && *(_QWORD *)(*(_QWORD *)v11 + 96LL) == v106 )
    {
      v13 += *((_DWORD *)v122 + 2);
    }
  }
  else
  {
    v99 = v122;
  }
  v100 = v115;
  v107 = v123 + v13;
  v93 = CharPosition;
  xxxDrawMenuItemText(
    v120,
    v11,
    a1,
    v107,
    v123 + v115,
    v63,
    CharPosition,
    *(_DWORD *)(*(_QWORD *)(*v120[0] + 40) + 40LL) & 4);
  if ( v121 )
  {
    v108 = v121;
  }
  else
  {
    v108 = *v120[0];
  }
  if ( (unsigned int)MNGetpItemIndex(v108, v11) == -1 )
  {
    goto LABEL_131;
  }
  v109 = Feature_2833225016__private_IsEnabledDeviceUsage();
  v77 = 0LL;
  if ( v109 )
  {
    if ( !MNIspItemStringUnchanged((struct tagITEM *)v11, (unsigned __int16 *)v63, v65) )
    {
      goto LABEL_130;
    }
  }
  else if ( v65 != *(_QWORD *)(v11 + 88) )
  {
    goto LABEL_130;
  }
LABEL_175:
  if ( v93 >= v64 - 1 )
  {
    goto LABEL_130;
  }
  if ( (**(_DWORD **)v11 & 0x2000) == 0 || v113 == (_DWORD)v77 )
  {
    v102 = CharPosition;
    v110 = *((_DWORD *)v99 + 2) + *(_DWORD *)(*(_QWORD *)v11 + 80LL);
    v101 = v64 - CharPosition;
  }
  else
  {
    v101 = v64 - CharPosition;
    v119 = v77;
    v102 = CharPosition;
    xxxPSMGetTextExtent(a1, &v63[CharPosition + 1], v101 - 1, (__int64)&v119);
    if ( v121 )
    {
      v103 = v121;
    }
    else
    {
      v103 = *v120[0];
    }
    if ( (unsigned int)MNGetpItemIndex(v103, v11) == -1 )
    {
      goto LABEL_131;
    }
    if ( (unsigned int)Feature_2833225016__private_IsEnabledDeviceUsage() )
    {
      if ( !MNIspItemStringUnchanged((struct tagITEM *)v11, (unsigned __int16 *)v63, v65) )
      {
        goto LABEL_130;
      }
    }
    else if ( v65 != *(_QWORD *)(v11 + 88) )
    {
      goto LABEL_130;
    }
    v110 = *(_DWORD *)(*(_QWORD *)v11 + 72LL) - *(_DWORD *)(*(_QWORD *)v11 + 80LL) - v119;
  }
  v111 = v100;
  v80 = a1;
  xxxPSMTextOut(
    a1,
    v110,
    v111,
    (WCHAR *)&v63[v102 + 1],
    v101 - 1,
    ~(*(_DWORD *)(*(_QWORD *)(*v120[0] + 40) + 40LL) << 18) & 0x100000);
  v61 = v121;
LABEL_132:
  if ( !v61 )
  {
    v61 = *v120[0];
  }
  if ( (unsigned int)MNGetpItemIndex(v61, v11) != -1
    && a5 == (_DWORD)v81
    && v113 != (_DWORD)v81
    && *(_QWORD *)(v11 + 16) != v81 )
  {
    v82 = (**(_DWORD **)v11 & 0x2000) != 0 ? 0x1E : 0;
    v83 = GetDpiForSystem();
    v84 = (__int16 *)GetOemBitmapInfoForDpi((unsigned int)(v82 + 62), v83);
    if ( *(_DWORD *)(*(_QWORD *)v11 + 76LL) >= v84[3] )
    {
      v85 = (HDC)PrepareHDCBITSBitmap(0LL);
      if ( v85 )
      {
        v86 = *(_DWORD **)v11;
        v87 = v84[3];
        v88 = v84[2];
        v89 = (*(_DWORD *)(*(_QWORD *)v11 + 76LL) - v87 - 2) / 2;
        if ( v89 <= 0 )
        {
          v89 = 0;
        }
        if ( (*v86 & 0x2000) != 0 )
        {
          v90 = v84[2];
        }
        else
        {
          v90 = v86[18] - v88;
        }
        BltColor((HDC)v80, 0LL, v85, v90, v89, v88, v87, *v84, v84[1], 1);
      }
    }
  }
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v120);
  return 1LL;
}
