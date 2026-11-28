/*
 * XREFs of ?PublishServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180058250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1800477AC (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180054A50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRL.c)
 *     ??4?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800585D4 (--4-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$Make@VCImmersiveProxyMonitor@@AEAPEAUProxyMonitorInfo@@AEAKPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveProxyMonitor@@@12@AEAPEAUProxyMonitorInfo@@AEAK$$QEAPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180058C70 (--$Make@VCImmersiveProxyMonitor@@AEAPEAUProxyMonitorInfo@@AEAKPEAV-$CCoSimpleArray@UPENDING_DISP.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitorManager::PublishServices(
        CImmersiveMonitorManager *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  struct CImmersiveMonitorManager *v5; // r14
  _RTL_CRITICAL_SECTION *v6; // r15
  int v7; // r12d
  IUnknown *v8; // rax
  IUnknown **v9; // rax
  IUnknown *v10; // rbx
  IUnknown *v11; // rcx
  IUnknown *v12; // rbp
  __int64 v13; // rax
  HRESULT v14; // ebx
  IUnknown *v16; // [rsp+80h] [rbp+8h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  v5 = (CImmersiveMonitorManager *)((char *)this - 88);
  v6 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 80) & -(__int64)(this != (CImmersiveMonitorManager *)88));
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v6);
  CImmersiveMonitorManager::_s_wpMonitorManager = v5;
  *((_QWORD *)this + 16) = FindWindowW(L"Shell_TrayWnd", 0LL);
  *((_QWORD *)this + 17) = FindWindowW(L"Progman", 0LL);
  v8 = (IUnknown *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( v8 )
  {
    v8->__vftable = 0LL;
    v8[1].__vftable = 0LL;
    LODWORD(v8[2].__vftable) = 0;
  }
  *((_QWORD *)this + 39) = v8;
  if ( v8 )
  {
    v16 = (IUnknown *)((char *)this + 256);
    v9 = (IUnknown **)Microsoft::WRL::Details::Make<CImmersiveProxyMonitor,ProxyMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
                        &v17,
                        (char *)this + 312,
                        (char *)this + 200,
                        &v16);
    v10 = *v9;
    if ( *v9 )
    {
      v10 += 9;
      v11 = v10;
      v12 = v10;
    }
    else
    {
      v11 = 0LL;
      v12 = 0LL;
    }
    v16 = v10;
    *v9 = 0LL;
    v13 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release(v13);
      v11 = v12;
    }
    if ( v11 )
    {
      v14 = IUnknown_SetSite(v10, (IUnknown *)v5);
      if ( v14 >= 0 )
        Microsoft::WRL::ComPtr<IDCompositionSurface>::operator=(*((_QWORD *)this + 39), &v16);
    }
    else
    {
      v14 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    if ( v14 >= 0 )
      v14 = ((__int64 (__fastcall *)(struct IProfferService *, SID *, unsigned __int64, char *))a3->lpVtbl->ProfferService)(
              a3,
              &SID_IImmersiveMonitorService,
              ((unsigned __int64)this - 16) & -(__int64)(v5 != 0LL),
              (char *)this + 152);
  }
  else
  {
    v14 = -2147024882;
  }
  if ( v7 >= 0 )
    LeaveCriticalSection(v6);
  return (unsigned int)v14;
}
