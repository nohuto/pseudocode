/*
 * XREFs of xxxInitSendValidateMinMaxInfoEx
 * Callers:
 *     ?xxxEndGetWidnowTrackInfoAsync@@YAXPEAUtagWND@@@Z
 *     ?xxxGetMinMaxTrackInfo@@YAXPEAUMOVESIZEDATA@@H@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     xxxAdjustSize
 *     xxxRealDefWindowProc
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?GetMonitorMaxArea@@YA?AUtagRECT@@PEBUtagWND@@PEAUtagMONITOR@@@Z
 *     ?GetWindowCompositedDpi@@YAGPEBUtagWND@@@Z
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     __security_check_cookie
 *     _EnsureDpiDepSysMetCacheForPlateau
 *     _GetClientRect
 *     _GetProp
 *     _HasCaptionIcon
 *     ExpandMonitorSpaceVertex
 *     Feature_4190005560__private_IsEnabledDeviceUsage
 *     GetDpiCacheSlot
 *     GetDpiDependentMetric
 *     GetDPIServerInfo
 *     GetMonitorRectForWindow
 *     GetScreenRectForDpi
 *     GetWindowBordersForDpiWithCompatFlags2
 *     GetWindowDpiLastNotify
 *     ScaleDPIRect
 *     SetOrClrWF
 *     xxxSendMessage
 */

__int64 __fastcall xxxInitSendValidateMinMaxInfoEx(struct tagWND *a1, __int64 a2, struct tagMONITOR *a3)
{
  __int64 v6; // rcx
  unsigned int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int16 v11; // r14
  __int64 v12; // rax
  __m128i v13; // xmm6
  unsigned __int16 v14; // dx
  unsigned __int16 v15; // r12
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  struct tagMONITOR *v21; // r14
  int v22; // ebx
  int *v23; // r8
  int v24; // ecx
  unsigned int WindowDpiLastNotify; // eax
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // r9d
  __int32 WindowBordersForDpiWithCompatFlags2; // r15d
  __int32 v30; // r8d
  __int64 v31; // r13
  __int32 v32; // eax
  __int64 v33; // r14
  __int64 v34; // xmm1_8
  int v35; // r15d
  tagObjLock **v36; // r14
  __int64 Prop; // r14
  __int64 v38; // rax
  int v39; // r14d
  __int64 v40; // rcx
  int v41; // edx
  unsigned int v42; // r15d
  __int64 v43; // rax
  int DpiCacheSlot; // r12d
  __int64 v45; // r12
  int v46; // eax
  __int64 v47; // rax
  int v48; // ecx
  unsigned int v49; // r15d
  __int64 v50; // rax
  int v51; // r12d
  __int64 v52; // r12
  int v53; // eax
  unsigned __int16 WindowCompositedDpi; // r15
  const struct tagWND *v55; // rcx
  unsigned int WindowCompositedDpiContext; // eax
  unsigned int v57; // r12d
  int v58; // r15d
  __int64 v59; // r13
  int v60; // r15d
  int v61; // r13d
  __int64 v62; // r13
  int v63; // eax
  int v64; // r15d
  __int64 v65; // r13
  int v66; // r15d
  int v67; // r13d
  __int64 v68; // r13
  int v69; // eax
  struct tagMONITOR *v70; // r13
  int v71; // eax
  __int64 v72; // r15
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rdx
  __int64 v76; // rcx
  LONG v77; // ebx
  LONG v78; // r15d
  __int64 v79; // rax
  int v80; // r8d
  int v81; // ecx
  __int32 v82; // edx
  __int64 v83; // rdx
  int v84; // r12d
  int v85; // ecx
  signed int v86; // eax
  __int64 v87; // rax
  unsigned __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // rdx
  int v93; // ecx
  signed int v94; // eax
  __int64 v95; // rax
  int DpiDependentMetric; // eax
  __int64 v97; // rcx
  int v98; // ebx
  char v99; // dl
  int v100; // edx
  signed int v101; // eax
  __int64 v102; // rax
  int v103; // edx
  signed int v104; // eax
  __int64 v105; // rax
  int v106; // eax
  int v107; // edx
  signed int v108; // eax
  __int64 v109; // rax
  __int64 v110; // rdx
  int v111; // ecx
  signed int v112; // eax
  __int64 v113; // rax
  int v114; // eax
  __int64 result; // rax
  __m128i v116; // [rsp+38h] [rbp-D0h] BYREF
  __int32 v117; // [rsp+48h] [rbp-C0h]
  __m128i v118; // [rsp+58h] [rbp-B0h] BYREF
  __int32 v119; // [rsp+68h] [rbp-A0h]
  __int64 v120; // [rsp+78h] [rbp-90h]
  struct tagMONITOR *v121; // [rsp+80h] [rbp-88h]
  __int64 v122; // [rsp+88h] [rbp-80h]
  __int64 v123; // [rsp+90h] [rbp-78h]
  struct tagRECT v124; // [rsp+98h] [rbp-70h] BYREF
  __int64 v125; // [rsp+A8h] [rbp-60h]
  _QWORD v126[3]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v127[4]; // [rsp+D0h] [rbp-38h] BYREF
  char v128; // [rsp+F0h] [rbp-18h]
  __int128 v129; // [rsp+F8h] [rbp-10h] BYREF
  char v130; // [rsp+108h] [rbp+0h]
  char v131; // [rsp+110h] [rbp+8h]

  v126[2] = 0LL;
  v127[2] = 0LL;
  v122 = gptiCurrent;
  v116 = 0LL;
  *(_DWORD *)a2 = *(_DWORD *)(gpsi + 2124LL);
  v6 = *(unsigned int *)(gpsi + 2128LL);
  *(_DWORD *)(a2 + 4) = v6;
  v7 = 18;
  v8 = *(_QWORD *)(GetDispInfo(v6, gpsi, a3) + 96);
  v9 = *((_QWORD *)a1 + 2);
  v123 = v8;
  v10 = *(_QWORD *)(v9 + 464);
  if ( v10 && (*(_DWORD *)(**(_QWORD **)(v10 + 8) + 64LL) & 1) != 0 )
  {
    v7 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL);
  }
  v11 = (v7 >> 8) & 0x1FF;
  v12 = *(_QWORD *)(v8 + 40);
  v13 = *(__m128i *)(v12 + 28);
  v14 = *(_WORD *)(v12 + 62);
  v15 = *(_WORD *)(v12 + 60);
  v118 = v13;
  if ( v11 )
  {
    v16 = ExpandMonitorSpaceVertex(v11, v14, v118.m128i_i64[0]);
    ScaleDPIRect((RECT *)&v118, &v118, v11, v15, v16, v118.m128i_i64[0]);
    v13 = v118;
  }
  v17 = *((_QWORD *)a1 + 3);
  v18 = 0LL;
  v118 = v13;
  if ( v17 )
  {
    v19 = *(_QWORD *)(v17 + 8);
    if ( v19 )
    {
      v18 = *(_QWORD *)(v19 + 24);
    }
  }
  v20 = *((_QWORD *)a1 + 13);
  if ( v20 == v18 )
  {
    v116 = v13;
    v21 = _MonitorFromWindowInternal(a1, 1u, 1);
    v22 = 1;
    if ( a3 )
    {
      v21 = a3;
    }
    v121 = v21;
  }
  else
  {
    v121 = 0LL;
    v22 = 0;
    GetClientRect(v20, &v116);
  }
  v23 = (int *)*((_QWORD *)a1 + 5);
  v24 = v23[72] & 0xF;
  if ( v24 == 3 )
  {
    WindowDpiLastNotify = ((unsigned int)v23[72] >> 8) & 0x1FF;
  }
  else if ( (v23[58] & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
  }
  else if ( !v24
         && (v26 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
         && (*(_DWORD *)(**(_QWORD **)(v26 + 8) + 64LL) & 1) != 0 )
  {
    WindowDpiLastNotify = 96;
  }
  else
  {
    WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
  }
  v27 = *((_QWORD *)a1 + 2);
  v28 = 0;
  if ( *(_DWORD *)(v27 + 640) <= 0x9900u )
  {
    v28 = *(_DWORD *)(v27 + 656);
  }
  WindowBordersForDpiWithCompatFlags2 = GetWindowBordersForDpiWithCompatFlags2(
                                          v23[7],
                                          v23[6],
                                          (__int64)v23,
                                          0,
                                          WindowDpiLastNotify,
                                          v28);
  v30 = v116.m128i_i32[1] - WindowBordersForDpiWithCompatFlags2;
  v31 = atomCheckpointProp;
  v117 = WindowBordersForDpiWithCompatFlags2;
  LODWORD(v120) = v116.m128i_i32[1] - WindowBordersForDpiWithCompatFlags2;
  v116.m128i_i32[0] -= WindowBordersForDpiWithCompatFlags2;
  v119 = v116.m128i_i32[0];
  v32 = v116.m128i_i32[3];
  *(_DWORD *)(a2 + 8) = WindowBordersForDpiWithCompatFlags2 - v116.m128i_i32[0] + v116.m128i_i32[2];
  v116.m128i_i32[1] = v30;
  *(_DWORD *)(a2 + 12) = WindowBordersForDpiWithCompatFlags2 - v30 + v32;
  v33 = *((_QWORD *)a1 + 18);
  v127[3] = gDomainDummyLock;
  v128 = 0;
  v130 = 0;
  v129 = 0LL;
  v34 = *(_QWORD *)(v33 + 16);
  v124 = *(struct tagRECT *)v33;
  v131 = 0;
  v125 = v34;
  if ( !IS_USERCRIT_OWNED_EXCLUSIVE() && IS_USERCRIT_OWNED_AT_ALL() )
  {
    v131 = 1;
    if ( v33 == gObjDummyLock )
    {
      v33 = 0LL;
    }
    *(_QWORD *)&v129 = v33;
    if ( !v130 )
    {
      v35 = 0;
      v36 = (tagObjLock **)&v129;
      do
      {
        if ( *v36 )
        {
          tagObjLock::LockExclusive(*v36);
        }
        ++v35;
        ++v36;
      }
      while ( !v35 );
      WindowBordersForDpiWithCompatFlags2 = v117;
      v130 = 1;
    }
  }
  Prop = RealGetProp(*((_QWORD *)a1 + 18), v31, 1LL);
  if ( v131 && v130 )
  {
    if ( (_QWORD)v129 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v129);
    }
    v130 = 0;
  }
  if ( Prop && (*(_DWORD *)(Prop + 48) & 0x40) != 0 )
  {
    v38 = *(_QWORD *)(Prop + 40);
  }
  else
  {
    v38 = v116.m128i_i64[0];
  }
  *(_QWORD *)(a2 + 16) = v38;
  v39 = 2 * WindowBordersForDpiWithCompatFlags2;
  v40 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v40 + 30) & 0xC0) != 0 && *(char *)(v40 + 24) >= 0 )
  {
    v41 = *(_DWORD *)(v40 + 288) & 0xF;
    if ( v41 == 3 )
    {
      v42 = (*(_DWORD *)(v40 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v40 + 232) & 0x400) != 0 )
    {
      v42 = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v41
           && (v43 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v43 + 8) + 64LL) & 1) != 0 )
    {
      v42 = 96;
    }
    else
    {
      v42 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
    }
    DpiCacheSlot = GetDpiCacheSlot(v42);
    if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && DpiCacheSlot == -1 )
    {
      DpiCacheSlot = 1;
    }
    v45 = 120LL * DpiCacheSlot;
    v46 = *(_DWORD *)(v45 + gpsi + 2348);
    if ( v46 == -1 )
    {
      EnsureDpiDepSysMetCacheForPlateau(v42);
      v46 = *(_DWORD *)(v45 + gpsi + 2348);
      if ( v46 == -1 )
      {
        v46 = 0;
      }
    }
    *(_DWORD *)(a2 + 24) = v46;
    v47 = *((_QWORD *)a1 + 5);
    v48 = *(_DWORD *)(v47 + 288) & 0xF;
    if ( v48 == 3 )
    {
      v49 = (*(_DWORD *)(v47 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v47 + 232) & 0x400) != 0 )
    {
      v49 = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v48
           && (v50 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v50 + 8) + 64LL) & 1) != 0 )
    {
      v49 = 96;
    }
    else
    {
      v49 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
    }
    v51 = GetDpiCacheSlot(v49);
    if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && v51 == -1 )
    {
      v51 = 1;
    }
    v52 = 120LL * v51;
    v53 = *(_DWORD *)(v52 + gpsi + 2352);
    if ( v53 == -1 )
    {
      EnsureDpiDepSysMetCacheForPlateau(v49);
      v53 = *(_DWORD *)(v52 + gpsi + 2352);
      if ( v53 == -1 )
      {
        v53 = 0;
      }
    }
  }
  else
  {
    v53 = 2;
    if ( v39 >= 2 )
    {
      v53 = 2 * WindowBordersForDpiWithCompatFlags2;
    }
    *(_DWORD *)(a2 + 24) = v53;
  }
  *(_DWORD *)(a2 + 28) = v53;
  WindowCompositedDpi = GetWindowCompositedDpi(a1);
  WindowCompositedDpiContext = GetWindowCompositedDpiContext(v55);
  GetScreenRectForDpi((__m128i *)&v124, (WindowCompositedDpiContext >> 8) & 0x1FF);
  if ( !WindowCompositedDpi )
  {
    WindowCompositedDpi = *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
  }
  v57 = WindowCompositedDpi;
  v116 = (__m128i)v124;
  v58 = GetDpiCacheSlot(WindowCompositedDpi);
  if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && v58 == -1 )
  {
    v58 = 1;
  }
  v59 = 120LL * v58;
  v60 = *(_DWORD *)(gpsi + v59 + 2340);
  if ( v60 == -1 )
  {
    EnsureDpiDepSysMetCacheForPlateau(v57);
    v60 = *(_DWORD *)(gpsi + v59 + 2340);
    if ( v60 == -1 )
    {
      v60 = 0;
    }
  }
  v61 = GetDpiCacheSlot(v57);
  if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && v61 == -1 )
  {
    v61 = 1;
  }
  v62 = 120 * (v61 + 20LL);
  v63 = *(_DWORD *)(gpsi + v62);
  if ( v63 == -1 )
  {
    EnsureDpiDepSysMetCacheForPlateau(v57);
    v63 = *(_DWORD *)(gpsi + v62);
    if ( v63 == -1 )
    {
      v63 = 0;
    }
  }
  v117 = v116.m128i_i32[2] + 2 * (v60 + v63) + 4 - v116.m128i_i32[0];
  v64 = GetDpiCacheSlot(v57);
  if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && v64 == -1 )
  {
    v64 = 1;
  }
  v65 = 120LL * v64;
  v66 = *(_DWORD *)(gpsi + v65 + 2344);
  if ( v66 == -1 )
  {
    EnsureDpiDepSysMetCacheForPlateau(v57);
    v66 = *(_DWORD *)(gpsi + v65 + 2344);
    if ( v66 == -1 )
    {
      v66 = 0;
    }
  }
  v67 = GetDpiCacheSlot(v57);
  if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && v67 == -1 )
  {
    v67 = 1;
  }
  v68 = 120 * (v67 + 20LL);
  v69 = *(_DWORD *)(gpsi + v68);
  if ( v69 == -1 )
  {
    EnsureDpiDepSysMetCacheForPlateau(v57);
    v69 = *(_DWORD *)(gpsi + v68);
    if ( v69 == -1 )
    {
      v69 = 0;
    }
  }
  v70 = v121;
  v71 = v66 + v69;
  v72 = v122;
  *(_DWORD *)(a2 + 32) = v117;
  *(_DWORD *)(a2 + 36) = v116.m128i_i32[3] + 2 * v71 + 4 - v116.m128i_i32[1];
  v126[0] = *(_QWORD *)(v72 + 424);
  *(_QWORD *)(v72 + 424) = v126;
  v126[1] = v70;
  if ( v70 )
  {
    HMLockObject((__int64)v70);
  }
  v73 = v123;
  v127[0] = *(_QWORD *)(v72 + 424);
  *(_QWORD *)(v72 + 424) = v127;
  v127[1] = v73;
  HMLockObject(v73);
  xxxSendMessage((unsigned __int64 *)a1, 0x24u, 0LL, (__int128 *)a2);
  v75 = gpsi;
  *(_DWORD *)a2 = *(_DWORD *)(gpsi + 2124LL);
  v76 = *(unsigned int *)(gpsi + 2128LL);
  *(_DWORD *)(a2 + 4) = v76;
  if ( v22 )
  {
    v116 = *GetMonitorMaxArea((__m128i *)&v124, a1, v70);
    if ( *(_DWORD *)(a2 + 8) < v118.m128i_i32[2] - v118.m128i_i32[0]
      || (v77 = v118.m128i_i32[3], v78 = v118.m128i_i32[1], *(_DWORD *)(a2 + 12) < v118.m128i_i32[3] - v118.m128i_i32[1]) )
    {
      SetOrClrWF(0, a1, 0x340u, 1);
      v75 = v116.m128i_i64[0];
    }
    else
    {
      SetOrClrWF(1, a1, 0x340u, 1);
      v79 = GetProp((__int64)a1, atomCheckpointProp, 1u);
      if ( v79 )
      {
        v80 = *(_DWORD *)(v79 + 48);
        if ( (v80 & 0x40) != 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 4) != 0 )
        {
          v81 = *(_DWORD *)(a2 + 16);
          v82 = v119;
          if ( v81 != v119 && *(_DWORD *)(v79 + 40) == v81 )
          {
            *(_DWORD *)(v79 + 48) = v80 & 0xFFFFFFBF;
            *(_DWORD *)(a2 + 20) = v120;
            *(_DWORD *)(a2 + 16) = v82;
          }
        }
      }
      v83 = *((_QWORD *)a1 + 5);
      v84 = *(_DWORD *)(a2 + 20);
      v85 = *(_DWORD *)(v83 + 288) & 0xF;
      if ( v85 == 3 )
      {
        v86 = (*(_DWORD *)(v83 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v83 + 232) & 0x400) != 0 )
      {
        v86 = GetWindowDpiLastNotify((__int64)a1);
      }
      else if ( !v85
             && (v87 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v87 + 8) + 64LL) & 1) != 0 )
      {
        v86 = 96;
      }
      else
      {
        v86 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
      }
      if ( (int)(v84 + GetDpiDependentMetric(2, v86)) <= v78 && *(_DWORD *)(a2 + 12) + *(_DWORD *)(a2 + 20) >= v77 )
      {
        v116 = *GetMonitorRectForWindow((__m128i *)&v124, (__int64)v70, a1);
      }
      v75 = v116.m128i_i64[0];
      v88 = HIDWORD(v116.m128i_i64[1]);
      *(_DWORD *)(a2 + 8) += v118.m128i_i32[0] + v116.m128i_i32[2] - v116.m128i_i32[0] - v118.m128i_i32[2];
      v76 = (unsigned int)(v78 + v88 - HIDWORD(v75) - v77);
      *(_DWORD *)(a2 + 12) += v76;
    }
    *(_DWORD *)(a2 + 16) += v75;
    *(_DWORD *)(a2 + 20) += v116.m128i_i32[1];
  }
  ThreadUnlock1(v76, v75, v74);
  ThreadUnlock1(v90, v89, v91);
  v92 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v92 + 16) & 8) != 0 )
  {
    v93 = *(_DWORD *)(v92 + 288) & 0xF;
    if ( v93 == 3 )
    {
      v94 = (*(_DWORD *)(v92 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v92 + 232) & 0x400) != 0 )
    {
      v94 = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v93
           && (v95 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v95 + 8) + 64LL) & 1) != 0 )
    {
      v94 = 96;
    }
    else
    {
      v94 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
    }
    DpiDependentMetric = GetDpiDependentMetric(17, v94);
    v97 = *((_QWORD *)a1 + 5);
    v98 = DpiDependentMetric;
    v99 = *(_BYTE *)(v97 + 30) & 8;
    if ( *(char *)(v97 + 24) >= 0 )
    {
      if ( v99 )
      {
        if ( (*(_BYTE *)(v97 + 30) & 3) != 0 )
        {
          v103 = *(_DWORD *)(v97 + 288) & 0xF;
          if ( v103 == 3 )
          {
            v104 = (*(_DWORD *)(v97 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v97 + 232) & 0x400) != 0 )
          {
            v104 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v103
                 && (v105 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v105 + 8) + 64LL) & 1) != 0 )
          {
            v104 = 96;
          }
          else
          {
            v104 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
          }
          v106 = GetDpiDependentMetric(12, v104);
          v39 += v106 + 2 * v106;
        }
        else if ( (*(_BYTE *)(v97 + 25) & 4) != 0 )
        {
          v107 = *(_DWORD *)(v97 + 288) & 0xF;
          if ( v107 == 3 )
          {
            v108 = (*(_DWORD *)(v97 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v97 + 232) & 0x400) != 0 )
          {
            v108 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v107
                 && (v109 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v109 + 8) + 64LL) & 1) != 0 )
          {
            v108 = 96;
          }
          else
          {
            v108 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
          }
          v39 += 2 * GetDpiDependentMetric(12, v108);
        }
        if ( (unsigned int)HasCaptionIcon((__int64)a1) )
        {
          v110 = *((_QWORD *)a1 + 5);
          v111 = *(_DWORD *)(v110 + 288) & 0xF;
          if ( v111 == 3 )
          {
            v112 = (*(_DWORD *)(v110 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v110 + 232) & 0x400) != 0 )
          {
            v112 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v111
                 && (v113 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v113 + 8) + 64LL) & 1) != 0 )
          {
            v112 = 96;
          }
          else
          {
            v112 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
          }
          v39 += GetDpiDependentMetric(13, v112);
        }
      }
      v39 += 4 * *(_DWORD *)(GetDPIServerInfo() + 16);
    }
    else if ( v99 )
    {
      v100 = *(_DWORD *)(v97 + 288) & 0xF;
      if ( v100 == 3 )
      {
        v101 = (*(_DWORD *)(v97 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v97 + 232) & 0x400) != 0 )
      {
        v101 = GetWindowDpiLastNotify((__int64)a1);
      }
      else if ( !v100
             && (v102 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v102 + 8) + 64LL) & 1) != 0 )
      {
        v101 = 96;
      }
      else
      {
        v101 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
      }
      v39 += GetDpiDependentMetric(23, v101);
    }
    v39 += 4;
  }
  else
  {
    v98 = v39;
  }
  v114 = *(_DWORD *)(a2 + 24);
  if ( v114 <= v39 )
  {
    v114 = v39;
  }
  *(_DWORD *)(a2 + 24) = v114;
  result = *(unsigned int *)(a2 + 28);
  if ( (int)result <= v98 )
  {
    result = (unsigned int)v98;
  }
  *(_DWORD *)(a2 + 28) = result;
  return result;
}
