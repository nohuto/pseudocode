/*
 * XREFs of ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180071154
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180054440 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800E0DD4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x180070C5C (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@@Z @ 0x180070C8C (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180070CF4 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x180070EB0 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?s_SetMaxEntryCount@CMultimonWallpaperState@@KAXH@Z @ 0x180070EE4 (-s_SetMaxEntryCount@CMultimonWallpaperState@@KAXH@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800717AC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     DPA_Sort @ 0x180071800 (DPA_Sort.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1800718F0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800719B4 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x1800A8104 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010A308 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18023F500 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::RefreshDisplayConfig(CMultimonWallpaperState *this, bool *a2)
{
  unsigned int v2; // edi
  bool *v3; // r15
  HDPA v5; // rax
  int v6; // eax
  LONG DisplayConfigBufferSizes; // eax
  signed int v8; // esi
  unsigned __int64 v9; // rax
  DISPLAYCONFIG_PATH_INFO *v10; // r15
  unsigned __int64 v11; // rax
  DISPLAYCONFIG_MODE_INFO *v12; // rax
  DISPLAYCONFIG_MODE_INFO *v13; // r13
  LONG v14; // eax
  int v15; // edx
  int v16; // eax
  __int64 v17; // rdx
  HDSA v18; // rbx
  signed int v19; // r12d
  signed int v20; // eax
  struct _DSA **ItemPtr; // rax
  int j; // ebx
  struct _DSA *v23; // rcx
  UINT32 *v24; // rax
  UINT32 *v25; // r12
  unsigned int DeviceInfo; // eax
  __int64 v27; // rax
  unsigned __int64 v28; // r15
  unsigned int v29; // edx
  unsigned int v30; // ecx
  unsigned int v31; // edx
  unsigned int v32; // ecx
  LONG v33; // edx
  HMONITOR v34; // rax
  HMONITOR v35; // rsi
  unsigned int v36; // eax
  int refreshed; // eax
  __int64 v38; // rax
  unsigned int v39; // eax
  unsigned int v40; // ecx
  unsigned int v41; // eax
  unsigned int v42; // r9d
  unsigned int v43; // r10d
  unsigned int v44; // edx
  unsigned int v45; // eax
  unsigned int v46; // eax
  HRGN v47; // rcx
  char v48; // al
  bool v49; // zf
  bool v50; // sf
  const unsigned __int16 *v51; // r8
  bool v52; // bl
  double v53; // xmm0_8
  int v54; // edx
  char v55; // cl
  int SystemMetrics; // ebx
  int v57; // eax
  int v58; // ecx
  unsigned int v59; // ebx
  __int64 v61; // r9
  __int64 v62; // rdx
  LONG v63; // ecx
  int modeInfoArray; // [rsp+20h] [rbp-E0h]
  unsigned int modeInfoArraya; // [rsp+20h] [rbp-E0h]
  int currentTopologyId; // [rsp+28h] [rbp-D8h]
  DISPLAYCONFIG_PATH_INFO *v67; // [rsp+50h] [rbp-B0h]
  HDSA hdsa; // [rsp+58h] [rbp-A8h] BYREF
  POINT pt; // [rsp+60h] [rbp-A0h]
  HMONITOR v70[2]; // [rsp+70h] [rbp-90h] BYREF
  struct _DSA **v71; // [rsp+80h] [rbp-80h]
  bool *v72; // [rsp+88h] [rbp-78h]
  UINT32 numPathArrayElements; // [rsp+90h] [rbp-70h] BYREF
  UINT32 numModeInfoArrayElements[3]; // [rsp+94h] [rbp-6Ch] BYREF
  LPARAM dwData; // [rsp+A0h] [rbp-60h] BYREF
  int v76; // [rsp+A8h] [rbp-58h]
  int v77; // [rsp+ACh] [rbp-54h]
  HRGN hrgn; // [rsp+B0h] [rbp-50h]
  char v79; // [rsp+B8h] [rbp-48h]
  int v80; // [rsp+CCh] [rbp-34h]
  int v81; // [rsp+D0h] [rbp-30h]
  unsigned int v82; // [rsp+D8h] [rbp-28h]
  unsigned int i; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v84[3]; // [rsp+E4h] [rbp-1Ch] BYREF
  tagRECT rc; // [rsp+F0h] [rbp-10h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+100h] [rbp+0h] BYREF
  char v87[144]; // [rsp+114h] [rbp+14h] BYREF
  unsigned __int16 v88[134]; // [rsp+1A4h] [rbp+A4h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER v89; // [rsp+2B0h] [rbp+1B0h] BYREF
  char v90[896]; // [rsp+2C4h] [rbp+1C4h] BYREF
  unsigned int v91; // [rsp+644h] [rbp+544h]
  unsigned int v92; // [rsp+648h] [rbp+548h]
  wil::details::in1diag3 *retaddr; // [rsp+6A8h] [rbp+5A8h]

  v2 = 0;
  v72 = a2;
  v3 = a2;
  if ( a2 )
    *a2 = 0;
  memset_0(&dwData, 0, 0x40uLL);
  v5 = *(HDPA *)this;
  dwData = (LPARAM)this;
  if ( v5 )
    v6 = *(_DWORD *)v5;
  else
    v6 = 0;
  v76 = v6;
  v77 = v6;
  v79 = 1;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(2u, &numPathArrayElements, numModeInfoArrayElements);
  v8 = DisplayConfigBufferSizes;
  if ( DisplayConfigBufferSizes >= 0 )
  {
    v9 = 72LL * numPathArrayElements;
    if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
      v9 = -1LL;
    v10 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v67 = v10;
    v11 = (unsigned __int64)numModeInfoArrayElements[0] << 6;
    if ( !is_mul_ok(numModeInfoArrayElements[0], 0x40uLL) )
      v11 = -1LL;
    v12 = (DISPLAYCONFIG_MODE_INFO *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v10 && v12 )
    {
      v14 = QueryDisplayConfig(2u, &numPathArrayElements, v10, numModeInfoArrayElements, v12, 0LL);
      v8 = v14;
      if ( v14 > 0 )
        v8 = (unsigned __int16)v14 | 0x80070000;
      if ( v8 < 0 )
      {
        if ( EnumDisplayMonitors(0LL, 0LL, CMultimonWallpaperState::s_RefreshDisplayMonitorEnumProc, (LPARAM)&dwData) )
          v8 = 0;
        goto LABEL_55;
      }
      hdsa = 0LL;
      CDSA_Base<_AdapterInfo>::Create(&hdsa);
      v16 = _BuildDisplayIndex(
              (_DWORD)v10,
              v15,
              numPathArrayElements,
              (unsigned int)&hdsa,
              modeInfoArray,
              currentTopologyId,
              1,
              0LL,
              0LL);
      v8 = v16;
      if ( v16 >= 0 )
      {
        v18 = hdsa;
        v8 = -2147467259;
        v19 = 0;
        for ( i = 0; ; i = v19 )
        {
          if ( v18 )
            v20 = *(_DWORD *)v18;
          else
            v20 = 0;
          if ( v19 >= v20 )
          {
            LOBYTE(v17) = 1;
            ClearAdapterInfo(&hdsa, v17);
            goto LABEL_55;
          }
          ItemPtr = (struct _DSA **)DSA_GetItemPtr(v18, v19);
          v71 = ItemPtr;
          if ( !ItemPtr )
            goto LABEL_53;
          for ( j = 0; ; ++j )
          {
            v23 = ItemPtr[2];
            v17 = v23 ? *(unsigned int *)v23 : 0LL;
            if ( j >= (int)v17 )
              break;
            v24 = (UINT32 *)DSA_GetItemPtr(v23, j);
            v25 = v24;
            if ( v24[1] != -1 && *((_BYTE *)v24 + 8) )
            {
              memset_0(v87, 0, 0x190uLL);
              requestPacket.size = 420;
              requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
              requestPacket.adapterId = v10[v25[3]].targetInfo.adapterId;
              requestPacket.id = *v25;
              DeviceInfo = DisplayConfigGetDeviceInfo(&requestPacket);
              if ( DeviceInfo )
              {
                wil::details::in1diag3::_Log_Win32(
                  retaddr,
                  (void *)0x6FD,
                  (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)DeviceInfo,
                  modeInfoArraya);
                goto LABEL_51;
              }
              v27 = (int)v25[3];
              v8 = 0;
              if ( v10[v27].sourceInfo.modeInfoIdx == -1 )
                goto LABEL_51;
              v28 = (unsigned __int64)v10[v27].sourceInfo.modeInfoIdx << 6;
              v29 = *(UINT32 *)((char *)&v13->sourceMode.width + v28);
              if ( !v29 )
                goto LABEL_92;
              v30 = *(UINT32 *)((char *)&v13->sourceMode.height + v28);
              if ( !v30 )
                goto LABEL_92;
              v31 = v29 >> 1;
              v32 = v30 >> 1;
              if ( ((v67[v27].targetInfo.rotation - 2) & 0xFFFFFFFD) != 0 )
              {
                v33 = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator + v28) + v31;
                pt.y = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v28) + v32;
                pt.x = v33;
              }
              else
              {
                v63 = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator + v28) + v32;
                pt.y = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v28) + v31;
                pt.x = v63;
              }
              v34 = MonitorFromPoint(pt, 0);
              v70[0] = v34;
              if ( !v34 || CMultimonWallpaperState::_GetEntryForMonitor((HDPA *)this, v34) )
                goto LABEL_92;
              v35 = v70[0];
              GetMonitorRects(v70[0], &rc, 0);
              v36 = v25[1] + 1;
              *(tagRECT *)v70 = rc;
              refreshed = CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
                            (struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *)&dwData,
                            v35,
                            (struct tagRECT *)v70,
                            v88,
                            v36);
              v8 = refreshed;
              if ( refreshed < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x720,
                  (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)(unsigned int)refreshed);
LABEL_92:
                v10 = v67;
                goto LABEL_51;
              }
              memset_0(v90, 0, 0x398uLL);
              v38 = (int)v25[3];
              v89.size = 940;
              v89.type = -7;
              v89.adapterId = v67[v38].targetInfo.adapterId;
              v89.id = *v25;
              v39 = DisplayConfigGetDeviceInfo(&v89);
              if ( v39 )
              {
                wil::details::in1diag3::_Log_Win32(
                  retaddr,
                  (void *)0x727,
                  (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)v39,
                  modeInfoArraya);
                goto LABEL_92;
              }
              v40 = v92;
              v41 = v92;
              v42 = *(UINT32 *)((char *)&v13->sourceMode.width + v28);
              v43 = v42;
              v44 = *(UINT32 *)((char *)&v13->sourceMode.height + v28);
              if ( v91 > v92 )
                v41 = v91;
              if ( v42 <= v44 )
                v43 = *(UINT32 *)((char *)&v13->sourceMode.height + v28);
              if ( v41 > v43 )
              {
                v45 = v92;
                if ( v91 > v92 )
                  v45 = v91;
              }
              else
              {
                v45 = *(UINT32 *)((char *)&v13->sourceMode.height + v28);
                if ( v42 > v44 )
                  v45 = *(UINT32 *)((char *)&v13->sourceMode.width + v28);
              }
              if ( v82 > v45 )
                goto LABEL_92;
              v10 = v67;
              v46 = v92;
              if ( v91 > v92 )
                v46 = v91;
              if ( v46 > v43 )
              {
                if ( v91 > v92 )
                  v40 = v91;
                v82 = v40;
              }
              else
              {
                if ( v42 > v44 )
                  v44 = v42;
                v82 = v44;
              }
            }
LABEL_51:
            ItemPtr = v71;
          }
          v18 = hdsa;
          v19 = i;
LABEL_53:
          ++v19;
        }
      }
      v61 = (unsigned int)v16;
      v62 = 1764LL;
    }
    else
    {
      v8 = -2147024882;
      v62 = 1755LL;
      v61 = 2147942414LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v62,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v61);
LABEL_55:
    CZeroInitNew::operator delete(v10);
    CZeroInitNew::operator delete(v13);
    v3 = v72;
    goto LABEL_56;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x6D6,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)DisplayConfigBufferSizes);
LABEL_56:
  if ( *(_QWORD *)this )
    DPA_Sort(*(HDPA *)this, CMultimonWallpaperState::CMultimonWallpaperEntry::s_MultimonWallpaperEntrySort, 0LL);
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState *)((char *)this + 8));
  v47 = hrgn;
  *((_QWORD *)this + 4) = hrgn;
  hrgn = 0LL;
  if ( GetRgnBox(v47, &rc) != 3 )
  {
    *((_BYTE *)this + 40) = 1;
    CopyRect((LPRECT)this + 1, &rc);
    DeleteObject(*((HGDIOBJ *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
  if ( v80 <= 0 || (v48 = 1, v81 <= 0) )
    v48 = 0;
  v49 = v80 == 0;
  v50 = v80 < 0;
  v51 = L"PanoramaThreshold";
  *((_BYTE *)this + 305) = v48;
  v52 = !v50 && !v49;
  if ( v50 || v49 )
    v51 = (const unsigned __int16 *)"P\x00a\x00n\x00o\x00r\x00a\x00m\x00a\x00P\x00o\x00r\x00t\x00r\x00a\x00i\x00t\x00T\x00h\x00r\x00e\x00s\x00h\x00o\x00l\x00d";
  if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", v51, &i) >= 0 && i )
  {
    v53 = (double)(int)i / 1000.0;
  }
  else if ( v52 )
  {
    v53 = DOUBLE_2_22;
  }
  else
  {
    v53 = DOUBLE_1_0;
  }
  *((double *)this + 39) = v53;
  v54 = v80 + v81;
  *((_DWORD *)this + 80) = v80 + v81;
  if ( *((_DWORD *)this + 81) >= v54 )
    *((_DWORD *)this + 81) = -1;
  if ( !v79 || (v55 = 1, !*((_BYTE *)this + 40)) )
    v55 = 0;
  *((_BYTE *)this + 304) = v54 != 0 ? v55 : 0;
  SystemMetrics = GetSystemMetrics(79);
  v57 = GetSystemMetrics(78);
  v58 = 78;
  if ( v57 <= SystemMetrics )
    v58 = 79;
  v59 = GetSystemMetrics(v58);
  if ( v3 )
  {
    if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v84) < 0
      || v59 > v84[0] )
    {
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v59);
      *v3 = 1;
    }
    if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", v84) < 0
      || v82 > v84[0] )
    {
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", v82);
      *v3 = 1;
    }
  }
  if ( v8 >= 0 )
  {
    if ( *(_QWORD *)this )
      v2 = **(_DWORD **)this;
    CMultimonWallpaperState::s_SetMaxEntryCount(v2);
  }
  return (unsigned int)v8;
}
