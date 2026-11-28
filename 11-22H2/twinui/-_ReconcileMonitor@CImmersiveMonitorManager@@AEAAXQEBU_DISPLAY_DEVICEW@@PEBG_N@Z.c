/*
 * XREFs of ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x1800574E4
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x1800572BC (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     ?ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z @ 0x1800159E8 (-ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003C050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180054A50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRL.c)
 *     ??4?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800585D4 (--4-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x180058AB4 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 *     ??$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveMonitor@@@12@AEAPEAUImmersiveMonitorInfo@@AEAK$$QEAPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180058D1C (--$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV-$CCoSimpleArray@UPENDING_DISPL.c)
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x180058F90 (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z.c)
 *     DPA_InsertPtr @ 0x18005ADE0 (DPA_InsertPtr.c)
 *     DPA_EnumCallback @ 0x18005B710 (DPA_EnumCallback.c)
 *     ?GetOrientationPreferences@@YA?AUORIENTATION_PREFERENCES@@PEBG@Z @ 0x18008B918 (-GetOrientationPreferences@@YA-AUORIENTATION_PREFERENCES@@PEBG@Z.c)
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x180091F40 (--_GImmersiveMonitorInfo@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C6A4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CImmersiveMonitorManager::_ReconcileMonitor(
        HDPA *this,
        const struct _DISPLAY_DEVICEW *const a2,
        const unsigned __int16 *a3,
        char a4)
{
  __int64 v8; // r8
  char v9; // r14
  unsigned int v10; // r13d
  ImmersiveMonitorInfo *v11; // r15
  int *v12; // rax
  int v13; // ecx
  unsigned int v14; // r13d
  ImmersiveMonitorInfo *v15; // rdi
  __int64 v16; // r9
  int v17; // edx
  HDPA v18; // rcx
  ImmersiveMonitorInfo *v19; // r14
  _QWORD *v20; // rax
  unsigned int v21; // edx
  int (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall ***v23)(_QWORD, _QWORD, _QWORD); // rcx
  int (__fastcall ***v24)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v25; // rax
  int (__fastcall *v26)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v27; // rdx
  int v28; // ecx
  char v29; // bl
  __int64 v30; // rdx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // rax
  unsigned __int16 *v36; // rax
  const unsigned __int16 *v37; // r13
  DWORD LastError; // eax
  __int64 *v39; // rcx
  __int64 v40; // rax
  __int64 v41; // [rsp+40h] [rbp-C0h] BYREF
  HDPA *v42; // [rsp+48h] [rbp-B8h] BYREF
  ImmersiveMonitorInfo *v43; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v44; // [rsp+58h] [rbp-A8h]
  ImmersiveMonitorInfo *pData; // [rsp+60h] [rbp-A0h] BYREF
  int v46; // [rsp+68h] [rbp-98h]
  const unsigned __int16 *v47; // [rsp+70h] [rbp-90h]
  tagRECT rc; // [rsp+78h] [rbp-88h] BYREF
  DEVMODEW DevMode; // [rsp+90h] [rbp-70h] BYREF

  v44 = 0LL;
  v8 = -1LL;
  if ( !a3 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( a2->DeviceName[v31] );
    v32 = -1LL;
    do
      ++v32;
    while ( a2->DeviceKey[v32] );
    v33 = v32 + v31;
    if ( v32 + v31 < v31 )
      goto LABEL_50;
    v34 = v33 + 1;
    if ( v33 + 1 < v33 )
      goto LABEL_50;
    v35 = 2 * v34;
    if ( !is_mul_ok(v34, 2uLL) )
      v35 = -1LL;
    v36 = (unsigned __int16 *)operator new[](v35, (const struct std::nothrow_t *)&std::nothrow);
    v37 = v36;
    v44 = v36;
    if ( !v36 || (int)StringCchPrintfW(v36, v34, L"%s%s", a2->DeviceName, a2->DeviceKey) < 0 )
    {
LABEL_50:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
      {
        LastError = GetLastError();
        McTemplateU0q_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&Immersive_Monitor_ReconcileMonitors_NoIdentity,
          LastError);
      }
      goto LABEL_36;
    }
    a3 = v37;
  }
  if ( !a4 || (v9 = 1, (a2->StateFlags & 4) == 0) )
    v9 = 0;
  v10 = *(_DWORD *)GetOrientationPreferences(&v43, a2->DeviceName, v8);
  LODWORD(v41) = v10;
  rc = 0LL;
  memset_0(&DevMode, 0, sizeof(DevMode));
  DevMode.dmSize = 220;
  if ( v10 && EnumDisplaySettingsExW(a2->DeviceName, 0xFFFFFFFF, &DevMode, 4u) )
  {
    rc.right = DevMode.dmPelsWidth;
    rc.bottom = DevMode.dmPelsHeight;
    OffsetRect(&rc, DevMode.dmPosition.x, DevMode.dmPosition.y);
  }
  v11 = 0LL;
  pData = 0LL;
  v46 = 3;
  v47 = a3;
  DPA_EnumCallback(this[29], CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
  if ( pData )
  {
    v11 = pData;
    v29 = *((_BYTE *)pData + 33);
    ImmersiveMonitorInfo::ReconcileMonitorConnection(pData, a4, v9, &rc, v10);
    CImmersiveMonitorManager::_RemoveProxyIfNeeded((CImmersiveMonitorManager *)this, v11);
    if ( v29 != a4 )
    {
      v39 = (__int64 *)*((_QWORD *)v11 + 2);
      v40 = *v39;
      if ( a4 )
      {
        LOBYTE(v30) = 1;
        if ( (*(int (__fastcall **)(__int64 *, __int64))(v40 + 264))(v39, v30) >= 0 )
          ++*((_DWORD *)this + 96);
        else
          *((_BYTE *)v11 + 33) = 0;
      }
      else
      {
        (*(void (**)(void))(v40 + 272))();
      }
    }
    goto LABEL_29;
  }
  v12 = (int *)this[29];
  if ( v12 )
    v13 = *v12;
  else
    v13 = 0;
  v14 = v13 + 1;
  v15 = (ImmersiveMonitorInfo *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  v43 = v15;
  if ( v15 )
  {
    v17 = 0;
    LODWORD(v42) = 0;
    v18 = this[35];
    if ( v18 )
    {
      (*(void (__fastcall **)(HDPA, const unsigned __int16 *, HDPA **))(*(_QWORD *)v18 + 24LL))(v18, a3, &v42);
      v17 = (int)v42;
    }
    LOBYTE(v16) = v9;
    v19 = (ImmersiveMonitorInfo *)ImmersiveMonitorInfo::ImmersiveMonitorInfo(v15, a3, v14, v16, &rc, v41, a4, v17);
  }
  else
  {
    v19 = 0LL;
  }
  v43 = v19;
  if ( v19 )
  {
    v42 = this + 43;
    v20 = (_QWORD *)Microsoft::WRL::Details::Make<CImmersiveMonitor,ImmersiveMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
                      &v41,
                      &v43,
                      this + 36,
                      &v42);
    if ( *v20 )
    {
      v22 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))(*v20 + 72LL);
      v23 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
      v24 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
    }
    else
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
    }
    v42 = (HDPA *)v22;
    *v20 = 0LL;
    v25 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release(v25);
      v23 = v24;
    }
    if ( v23 )
    {
      v41 = 0LL;
      v26 = **v22;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      if ( v26(v22, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, &v41) >= 0 )
      {
        (*(void (__fastcall **)(__int64, HDPA *))(*(_QWORD *)v41 + 24LL))(v41, this);
        if ( !a4
          || (LOBYTE(v27) = *((_BYTE *)this + 376),
              ((int (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v22)[33])(v22, v27) >= 0) )
        {
          if ( DPA_InsertPtr(this[29], 0x7FFFFFFF, v19) != -1 )
          {
            v11 = v19;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::operator=((char *)v19 + 16, &v42);
            v19 = 0LL;
            ++*((_DWORD *)this + 96);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    }
    if ( v19 )
      ImmersiveMonitorInfo::`scalar deleting destructor'(v19, v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
LABEL_29:
    if ( v11 && *((_BYTE *)v11 + 33) )
    {
      ++*((_DWORD *)this + 95);
      v28 = *((_DWORD *)v11 + 14) - *((_DWORD *)v11 + 12);
      if ( v28 >= *((_DWORD *)v11 + 15) - *((_DWORD *)v11 + 13) )
        v28 = *((_DWORD *)v11 + 15) - *((_DWORD *)v11 + 13);
      if ( *((_DWORD *)this + 64) < v28 )
        v28 = *((_DWORD *)this + 64);
      *((_DWORD *)this + 64) = v28;
    }
  }
LABEL_36:
  operator delete[](v44);
}
