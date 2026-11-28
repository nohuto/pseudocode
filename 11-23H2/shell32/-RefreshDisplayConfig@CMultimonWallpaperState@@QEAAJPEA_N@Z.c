/*
 * XREFs of ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18008714C
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180086A20 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1801547C0 (-Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@@Z @ 0x18008791C (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x180087984 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     DPA_Sort @ 0x1800879B4 (DPA_Sort.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x180087A90 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x18008821C (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ?_CalculateImageOrientationThreshold@CMultimonWallpaperState@@QEAAX_N@Z @ 0x1800886C8 (-_CalculateImageOrientationThreshold@CMultimonWallpaperState@@QEAAX_N@Z.c)
 *     ?s_SetMaxEntryCount@CMultimonWallpaperState@@KAXH@Z @ 0x180088784 (-s_SetMaxEntryCount@CMultimonWallpaperState@@KAXH@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x1800888E0 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18008C140 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18008C204 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1E74 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EFD94 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180276A1C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::RefreshDisplayConfig(CMultimonWallpaperState *this, bool *a2)
{
  int v2; // edi
  bool *v3; // r15
  int *v5; // rax
  int v6; // eax
  LONG DisplayConfigBufferSizes; // eax
  signed int v8; // esi
  unsigned __int64 v9; // rax
  DISPLAYCONFIG_PATH_INFO *v10; // r15
  unsigned __int64 v11; // rax
  DISPLAYCONFIG_MODE_INFO *v12; // rax
  DISPLAYCONFIG_MODE_INFO *v13; // r12
  LONG v14; // eax
  int v15; // edx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rdx
  HDSA v20; // rbx
  signed int v21; // r13d
  signed int v22; // eax
  struct _DSA **ItemPtr; // rax
  int i; // ebx
  struct _DSA *v25; // rcx
  UINT32 *v26; // rax
  UINT32 *v27; // r13
  unsigned int DeviceInfo; // eax
  UINT32 modeInfoIdx; // eax
  unsigned __int64 v30; // r15
  unsigned int v31; // edx
  unsigned int v32; // ecx
  unsigned int v33; // edx
  unsigned int v34; // ecx
  LONG v35; // edx
  LONG v36; // ecx
  HMONITOR v37; // rax
  HMONITOR v38; // rsi
  unsigned int v39; // eax
  unsigned int v40; // ecx
  unsigned int v41; // eax
  int refreshed; // eax
  __int64 v43; // rax
  unsigned int v44; // eax
  unsigned int v45; // ecx
  unsigned int v46; // eax
  unsigned int v47; // r9d
  unsigned int v48; // r10d
  unsigned int v49; // edx
  unsigned int v50; // eax
  unsigned int v51; // eax
  HRGN v52; // rcx
  char v53; // al
  bool v54; // zf
  int v55; // edx
  char v56; // al
  int SystemMetrics; // ebx
  int v58; // eax
  int v59; // ecx
  unsigned int v60; // ebx
  LSTATUS ValueW; // eax
  bool v62; // sf
  int v63; // eax
  unsigned int modeInfoArray; // [rsp+20h] [rbp-E0h]
  int modeInfoArraya; // [rsp+20h] [rbp-E0h]
  int currentTopologyId; // [rsp+28h] [rbp-D8h]
  DISPLAYCONFIG_PATH_INFO *v68; // [rsp+50h] [rbp-B0h]
  HDSA hdsa; // [rsp+58h] [rbp-A8h] BYREF
  POINT pt; // [rsp+60h] [rbp-A0h]
  HMONITOR v71[2]; // [rsp+70h] [rbp-90h] BYREF
  struct _DSA **v72; // [rsp+80h] [rbp-80h]
  bool *v73; // [rsp+88h] [rbp-78h]
  UINT32 numPathArrayElements; // [rsp+90h] [rbp-70h] BYREF
  UINT32 numModeInfoArrayElements[3]; // [rsp+94h] [rbp-6Ch] BYREF
  LPARAM dwData; // [rsp+A0h] [rbp-60h] BYREF
  int v77; // [rsp+A8h] [rbp-58h]
  int v78; // [rsp+ACh] [rbp-54h]
  HRGN hrgn; // [rsp+B0h] [rbp-50h]
  char v80; // [rsp+B8h] [rbp-48h]
  int v81; // [rsp+CCh] [rbp-34h]
  int v82; // [rsp+D0h] [rbp-30h]
  unsigned int v83; // [rsp+D8h] [rbp-28h]
  DWORD pcbData; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD pvData[3]; // [rsp+E4h] [rbp-1Ch] BYREF
  tagRECT rc; // [rsp+F0h] [rbp-10h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+100h] [rbp+0h] BYREF
  char v88[144]; // [rsp+114h] [rbp+14h] BYREF
  unsigned __int16 v89[134]; // [rsp+1A4h] [rbp+A4h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER v90; // [rsp+2B0h] [rbp+1B0h] BYREF
  char v91[896]; // [rsp+2C4h] [rbp+1C4h] BYREF
  unsigned int v92; // [rsp+644h] [rbp+544h]
  unsigned int v93; // [rsp+648h] [rbp+548h]
  wil::details::in1diag3 *retaddr; // [rsp+6A8h] [rbp+5A8h]

  v2 = 0;
  v73 = a2;
  v3 = a2;
  if ( a2 )
    *a2 = 0;
  memset_0(&dwData, 0, 0x40uLL);
  v5 = *(int **)this;
  dwData = (LPARAM)this;
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  v77 = v6;
  v78 = v6;
  v80 = 1;
  *((_QWORD *)this + 8) = 0LL;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(2u, &numPathArrayElements, numModeInfoArrayElements);
  v8 = DisplayConfigBufferSizes;
  if ( DisplayConfigBufferSizes < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x91B,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DisplayConfigBufferSizes,
      modeInfoArray);
    goto LABEL_80;
  }
  v9 = 72LL * numPathArrayElements;
  if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
    v9 = -1LL;
  v10 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  v68 = v10;
  v11 = (unsigned __int64)numModeInfoArrayElements[0] << 6;
  if ( !is_mul_ok(numModeInfoArrayElements[0], 0x40uLL) )
    v11 = -1LL;
  v12 = (DISPLAYCONFIG_MODE_INFO *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( !v10 || !v12 )
  {
    v8 = -2147024882;
    v19 = 2336LL;
    v18 = 2147942414LL;
    goto LABEL_78;
  }
  v14 = QueryDisplayConfig(2u, &numPathArrayElements, v10, numModeInfoArrayElements, v12, 0LL);
  v8 = v14;
  if ( v14 > 0 )
    v8 = (unsigned __int16)v14 | 0x80070000;
  if ( v8 < 0 )
  {
    if ( EnumDisplayMonitors(0LL, 0LL, CMultimonWallpaperState::s_RefreshDisplayMonitorEnumProc, (LPARAM)&dwData) )
      v8 = 0;
    goto LABEL_79;
  }
  hdsa = 0LL;
  CDSA_Base<_AdapterInfo>::Create(&hdsa);
  v16 = _BuildDisplayIndex(
          (_DWORD)v10,
          v15,
          numPathArrayElements,
          (unsigned int)&hdsa,
          modeInfoArraya,
          currentTopologyId,
          1,
          0LL,
          0LL);
  v8 = v16;
  if ( v16 >= 0 )
  {
    v20 = hdsa;
    v8 = -2147467259;
    v21 = 0;
    for ( pcbData = 0; ; pcbData = v21 )
    {
      if ( v20 )
        v22 = *(_DWORD *)v20;
      else
        v22 = 0;
      if ( v21 >= v22 )
      {
        LOBYTE(v17) = 1;
        ClearAdapterInfo(&hdsa, v17);
        goto LABEL_79;
      }
      ItemPtr = (struct _DSA **)DSA_GetItemPtr(v20, v21);
      v72 = ItemPtr;
      if ( !ItemPtr )
        goto LABEL_73;
      for ( i = 0; ; ++i )
      {
        v25 = ItemPtr[2];
        if ( v25 )
        {
          v17 = *(unsigned int *)v25;
        }
        else
        {
          v17 = 0LL;
          v25 = 0LL;
        }
        if ( i >= (int)v17 )
          break;
        v26 = (UINT32 *)DSA_GetItemPtr(v25, i);
        v27 = v26;
        if ( v26[1] != -1 && *((_BYTE *)v26 + 8) )
        {
          memset_0(v88, 0, 0x190uLL);
          requestPacket.size = 420;
          requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
          requestPacket.adapterId = v10[v27[3]].targetInfo.adapterId;
          requestPacket.id = *v27;
          DeviceInfo = DisplayConfigGetDeviceInfo(&requestPacket);
          if ( DeviceInfo )
          {
            wil::details::in1diag3::_Log_Win32(
              retaddr,
              (void *)0x942,
              (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)DeviceInfo,
              modeInfoArray);
            goto LABEL_49;
          }
          v8 = 0;
          modeInfoIdx = v10[v27[3]].sourceInfo.modeInfoIdx;
          if ( modeInfoIdx != -1 )
          {
            v30 = (unsigned __int64)modeInfoIdx << 6;
            v31 = *(UINT32 *)((char *)&v13->sourceMode.width + v30);
            if ( !v31 )
              goto LABEL_48;
            v32 = *(UINT32 *)((char *)&v13->sourceMode.height + v30);
            if ( !v32 )
              goto LABEL_48;
            v33 = v31 >> 1;
            v34 = v32 >> 1;
            if ( ((v68[v27[3]].targetInfo.rotation - 2) & 0xFFFFFFFD) != 0 )
            {
              v35 = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator + v30) + v33;
              pt.y = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v30) + v34;
              pt.x = v35;
            }
            else
            {
              v36 = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator + v30) + v34;
              pt.y = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v30) + v33;
              pt.x = v36;
            }
            v37 = MonitorFromPoint(pt, 0);
            v71[0] = v37;
            if ( !v37 || CMultimonWallpaperState::_GetEntryForMonitor(this, v37) )
              goto LABEL_48;
            v38 = v71[0];
            rc = 0LL;
            GetMonitorRects(v71[0], &rc, 0);
            v39 = *((_DWORD *)this + 16);
            *(tagRECT *)v71 = rc;
            if ( v39 <= rc.right - rc.left )
              v39 = rc.right - rc.left;
            v40 = rc.bottom - rc.top;
            *((_DWORD *)this + 16) = v39;
            v41 = *((_DWORD *)this + 17);
            if ( v41 <= v40 )
              v41 = v40;
            *((_DWORD *)this + 17) = v41;
            refreshed = CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
                          (struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *)&dwData,
                          v38,
                          (struct tagRECT *)v71,
                          v89,
                          v27[1] + 1);
            v8 = refreshed;
            if ( refreshed < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x968,
                (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)(unsigned int)refreshed,
                modeInfoArray);
LABEL_48:
              v10 = v68;
              goto LABEL_49;
            }
            memset_0(v91, 0, 0x398uLL);
            v43 = (int)v27[3];
            v90.size = 940;
            v90.type = -7;
            v90.adapterId = v68[v43].targetInfo.adapterId;
            v90.id = *v27;
            v44 = DisplayConfigGetDeviceInfo(&v90);
            if ( v44 )
            {
              wil::details::in1diag3::_Log_Win32(
                retaddr,
                (void *)0x96F,
                (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v44,
                modeInfoArray);
              goto LABEL_48;
            }
            v45 = v93;
            v46 = v93;
            v47 = *(UINT32 *)((char *)&v13->sourceMode.width + v30);
            v48 = v47;
            v49 = *(UINT32 *)((char *)&v13->sourceMode.height + v30);
            if ( v92 > v93 )
              v46 = v92;
            if ( v47 <= v49 )
              v48 = *(UINT32 *)((char *)&v13->sourceMode.height + v30);
            if ( v46 <= v48 )
            {
              v50 = *(UINT32 *)((char *)&v13->sourceMode.height + v30);
              if ( v47 > v49 )
                v50 = *(UINT32 *)((char *)&v13->sourceMode.width + v30);
            }
            else
            {
              v50 = v93;
              if ( v92 > v93 )
                v50 = v92;
            }
            if ( v83 > v50 )
              goto LABEL_48;
            v10 = v68;
            v51 = v93;
            if ( v92 > v93 )
              v51 = v92;
            if ( v51 <= v48 )
            {
              if ( v47 > v49 )
                v49 = v47;
              v83 = v49;
            }
            else
            {
              if ( v92 > v93 )
                v45 = v92;
              v83 = v45;
            }
          }
        }
LABEL_49:
        ItemPtr = v72;
      }
      v20 = hdsa;
      v21 = pcbData;
LABEL_73:
      ++v21;
    }
  }
  v18 = (unsigned int)v16;
  v19 = 2345LL;
LABEL_78:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)v18,
    modeInfoArray);
LABEL_79:
  CZeroInitNew::operator delete(v10);
  CZeroInitNew::operator delete(v13);
  v3 = v73;
LABEL_80:
  if ( *(_QWORD *)this )
    DPA_Sort(*(HDPA *)this, CMultimonWallpaperState::CMultimonWallpaperEntry::s_MultimonWallpaperEntrySort, 0LL);
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState *)((char *)this + 8));
  v52 = hrgn;
  *((_QWORD *)this + 4) = hrgn;
  hrgn = 0LL;
  if ( GetRgnBox(v52, &rc) != 3 )
  {
    *((_BYTE *)this + 40) = 1;
    CopyRect((LPRECT)this + 1, &rc);
    DeleteObject(*((HGDIOBJ *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
  if ( v81 <= 0 || (v53 = 1, v82 <= 0) )
    v53 = 0;
  v54 = v81 == 0;
  v62 = v81 < 0;
  *((_BYTE *)this + 329) = v53;
  CMultimonWallpaperState::_CalculateImageOrientationThreshold(this, !v62 && !v54);
  v55 = v81 + v82;
  *((_DWORD *)this + 86) = v81 + v82;
  if ( *((_DWORD *)this + 87) >= v55 )
    *((_DWORD *)this + 87) = -1;
  if ( !v80 || (v56 = 1, !*((_BYTE *)this + 40)) )
    v56 = 0;
  *((_BYTE *)this + 328) = v56;
  *((_BYTE *)this + 328) &= -(v55 != 0);
  SystemMetrics = GetSystemMetrics(79);
  v58 = GetSystemMetrics(78);
  v59 = 78;
  if ( v58 <= SystemMetrics )
    v59 = 79;
  v60 = GetSystemMetrics(v59);
  if ( v3 )
  {
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Control Panel\\Desktop",
               L"MaxVirtualDesktopDimension",
               0x10u,
               0LL,
               pvData,
               &pcbData);
    v62 = ValueW < 0;
    if ( ValueW > 0 )
      v62 = 1;
    if ( v62 || v60 > pvData[0] )
    {
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v60);
      *v3 = 1;
    }
    pcbData = 4;
    v63 = RegGetValueW(
            HKEY_CURRENT_USER,
            L"Control Panel\\Desktop",
            L"MaxMonitorDimension",
            0x10u,
            0LL,
            pvData,
            &pcbData);
    if ( v63 > 0 )
      v63 = (unsigned __int16)v63 | 0x80070000;
    if ( v63 < 0 || v83 > pvData[0] )
    {
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", v83);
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
