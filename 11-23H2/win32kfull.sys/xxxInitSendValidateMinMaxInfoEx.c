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
  unsigned int v6; // r14d
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned __int16 v10; // r14
  __int64 v11; // rax
  __m128i v12; // xmm6
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // r12
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  struct tagMONITOR *v20; // r14
  int v21; // ebx
  int *v22; // r8
  int v23; // ecx
  unsigned int WindowDpiLastNotify; // eax
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // r9d
  __int32 WindowBordersForDpiWithCompatFlags2; // r15d
  __int32 v29; // r8d
  __int64 v30; // r13
  __int32 v31; // eax
  __int64 v32; // r14
  __int64 v33; // xmm1_8
  int v34; // r15d
  tagObjLock **v35; // r14
  __int64 Prop; // r14
  __int64 v37; // rax
  int v38; // r14d
  __int64 v39; // rcx
  int v40; // edx
  unsigned int v41; // r15d
  __int64 v42; // rax
  int DpiCacheSlot; // r12d
  __int64 v44; // r12
  int v45; // eax
  __int64 v46; // rax
  int v47; // ecx
  unsigned int v48; // r15d
  __int64 v49; // rax
  int v50; // r12d
  __int64 v51; // r12
  int v52; // eax
  unsigned __int16 WindowCompositedDpi; // r15
  const struct tagWND *v54; // rcx
  unsigned int WindowCompositedDpiContext; // eax
  unsigned int v56; // r12d
  int v57; // r15d
  __int64 v58; // r13
  int v59; // r15d
  int v60; // r13d
  __int64 v61; // r13
  int v62; // eax
  int v63; // r15d
  __int64 v64; // r13
  int v65; // r15d
  int v66; // r13d
  __int64 v67; // r13
  int v68; // eax
  struct tagMONITOR *v69; // r13
  int v70; // eax
  __int64 v71; // r15
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // rdx
  __int64 v75; // rcx
  int v76; // ebx
  signed int v77; // r15d
  __int64 v78; // rax
  int v79; // r8d
  int v80; // ecx
  __int32 v81; // edx
  __int64 v82; // rdx
  int v83; // r12d
  int v84; // ecx
  signed int v85; // eax
  __int64 v86; // rax
  unsigned __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rdx
  int v92; // ecx
  signed int v93; // eax
  __int64 v94; // rax
  int DpiDependentMetric; // eax
  __int64 v96; // rcx
  int v97; // ebx
  char v98; // dl
  int v99; // edx
  signed int v100; // eax
  __int64 v101; // rax
  int v102; // edx
  signed int v103; // eax
  __int64 v104; // rax
  int v105; // eax
  int v106; // edx
  signed int v107; // eax
  __int64 v108; // rax
  __int64 v109; // rdx
  int v110; // ecx
  signed int v111; // eax
  __int64 v112; // rax
  int v113; // eax
  __int64 result; // rax
  __m128i v115; // [rsp+38h] [rbp-D0h] BYREF
  __int32 v116; // [rsp+48h] [rbp-C0h]
  __m128i v117; // [rsp+58h] [rbp-B0h] BYREF
  __int32 v118; // [rsp+68h] [rbp-A0h]
  __int64 v119; // [rsp+78h] [rbp-90h]
  struct tagMONITOR *v120; // [rsp+80h] [rbp-88h]
  __int64 v121; // [rsp+88h] [rbp-80h]
  __int64 v122; // [rsp+90h] [rbp-78h]
  struct tagRECT v123; // [rsp+98h] [rbp-70h] BYREF
  __int64 v124; // [rsp+A8h] [rbp-60h]
  _QWORD v125[3]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v126[4]; // [rsp+D0h] [rbp-38h] BYREF
  char v127; // [rsp+F0h] [rbp-18h]
  __int128 v128; // [rsp+F8h] [rbp-10h] BYREF
  char v129; // [rsp+108h] [rbp+0h]
  char v130; // [rsp+110h] [rbp+8h]

  v125[2] = 0LL;
  v126[2] = 0LL;
  v121 = gptiCurrent;
  v115 = 0LL;
  *(_DWORD *)a2 = *(_DWORD *)(gpsi + 2124LL);
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(gpsi + 2128LL);
  v6 = 18;
  v7 = *(_QWORD *)(GetDispInfo() + 96);
  v8 = *((_QWORD *)a1 + 2);
  v122 = v7;
  v9 = *(_QWORD *)(v8 + 464);
  if ( v9 && (*(_DWORD *)(**(_QWORD **)(v9 + 8) + 64LL) & 1) != 0 )
  {
    v6 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL);
  }
  v10 = (v6 >> 8) & 0x1FF;
  v11 = *(_QWORD *)(v7 + 40);
  v12 = *(__m128i *)(v11 + 28);
  v13 = *(_WORD *)(v11 + 62);
  v14 = *(_WORD *)(v11 + 60);
  v117 = v12;
  if ( v10 )
  {
    v15 = ExpandMonitorSpaceVertex(v10, v13, v117.m128i_i64[0]);
    ScaleDPIRect(&v117, &v117, v10, v14, v15, v117.m128i_i64[0]);
    v12 = v117;
  }
  v16 = *((_QWORD *)a1 + 3);
  v17 = 0LL;
  v117 = v12;
  if ( v16 )
  {
    v18 = *(_QWORD *)(v16 + 8);
    if ( v18 )
    {
      v17 = *(_QWORD *)(v18 + 24);
    }
  }
  v19 = *((_QWORD *)a1 + 13);
  if ( v19 == v17 )
  {
    v115 = v12;
    v20 = _MonitorFromWindowInternal(a1, 1u, 1);
    v21 = 1;
    if ( a3 )
    {
      v20 = a3;
    }
    v120 = v20;
  }
  else
  {
    v120 = 0LL;
    v21 = 0;
    GetClientRect(v19, &v115);
  }
  v22 = (int *)*((_QWORD *)a1 + 5);
  v23 = v22[72] & 0xF;
  if ( v23 == 3 )
  {
    WindowDpiLastNotify = ((unsigned int)v22[72] >> 8) & 0x1FF;
  }
  else if ( (v22[58] & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
  }
  else if ( !v23
         && (v25 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
         && (*(_DWORD *)(**(_QWORD **)(v25 + 8) + 64LL) & 1) != 0 )
  {
    WindowDpiLastNotify = 96;
  }
  else
  {
    WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
  }
  v26 = *((_QWORD *)a1 + 2);
  v27 = 0;
  if ( *(_DWORD *)(v26 + 640) <= 0x9900u )
  {
    v27 = *(_DWORD *)(v26 + 656);
  }
  WindowBordersForDpiWithCompatFlags2 = GetWindowBordersForDpiWithCompatFlags2(
                                          v22[7],
                                          v22[6],
                                          (__int64)v22,
                                          0,
                                          WindowDpiLastNotify,
                                          v27);
  v29 = v115.m128i_i32[1] - WindowBordersForDpiWithCompatFlags2;
  v30 = atomCheckpointProp;
  v116 = WindowBordersForDpiWithCompatFlags2;
  LODWORD(v119) = v115.m128i_i32[1] - WindowBordersForDpiWithCompatFlags2;
  v115.m128i_i32[0] -= WindowBordersForDpiWithCompatFlags2;
  v118 = v115.m128i_i32[0];
  v31 = v115.m128i_i32[3];
  *(_DWORD *)(a2 + 8) = WindowBordersForDpiWithCompatFlags2 - v115.m128i_i32[0] + v115.m128i_i32[2];
  v115.m128i_i32[1] = v29;
  *(_DWORD *)(a2 + 12) = WindowBordersForDpiWithCompatFlags2 - v29 + v31;
  v32 = *((_QWORD *)a1 + 18);
  v126[3] = gDomainDummyLock;
  v127 = 0;
  v129 = 0;
  v128 = 0LL;
  v33 = *(_QWORD *)(v32 + 16);
  v123 = *(struct tagRECT *)v32;
  v130 = 0;
  v124 = v33;
  if ( !IS_USERCRIT_OWNED_EXCLUSIVE() && IS_USERCRIT_OWNED_AT_ALL() )
  {
    v130 = 1;
    if ( v32 == gObjDummyLock )
    {
      v32 = 0LL;
    }
    *(_QWORD *)&v128 = v32;
    if ( !v129 )
    {
      v34 = 0;
      v35 = (tagObjLock **)&v128;
      do
      {
        if ( *v35 )
        {
          tagObjLock::LockExclusive(*v35);
        }
        ++v34;
        ++v35;
      }
      while ( !v34 );
      WindowBordersForDpiWithCompatFlags2 = v116;
      v129 = 1;
    }
  }
  Prop = RealGetProp(*((_QWORD *)a1 + 18), v30, 1LL);
  if ( v130 && v129 )
  {
    if ( (_QWORD)v128 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v128);
    }
    v129 = 0;
  }
  if ( Prop && (*(_DWORD *)(Prop + 48) & 0x40) != 0 )
  {
    v37 = *(_QWORD *)(Prop + 40);
  }
  else
  {
    v37 = v115.m128i_i64[0];
  }
  *(_QWORD *)(a2 + 16) = v37;
  v38 = 2 * WindowBordersForDpiWithCompatFlags2;
  v39 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v39 + 30) & 0xC0) != 0 && *(char *)(v39 + 24) >= 0 )
  {
    v40 = *(_DWORD *)(v39 + 288) & 0xF;
    if ( v40 == 3 )
    {
      v41 = (*(_DWORD *)(v39 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v39 + 232) & 0x400) != 0 )
    {
      v41 = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v40
           && (v42 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v42 + 8) + 64LL) & 1) != 0 )
    {
      v41 = 96;
    }
    else
    {
      v41 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
    }
    DpiCacheSlot = GetDpiCacheSlot(v41);
    if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && DpiCacheSlot == -1 )
    {
      DpiCacheSlot = 1;
    }
    v44 = 120LL * DpiCacheSlot;
    v45 = *(_DWORD *)(v44 + gpsi + 2348);
    if ( v45 == -1 )
    {
      EnsureDpiDepSysMetCacheForPlateau(v41);
      v45 = *(_DWORD *)(v44 + gpsi + 2348);
      if ( v45 == -1 )
      {
        v45 = 0;
      }
    }
    *(_DWORD *)(a2 + 24) = v45;
    v46 = *((_QWORD *)a1 + 5);
    v47 = *(_DWORD *)(v46 + 288) & 0xF;
    if ( v47 == 3 )
    {
      v48 = (*(_DWORD *)(v46 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v46 + 232) & 0x400) != 0 )
    {
      v48 = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v47
           && (v49 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v49 + 8) + 64LL) & 1) != 0 )
    {
      v48 = 96;
    }
    else
    {
      v48 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
    }
    v50 = GetDpiCacheSlot(v48);
    if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && v50 == -1 )
    {
      v50 = 1;
    }
    v51 = 120LL * v50;
    v52 = *(_DWORD *)(v51 + gpsi + 2352);
    if ( v52 == -1 )
    {
      EnsureDpiDepSysMetCacheForPlateau(v48);
      v52 = *(_DWORD *)(v51 + gpsi + 2352);
      if ( v52 == -1 )
      {
        v52 = 0;
      }
    }
  }
  else
  {
    v52 = 2;
    if ( v38 >= 2 )
    {
      v52 = 2 * WindowBordersForDpiWithCompatFlags2;
    }
    *(_DWORD *)(a2 + 24) = v52;
  }
  *(_DWORD *)(a2 + 28) = v52;
  WindowCompositedDpi = GetWindowCompositedDpi(a1);
  WindowCompositedDpiContext = GetWindowCompositedDpiContext(v54);
  GetScreenRectForDpi((__m128i *)&v123, (WindowCompositedDpiContext >> 8) & 0x1FF);
  if ( !WindowCompositedDpi )
  {
    WindowCompositedDpi = *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
  }
  v56 = WindowCompositedDpi;
  v115 = (__m128i)v123;
  v57 = GetDpiCacheSlot(WindowCompositedDpi);
  if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && v57 == -1 )
  {
    v57 = 1;
  }
  v58 = 120LL * v57;
  v59 = *(_DWORD *)(gpsi + v58 + 2340);
  if ( v59 == -1 )
  {
    EnsureDpiDepSysMetCacheForPlateau(v56);
    v59 = *(_DWORD *)(gpsi + v58 + 2340);
    if ( v59 == -1 )
    {
      v59 = 0;
    }
  }
  v60 = GetDpiCacheSlot(v56);
  if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && v60 == -1 )
  {
    v60 = 1;
  }
  v61 = 120 * (v60 + 20LL);
  v62 = *(_DWORD *)(gpsi + v61);
  if ( v62 == -1 )
  {
    EnsureDpiDepSysMetCacheForPlateau(v56);
    v62 = *(_DWORD *)(gpsi + v61);
    if ( v62 == -1 )
    {
      v62 = 0;
    }
  }
  v116 = v115.m128i_i32[2] + 2 * (v59 + v62) + 4 - v115.m128i_i32[0];
  v63 = GetDpiCacheSlot(v56);
  if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && v63 == -1 )
  {
    v63 = 1;
  }
  v64 = 120LL * v63;
  v65 = *(_DWORD *)(gpsi + v64 + 2344);
  if ( v65 == -1 )
  {
    EnsureDpiDepSysMetCacheForPlateau(v56);
    v65 = *(_DWORD *)(gpsi + v64 + 2344);
    if ( v65 == -1 )
    {
      v65 = 0;
    }
  }
  v66 = GetDpiCacheSlot(v56);
  if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && v66 == -1 )
  {
    v66 = 1;
  }
  v67 = 120 * (v66 + 20LL);
  v68 = *(_DWORD *)(gpsi + v67);
  if ( v68 == -1 )
  {
    EnsureDpiDepSysMetCacheForPlateau(v56);
    v68 = *(_DWORD *)(gpsi + v67);
    if ( v68 == -1 )
    {
      v68 = 0;
    }
  }
  v69 = v120;
  v70 = v65 + v68;
  v71 = v121;
  *(_DWORD *)(a2 + 32) = v116;
  *(_DWORD *)(a2 + 36) = v115.m128i_i32[3] + 2 * v70 + 4 - v115.m128i_i32[1];
  v125[0] = *(_QWORD *)(v71 + 424);
  *(_QWORD *)(v71 + 424) = v125;
  v125[1] = v69;
  if ( v69 )
  {
    HMLockObject((__int64)v69);
  }
  v72 = v122;
  v126[0] = *(_QWORD *)(v71 + 424);
  *(_QWORD *)(v71 + 424) = v126;
  v126[1] = v72;
  HMLockObject(v72);
  xxxSendMessage(a1, 36LL, 0LL);
  v74 = gpsi;
  *(_DWORD *)a2 = *(_DWORD *)(gpsi + 2124LL);
  v75 = *(unsigned int *)(gpsi + 2128LL);
  *(_DWORD *)(a2 + 4) = v75;
  if ( v21 )
  {
    v115 = *GetMonitorMaxArea((__m128i *)&v123, a1, v69);
    if ( *(_DWORD *)(a2 + 8) < v117.m128i_i32[2] - v117.m128i_i32[0]
      || (v76 = v117.m128i_i32[3], v77 = v117.m128i_i32[1], *(_DWORD *)(a2 + 12) < v117.m128i_i32[3] - v117.m128i_i32[1]) )
    {
      SetOrClrWF(0, a1, 0x340u, 1);
      v74 = v115.m128i_i64[0];
    }
    else
    {
      SetOrClrWF(1, a1, 0x340u, 1);
      v78 = GetProp((__int64)a1, atomCheckpointProp, 1u);
      if ( v78 )
      {
        v79 = *(_DWORD *)(v78 + 48);
        if ( (v79 & 0x40) != 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 4) != 0 )
        {
          v80 = *(_DWORD *)(a2 + 16);
          v81 = v118;
          if ( v80 != v118 && *(_DWORD *)(v78 + 40) == v80 )
          {
            *(_DWORD *)(v78 + 48) = v79 & 0xFFFFFFBF;
            *(_DWORD *)(a2 + 20) = v119;
            *(_DWORD *)(a2 + 16) = v81;
          }
        }
      }
      v82 = *((_QWORD *)a1 + 5);
      v83 = *(_DWORD *)(a2 + 20);
      v84 = *(_DWORD *)(v82 + 288) & 0xF;
      if ( v84 == 3 )
      {
        v85 = (*(_DWORD *)(v82 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v82 + 232) & 0x400) != 0 )
      {
        v85 = GetWindowDpiLastNotify((__int64)a1);
      }
      else if ( !v84
             && (v86 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v86 + 8) + 64LL) & 1) != 0 )
      {
        v85 = 96;
      }
      else
      {
        v85 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
      }
      if ( (int)(v83 + GetDpiDependentMetric(2, v85)) <= v77 && *(_DWORD *)(a2 + 12) + *(_DWORD *)(a2 + 20) >= v76 )
      {
        v115 = *GetMonitorRectForWindow((__m128i *)&v123, (__int64)v69, a1);
      }
      v74 = v115.m128i_i64[0];
      v87 = HIDWORD(v115.m128i_i64[1]);
      *(_DWORD *)(a2 + 8) += v117.m128i_i32[0] + v115.m128i_i32[2] - v115.m128i_i32[0] - v117.m128i_i32[2];
      v75 = (unsigned int)(v77 + v87 - HIDWORD(v74) - v76);
      *(_DWORD *)(a2 + 12) += v75;
    }
    *(_DWORD *)(a2 + 16) += v74;
    *(_DWORD *)(a2 + 20) += v115.m128i_i32[1];
  }
  ThreadUnlock1(v75, v74, v73);
  ThreadUnlock1(v89, v88, v90);
  v91 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v91 + 16) & 8) != 0 )
  {
    v92 = *(_DWORD *)(v91 + 288) & 0xF;
    if ( v92 == 3 )
    {
      v93 = (*(_DWORD *)(v91 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v91 + 232) & 0x400) != 0 )
    {
      v93 = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v92
           && (v94 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v94 + 8) + 64LL) & 1) != 0 )
    {
      v93 = 96;
    }
    else
    {
      v93 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
    }
    DpiDependentMetric = GetDpiDependentMetric(17, v93);
    v96 = *((_QWORD *)a1 + 5);
    v97 = DpiDependentMetric;
    v98 = *(_BYTE *)(v96 + 30) & 8;
    if ( *(char *)(v96 + 24) >= 0 )
    {
      if ( v98 )
      {
        if ( (*(_BYTE *)(v96 + 30) & 3) != 0 )
        {
          v102 = *(_DWORD *)(v96 + 288) & 0xF;
          if ( v102 == 3 )
          {
            v103 = (*(_DWORD *)(v96 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v96 + 232) & 0x400) != 0 )
          {
            v103 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v102
                 && (v104 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v104 + 8) + 64LL) & 1) != 0 )
          {
            v103 = 96;
          }
          else
          {
            v103 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
          }
          v105 = GetDpiDependentMetric(12, v103);
          v38 += v105 + 2 * v105;
        }
        else if ( (*(_BYTE *)(v96 + 25) & 4) != 0 )
        {
          v106 = *(_DWORD *)(v96 + 288) & 0xF;
          if ( v106 == 3 )
          {
            v107 = (*(_DWORD *)(v96 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v96 + 232) & 0x400) != 0 )
          {
            v107 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v106
                 && (v108 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v108 + 8) + 64LL) & 1) != 0 )
          {
            v107 = 96;
          }
          else
          {
            v107 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
          }
          v38 += 2 * GetDpiDependentMetric(12, v107);
        }
        if ( (unsigned int)HasCaptionIcon((__int64)a1) )
        {
          v109 = *((_QWORD *)a1 + 5);
          v110 = *(_DWORD *)(v109 + 288) & 0xF;
          if ( v110 == 3 )
          {
            v111 = (*(_DWORD *)(v109 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v109 + 232) & 0x400) != 0 )
          {
            v111 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v110
                 && (v112 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v112 + 8) + 64LL) & 1) != 0 )
          {
            v111 = 96;
          }
          else
          {
            v111 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
          }
          v38 += GetDpiDependentMetric(13, v111);
        }
      }
      v38 += 4 * *(_DWORD *)(GetDPIServerInfo() + 16);
    }
    else if ( v98 )
    {
      v99 = *(_DWORD *)(v96 + 288) & 0xF;
      if ( v99 == 3 )
      {
        v100 = (*(_DWORD *)(v96 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v96 + 232) & 0x400) != 0 )
      {
        v100 = GetWindowDpiLastNotify((__int64)a1);
      }
      else if ( !v99
             && (v101 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v101 + 8) + 64LL) & 1) != 0 )
      {
        v100 = 96;
      }
      else
      {
        v100 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
      }
      v38 += GetDpiDependentMetric(23, v100);
    }
    v38 += 4;
  }
  else
  {
    v97 = v38;
  }
  v113 = *(_DWORD *)(a2 + 24);
  if ( v113 <= v38 )
  {
    v113 = v38;
  }
  *(_DWORD *)(a2 + 24) = v113;
  result = *(unsigned int *)(a2 + 28);
  if ( (int)result <= v97 )
  {
    result = (unsigned int)v97;
  }
  *(_DWORD *)(a2 + 28) = result;
  return result;
}
