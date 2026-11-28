/*
 * XREFs of ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180153840
 * Callers:
 *     ?GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180148CD0 (-GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@@st.c)
 * Callees:
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x180057D20 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x18005A94C (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x1800B6410 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ?Size@?$consume_Windows_UI_Composition_ICompositionDrawingSurface@UICompositionDrawingSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800C12AC (-Size@-$consume_Windows_UI_Composition_ICompositionDrawingSurface@UICompositionDrawingSurface@Co.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800D3E80 (IsWallpaperDisabledByTerminalServerClient.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180117D00 (--4-$shared_ptr@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ??$make_shared@VWallpaperVisual@@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@std@@YA?AV?$shared_ptr@VWallpaperVisual@@@0@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@0@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z @ 0x1801510C8 (--$make_shared@VWallpaperVisual@@AEAUtagRECT@@AEAV-$shared_ptr@VWallpaperSurface@@@std@@AEAW4Com.c)
 *     ?GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEAUHMONITOR__@@PEAM@Z @ 0x180152BC4 (-GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEAUHMONITOR__@@PEAM@Z.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x180152C84 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18016015C (-GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VCompositionDevice@@@std.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1801D99E0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x1806051E8 (-GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@.c)
 *     McTemplateU0zqq_EtwEventWriteTransfer @ 0x180609378 (McTemplateU0zqq_EtwEventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperRenderer::GetWallpaperVisual(__int64 a1, HMONITOR a2, _QWORD *a3)
{
  int v5; // ebx
  CTranscodedImage *v6; // r14
  HDPA *v7; // rcx
  HDPA ImageForMonitor; // rax
  signed int v9; // r15d
  signed int v10; // r12d
  char v11; // si
  int Size; // eax
  int ImageOrientation; // edx
  __int64 v14; // rcx
  int Path; // eax
  int v16; // edx
  int DeviceForMonitor; // eax
  unsigned int v18; // r13d
  int v20; // r9d
  unsigned int v21; // eax
  __int64 v22; // rax
  unsigned int v23; // ecx
  unsigned int v24; // r8d
  int WallpaperSurface; // eax
  unsigned int v26; // r14d
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  __int64 v31; // rcx
  LONG left; // eax
  int SystemMetrics; // ebx
  LONG top; // ecx
  int v35; // edx
  float v36; // xmm1_4
  float v37; // xmm0_4
  float v38; // xmm1_4
  float v39; // xmm0_4
  float v40; // xmm1_4
  float v41; // xmm8_4
  float v42; // xmm0_4
  float v43; // xmm7_4
  float v44; // xmm1_4
  float v45; // xmm0_4
  float v46; // xmm6_4
  float v47; // xmm1_4
  float v48; // xmm1_4
  __int64 *v49; // rax
  unsigned int v51; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v52; // [rsp+64h] [rbp-A4h] BYREF
  int v53; // [rsp+68h] [rbp-A0h] BYREF
  float v54; // [rsp+6Ch] [rbp-9Ch] BYREF
  float v55; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v56; // [rsp+78h] [rbp-90h] BYREF
  struct tagRECT v57; // [rsp+80h] [rbp-88h] BYREF
  float v58; // [rsp+90h] [rbp-78h]
  struct tagRECT v59; // [rsp+98h] [rbp-70h] BYREF
  std::_Ref_count_base *v60[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v61[264]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  *(_OWORD *)v60 = 0LL;
  if ( !(unsigned int)GetMonitorRects(a2, &v59, 0) )
    goto LABEL_49;
  v5 = 5;
  if ( !*(_BYTE *)(a1 + 56) )
    v5 = *(_DWORD *)(a1 + 24);
  v54 = *(float *)&FLOAT_80_0;
  v6 = 0LL;
  if ( !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
  {
    v7 = *(HDPA **)(a1 + 16);
    if ( !v7
      || (ImageForMonitor = CMultimonWallpaperState::GetImageForMonitor(v7, a2, &v54), (v6 = ImageForMonitor) == 0LL)
      || !*((_WORD *)ImageForMonitor + 20) )
    {
      v6 = *(CTranscodedImage **)(a1 + 8);
    }
  }
  v9 = 0;
  v52 = 0;
  v10 = 0;
  v51 = 0;
  v11 = 1;
  if ( v6 )
  {
    Size = CTranscodedImage::GetSize(v6, &v52, &v51);
    v9 = v52;
    v10 = v51;
    if ( Size >= 0 )
    {
      ImageOrientation = 0;
      if ( (unsigned int)(v5 - 3) <= 1 )
      {
        v14 = *(_QWORD *)(a1 + 16);
        if ( v14 )
        {
          v56 = __PAIR64__(v51, v52);
          ImageOrientation = CMultimonWallpaperState::GetImageOrientation(v14, (int *)&v56, 0);
          if ( ImageOrientation == 3 )
            v5 = 5;
        }
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0
        && v5 == 5
        && (*(_BYTE *)(a1 + 56) || ImageOrientation == 3) )
      {
        Path = CTranscodedImage::GetPath(v6, v61, 0x104u);
        if ( Path >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0zqq_EtwEventWriteTransfer((_DWORD)retaddr, v16, (unsigned int)v61, v9, v10);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x16D8,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)Path);
        }
      }
      v57 = 0LL;
      DeviceForMonitor = Composition::GetDeviceForMonitor(CWallpaperRenderer::s_sharedComposition, a2, &v57);
      v18 = DeviceForMonitor;
      if ( DeviceForMonitor < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16DF,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)DeviceForMonitor);
        if ( *(_QWORD *)&v57.right )
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v57.right);
        if ( v60[1] )
          std::_Ref_count_base::_Decref(v60[1]);
        return v18;
      }
      v20 = 0;
      v21 = 0;
      if ( v5 == 1 )
      {
        v22 = *(_QWORD *)(a1 + 16);
        if ( v22 )
        {
          v23 = *(_DWORD *)(v22 + 64);
          v24 = *(_DWORD *)(v22 + 68);
        }
        else
        {
          v23 = v59.right - v59.left;
          v24 = v59.bottom - v59.top;
        }
        v20 = v9 * (v23 / v9 + 1);
        v21 = v10 * (v24 / v10 + 1);
      }
      WallpaperSurface = CTranscodedImage::GetWallpaperSurface(v6, (__int64 **)&v57, v54, v20, v21, (__int64 *)v60);
      v26 = WallpaperSurface;
      if ( WallpaperSurface < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16F6,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)WallpaperSurface);
        if ( *(_QWORD *)&v57.right )
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v57.right);
        if ( v60[1] )
          std::_Ref_count_base::_Decref(v60[1]);
        return v26;
      }
      if ( *(_QWORD *)&v57.right )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v57.right);
    }
  }
  if ( v60[0] )
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionDrawingSurface<winrt::Windows::UI::Composition::ICompositionDrawingSurface>::Size(
      (_QWORD *)v60[0] + 2,
      &v56);
    v54 = 0.5;
    v52 = 1056964608;
    v51 = 0;
    v55 = 0.0;
    v58 = FLOAT_1_0;
    if ( !v5 )
    {
      v53 = 0;
      goto LABEL_81;
    }
    v27 = v5 - 1;
    if ( !v27 )
    {
      v53 = 0;
      v54 = 0.0;
      v52 = 0;
      v47 = (float)((v59.left - GetSystemMetrics(76)) % v9);
      v51 = LODWORD(v47);
      if ( v47 <= 0.0 )
      {
        if ( v47 < 0.0 )
          *(float *)&v51 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)v9) ^ _xmm) - v47;
      }
      else
      {
        v51 = LODWORD(v47) ^ _xmm;
      }
      v48 = (float)((v59.top - GetSystemMetrics(77)) % v10);
      v55 = v48;
      if ( v48 <= 0.0 )
      {
        if ( v48 < 0.0 )
          v55 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)v10) ^ _xmm) - v48;
        goto LABEL_81;
      }
      LODWORD(v44) = LODWORD(v48) ^ _xmm;
      goto LABEL_68;
    }
    v28 = v27 - 1;
    if ( !v28 )
    {
      v53 = 1;
      goto LABEL_81;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
      v53 = 2;
      goto LABEL_81;
    }
    v30 = v29 - 1;
    if ( !v30 )
    {
      v53 = 3;
      v52 = LODWORD(FLOAT_0_33333334);
      goto LABEL_81;
    }
    if ( v30 != 1 )
    {
LABEL_49:
      if ( v60[1] )
        std::_Ref_count_base::_Decref(v60[1]);
      return 2147942487LL;
    }
    v53 = 0;
    v54 = 0.0;
    v52 = 0;
    v57 = 0LL;
    if ( *(_DWORD *)(a1 + 24) == 3 )
    {
      v31 = *(_QWORD *)(a1 + 16);
      if ( v31 )
      {
        CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
          (CMultimonWallpaperState::CMultimonSpanLayout *)(v31 + 8),
          v9,
          v10,
          &v57);
        left = v57.left;
        SystemMetrics = v57.right - v57.left;
        top = v57.top;
        v35 = v57.bottom - v57.top;
LABEL_57:
        v36 = (float)SystemMetrics / *(float *)&v56;
        v37 = (float)v35 / *((float *)&v56 + 1);
        if ( v11 )
          v38 = fminf(v36, v37);
        else
          v38 = fmaxf(v36, v37);
        v58 = v38;
        v39 = v38 * *(float *)&v56;
        v40 = v38 * *((float *)&v56 + 1);
        v41 = (float)((float)SystemMetrics - v39) * 0.5;
        if ( v11 )
          v42 = FLOAT_2_0;
        else
          v42 = FLOAT_3_0;
        v43 = (float)((float)v35 - v40) / v42;
        if ( v11 && *(_QWORD *)(a1 + 16) )
        {
          v44 = (float)(top - v59.top) + v43;
          v45 = (float)(left - v59.left) + v41;
        }
        else
        {
          v46 = (float)(GetSystemMetrics(76) - v59.left);
          v44 = v43 + (float)(GetSystemMetrics(77) - v59.top);
          v45 = v41 + v46;
        }
        v51 = LODWORD(v45);
LABEL_68:
        v55 = v44;
LABEL_81:
        v49 = std::make_shared<WallpaperVisual,tagRECT &,std::shared_ptr<WallpaperSurface> &,enum winrt::Windows::UI::Composition::CompositionStretch &,float &,float &,float &,float &,float &>(
                &v57,
                (__int64)&v59,
                v60,
                (__int64)&v53,
                (int *)&v54,
                (int *)&v52,
                (int *)&v51,
                (int *)&v55);
        std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(a3, v49);
        if ( *(_QWORD *)&v57.right )
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v57.right);
        if ( v60[1] )
          std::_Ref_count_base::_Decref(v60[1]);
        return 0LL;
      }
    }
    else
    {
      v11 = 0;
    }
    SystemMetrics = GetSystemMetrics(78);
    v35 = GetSystemMetrics(79);
    top = v57.top;
    left = v57.left;
    goto LABEL_57;
  }
  if ( v60[1] )
    std::_Ref_count_base::_Decref(v60[1]);
  return 2147549183LL;
}
