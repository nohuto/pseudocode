/*
 * XREFs of ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ
 * Callees:
 *     ??$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveMonitor@@@12@AEAPEAUImmersiveMonitorInfo@@AEAK$$QEAPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z
 *     ?GetOrientationPreferences@@YA?AUORIENTATION_PREFERENCES@@PEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_EnumCallback
 *     DPA_InsertPtr
 *     McTemplateU0q_EventWriteTransfer
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
void __fastcall CImmersiveMonitorManager::_ReconcileMonitor(
        CImmersiveMonitorManager *this,
        const struct _DISPLAY_DEVICEW *const a2,
        char *a3,
        char a4)
{
  char *v5; // rbx
  char v8; // r14
  unsigned int v9; // r13d
  ImmersiveMonitorInfo *v10; // r15
  int *v11; // rax
  int v12; // ecx
  int v13; // r13d
  __int64 *v14; // rdi
  int v15; // edx
  __int64 v16; // rcx
  __int64 *v17; // r14
  __int64 *v18; // rax
  CImmersiveMonitorManager *v19; // rbx
  int (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rcx
  int (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v22; // rax
  int (__fastcall *v23)(CImmersiveMonitorManager *, GUID *, __int64 *); // rdi
  __int64 v24; // rdx
  int v25; // ecx
  char v26; // bl
  __int64 v27; // rdx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rbx
  size_t v32; // rax
  unsigned __int16 *v33; // rax
  unsigned __int16 *v34; // r13
  DWORD LastError; // eax
  __int64 *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // [rsp+40h] [rbp-C0h] BYREF
  CImmersiveMonitorManager *v39; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v40; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v41; // [rsp+58h] [rbp-A8h]
  ImmersiveMonitorInfo *pData; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+68h] [rbp-98h]
  char *v44; // [rsp+70h] [rbp-90h]
  tagRECT rc; // [rsp+78h] [rbp-88h] BYREF
  DEVMODEW DevMode; // [rsp+90h] [rbp-70h] BYREF

  v5 = a3;
  v41 = 0LL;
  if ( !a3 )
  {
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( a2->DeviceName[v28] );
    v29 = -1LL;
    do
    {
      ++v29;
    }
    while ( a2->DeviceKey[v29] );
    v30 = v29 + v28;
    if ( v29 + v28 < v28 )
    {
      goto LABEL_50;
    }
    v31 = v30 + 1;
    if ( v30 + 1 < v30 )
    {
      goto LABEL_50;
    }
    v32 = 2 * v31;
    if ( !is_mul_ok(v31, 2uLL) )
    {
      v32 = -1LL;
    }
    v33 = (unsigned __int16 *)operator new[](v32, (const struct std::nothrow_t *)&std::nothrow);
    v34 = v33;
    v41 = v33;
    if ( !v33 || (int)StringCchPrintfW(v33, v31, L"%s%s", a2->DeviceName, a2->DeviceKey) < 0 )
    {
LABEL_50:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
      {
        LastError = GetLastError();
        McTemplateU0q_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Immersive_Monitor_ReconcileMonitors_NoIdentity,
          LastError);
      }
      goto LABEL_36;
    }
    v5 = (char *)v34;
  }
  if ( !a4 || (v8 = 1, (a2->StateFlags & 4) == 0) )
  {
    v8 = 0;
  }
  v9 = *GetOrientationPreferences((int *)&v40, a2->DeviceName);
  LODWORD(v38) = v9;
  rc = 0LL;
  memset_0(&DevMode, 0, sizeof(DevMode));
  DevMode.dmSize = 220;
  if ( v9 && EnumDisplaySettingsExW(a2->DeviceName, 0xFFFFFFFF, &DevMode, 4u) )
  {
    rc.right = DevMode.dmPelsWidth;
    rc.bottom = DevMode.dmPelsHeight;
    OffsetRect(&rc, DevMode.dmPosition.x, DevMode.dmPosition.y);
  }
  v10 = 0LL;
  pData = 0LL;
  v43 = 3;
  v44 = v5;
  DPA_EnumCallback(*((HDPA *)this + 29), CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
  if ( pData )
  {
    v10 = pData;
    v26 = *((_BYTE *)pData + 33);
    ImmersiveMonitorInfo::ReconcileMonitorConnection(pData, a4, v8, &rc, v9);
    CImmersiveMonitorManager::_RemoveProxyIfNeeded(this, v10);
    if ( v26 != a4 )
    {
      v36 = (__int64 *)*((_QWORD *)v10 + 2);
      v37 = *v36;
      if ( a4 )
      {
        LOBYTE(v27) = 1;
        if ( (*(int (__fastcall **)(__int64 *, __int64))(v37 + 264))(v36, v27) >= 0 )
        {
          ++*((_DWORD *)this + 96);
        }
        else
        {
          *((_BYTE *)v10 + 33) = 0;
        }
      }
      else
      {
        (*(void (**)(void))(v37 + 272))();
      }
    }
    goto LABEL_29;
  }
  v11 = (int *)*((_QWORD *)this + 29);
  if ( v11 )
  {
    v12 = *v11;
  }
  else
  {
    v12 = 0;
  }
  v13 = v12 + 1;
  v14 = (__int64 *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  v40 = v14;
  if ( v14 )
  {
    v15 = 0;
    LODWORD(v39) = 0;
    v16 = *((_QWORD *)this + 35);
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64, char *, CImmersiveMonitorManager **))(*(_QWORD *)v16 + 24LL))(v16, v5, &v39);
      v15 = (int)v39;
    }
    v17 = (__int64 *)ImmersiveMonitorInfo::ImmersiveMonitorInfo((__int64)v14, v5, v13, v8, &rc, v38, a4, v15);
  }
  else
  {
    v17 = 0LL;
  }
  v40 = v17;
  if ( v17 )
  {
    v39 = (CImmersiveMonitorManager *)((char *)this + 344);
    v18 = Microsoft::WRL::Details::Make<CImmersiveMonitor,ImmersiveMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
            &v38,
            (__int64 *)&v40,
            (int *)this + 72,
            (__int64 *)&v39);
    if ( *v18 )
    {
      v19 = (CImmersiveMonitorManager *)(*v18 + 72);
      v20 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
      v21 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
    }
    else
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
    }
    v39 = v19;
    *v18 = 0LL;
    v22 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release(v22);
      v20 = v21;
    }
    if ( v20 )
    {
      v38 = 0LL;
      v23 = **(int (__fastcall ***)(CImmersiveMonitorManager *, GUID *, __int64 *))v19;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      if ( v23(v19, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, &v38) >= 0 )
      {
        (*(void (__fastcall **)(__int64, CImmersiveMonitorManager *))(*(_QWORD *)v38 + 24LL))(v38, this);
        if ( !a4
          || (LOBYTE(v24) = *((_BYTE *)this + 376),
              (*(int (__fastcall **)(CImmersiveMonitorManager *, __int64))(*(_QWORD *)v19 + 264LL))(v19, v24) >= 0) )
        {
          if ( DPA_InsertPtr(*((HDPA *)this + 29), 0x7FFFFFFF, v17) != -1 )
          {
            v10 = (ImmersiveMonitorInfo *)v17;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::operator=(v17 + 2, (__int64 *)&v39);
            v17 = 0LL;
            ++*((_DWORD *)this + 96);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    }
    if ( v17 )
    {
      ImmersiveMonitorInfo::`scalar deleting destructor'((ImmersiveMonitorInfo *)v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
LABEL_29:
    if ( v10 && *((_BYTE *)v10 + 33) )
    {
      ++*((_DWORD *)this + 95);
      v25 = *((_DWORD *)v10 + 14) - *((_DWORD *)v10 + 12);
      if ( v25 >= *((_DWORD *)v10 + 15) - *((_DWORD *)v10 + 13) )
      {
        v25 = *((_DWORD *)v10 + 15) - *((_DWORD *)v10 + 13);
      }
      if ( *((_DWORD *)this + 64) < v25 )
      {
        v25 = *((_DWORD *)this + 64);
      }
      *((_DWORD *)this + 64) = v25;
    }
  }
LABEL_36:
  operator delete[]((__int64)v41);
}
