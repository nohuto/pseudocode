/*
 * XREFs of ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180046B98
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x180046970 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x180015470 (--_GImmersiveMonitorInfo@@QEAAPEAXI@Z.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     ?ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z @ 0x180044B4C (-ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z.c)
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x180044C10 (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800466A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x180065360 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 *     DPA_InsertPtr @ 0x180068BE0 (DPA_InsertPtr.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006CE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRL.c)
 *     DPA_EnumCallback @ 0x1800721C0 (DPA_EnumCallback.c)
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180087E4C (--4-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveMonitor@@@12@AEAPEAUImmersiveMonitorInfo@@AEAK$$QEAPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180087F1C (--$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV-$CCoSimpleArray@UPENDING_DISPL.c)
 *     ?GetOrientationPreferences@@YA?AUORIENTATION_PREFERENCES@@PEBG@Z @ 0x180093168 (-GetOrientationPreferences@@YA-AUORIENTATION_PREFERENCES@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CImmersiveMonitorManager::_ReconcileMonitor(
        HDPA *this,
        const struct _DISPLAY_DEVICEW *const a2,
        const unsigned __int16 *a3,
        char a4)
{
  __int64 v8; // r8
  char v9; // si
  unsigned int v10; // r13d
  ImmersiveMonitorInfo *v11; // r15
  ImmersiveMonitorInfo *v12; // rdi
  char v13; // bl
  __int64 v14; // rdx
  int v15; // ecx
  int *v16; // rax
  int v17; // ecx
  unsigned int v18; // r13d
  ImmersiveMonitorInfo *v19; // rdi
  __int64 v20; // r9
  int v21; // edx
  HDPA v22; // rcx
  ImmersiveMonitorInfo *v23; // rsi
  _QWORD *v24; // rax
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall ***v26)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v27)(_QWORD, GUID *, __int64 *); // rdi
  int v28; // eax
  ImmersiveMonitorInfo *v29; // rdi
  __int64 v30; // rdx
  int v31; // eax
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rax
  unsigned __int16 *v37; // rax
  const unsigned __int16 *v38; // r13
  DWORD LastError; // eax
  __int64 *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // [rsp+40h] [rbp-C0h] BYREF
  HDPA *v43; // [rsp+48h] [rbp-B8h] BYREF
  ImmersiveMonitorInfo *v44; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v45; // [rsp+58h] [rbp-A8h]
  ImmersiveMonitorInfo *pData; // [rsp+60h] [rbp-A0h] BYREF
  int v47; // [rsp+68h] [rbp-98h]
  const unsigned __int16 *v48; // [rsp+70h] [rbp-90h]
  tagRECT rc; // [rsp+78h] [rbp-88h] BYREF
  DEVMODEW DevMode; // [rsp+90h] [rbp-70h] BYREF

  v45 = 0LL;
  v8 = -1LL;
  if ( !a3 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( a2->DeviceName[v32] );
    v33 = -1LL;
    do
      ++v33;
    while ( a2->DeviceKey[v33] );
    v34 = v33 + v32;
    if ( v33 + v32 < v32 )
      goto LABEL_49;
    v35 = v34 + 1;
    if ( v34 + 1 < v34 )
      goto LABEL_49;
    v36 = 2 * v35;
    if ( !is_mul_ok(v35, 2uLL) )
      v36 = -1LL;
    v37 = (unsigned __int16 *)operator new[](v36, (const struct std::nothrow_t *)&std::nothrow);
    v38 = v37;
    v45 = v37;
    if ( !v37 || (int)StringCchPrintfW(v37, v35, L"%s%s", a2->DeviceName, a2->DeviceKey) < 0 )
    {
LABEL_49:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
      {
        LastError = GetLastError();
        McTemplateU0q_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&Immersive_Monitor_ReconcileMonitors_NoIdentity,
          LastError);
      }
      goto LABEL_16;
    }
    a3 = v38;
  }
  if ( !a4 || (v9 = 1, (a2->StateFlags & 4) == 0) )
    v9 = 0;
  v10 = *(_DWORD *)GetOrientationPreferences(&v44, a2->DeviceName, v8);
  LODWORD(v42) = v10;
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
  v47 = 3;
  v48 = a3;
  DPA_EnumCallback(this[29], CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
  v12 = pData;
  if ( pData )
  {
    v11 = pData;
    v13 = *((_BYTE *)pData + 33);
    ImmersiveMonitorInfo::ReconcileMonitorConnection(pData, a4, v9, &rc, v10);
    CImmersiveMonitorManager::_RemoveProxyIfNeeded((CImmersiveMonitorManager *)this, v12);
    if ( v13 != a4 )
    {
      v40 = (__int64 *)*((_QWORD *)v12 + 2);
      v41 = *v40;
      if ( a4 )
      {
        LOBYTE(v14) = 1;
        if ( (*(int (__fastcall **)(__int64 *, __int64))(v41 + 264))(v40, v14) >= 0 )
          ++*((_DWORD *)this + 96);
        else
          *((_BYTE *)v12 + 33) = 0;
      }
      else
      {
        (*(void (**)(void))(v41 + 272))();
      }
    }
LABEL_9:
    if ( v11 && *((_BYTE *)v11 + 33) )
    {
      ++*((_DWORD *)this + 95);
      v15 = *((_DWORD *)v11 + 14) - *((_DWORD *)v11 + 12);
      if ( v15 >= *((_DWORD *)v11 + 15) - *((_DWORD *)v11 + 13) )
        v15 = *((_DWORD *)v11 + 15) - *((_DWORD *)v11 + 13);
      if ( *((_DWORD *)this + 64) < v15 )
        v15 = *((_DWORD *)this + 64);
      *((_DWORD *)this + 64) = v15;
    }
    goto LABEL_16;
  }
  v16 = (int *)this[29];
  if ( v16 )
    v17 = *v16;
  else
    v17 = 0;
  v18 = v17 + 1;
  v19 = (ImmersiveMonitorInfo *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  v44 = v19;
  if ( v19 )
  {
    v21 = 0;
    LODWORD(v43) = 0;
    v22 = this[35];
    if ( v22 )
    {
      (*(void (__fastcall **)(HDPA, const unsigned __int16 *, HDPA **))(*(_QWORD *)v22 + 24LL))(v22, a3, &v43);
      v21 = (int)v43;
    }
    LOBYTE(v20) = v9;
    v23 = (ImmersiveMonitorInfo *)ImmersiveMonitorInfo::ImmersiveMonitorInfo(v19, a3, v18, v20, &rc, v42, a4, v21);
  }
  else
  {
    v23 = 0LL;
  }
  v44 = v23;
  if ( v23 )
  {
    v43 = this + 43;
    v24 = (_QWORD *)Microsoft::WRL::Details::Make<CImmersiveMonitor,ImmersiveMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
                      &v42,
                      &v44,
                      this + 36,
                      &v43);
    if ( *v24 )
    {
      v25 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))(*v24 + 72LL);
      v26 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
    }
    else
    {
      v25 = 0LL;
      v26 = 0LL;
    }
    v43 = (HDPA *)v25;
    *v24 = 0LL;
    if ( v42 )
    {
      v42 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release();
    }
    if ( !v26 )
      goto LABEL_60;
    v42 = 0LL;
    v27 = **v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    v28 = v27(v25, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, &v42);
    v29 = v23;
    if ( v28 >= 0 )
    {
      (*(void (__fastcall **)(__int64, HDPA *))(*(_QWORD *)v42 + 24LL))(v42, this);
      v31 = 0;
      if ( a4 )
      {
        LOBYTE(v30) = *((_BYTE *)this + 376);
        v31 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v25)[33])(
                v25,
                v30);
      }
      v29 = v23;
      if ( v31 >= 0 )
      {
        if ( DPA_InsertPtr(this[29], 0x7FFFFFFF, v23) == -1 )
        {
          v29 = v23;
        }
        else
        {
          v11 = v23;
          Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=((char *)v23 + 16, &v43);
          ++*((_DWORD *)this + 96);
          v29 = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    v23 = v29;
    if ( v29 )
LABEL_60:
      ImmersiveMonitorInfo::`scalar deleting destructor'(v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    goto LABEL_9;
  }
LABEL_16:
  operator delete[](v45);
}
