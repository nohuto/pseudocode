/*
 * XREFs of ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJAEBUCRect@Geometry@@PEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@HPEA_N@Z
 * Callees:
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CSnapAssistControllerBase::_CollectItemsForSnapAssist(
        CSnapAssistControllerBase *this,
        void *a2,
        int *a3,
        __int64 a4,
        void **a5)
{
  void **v8; // rsi
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, void ***); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  const struct _GUID *v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  SnapLayoutHelpers *v16; // rbx
  _QWORD *v17; // rdx
  int v18; // eax
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-38h]
  unsigned int v22; // [rsp+40h] [rbp-30h] BYREF
  SnapLayoutHelpers *v23; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v24; // [rsp+50h] [rbp-20h]
  unsigned int v25; // [rsp+58h] [rbp-18h] BYREF
  __int64 v26; // [rsp+60h] [rbp-10h] BYREF
  __int64 *v27; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  SnapLayoutHelpers *v29; // [rsp+A0h] [rbp+30h] BYREF
  void *v30; // [rsp+A8h] [rbp+38h] BYREF

  v30 = a2;
  v8 = a5;
  *a5 = 0LL;
  a5 = 0LL;
  v9 = *((_QWORD *)this + 9);
  v10 = *(__int64 (__fastcall **)(__int64, void ***))(*(_QWORD *)v9 + 24LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&a5);
  v11 = v10(v9, &a5);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v30);
    v15 = CEnumerableObjectCollection::CreateInstance(v14, v13, &v30);
    v12 = v15;
    if ( v15 >= 0 )
    {
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
        (__int64)&v20,
        (__int64)a5);
      v22 = 0;
      v23 = 0LL;
      v24 = &v20;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v22);
      v25 = v21;
      v26 = 0LL;
      v27 = &v20;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v25);
      while ( 1 )
      {
        if ( v22 == v25 && v24 == v27 )
        {
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v26);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v23);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v20);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v30);
          *v8 = v30;
          v12 = 0;
          goto LABEL_13;
        }
        v16 = v23;
        v29 = v23;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
        if ( CSnapAssistControllerBase::_ShouldShowViewInSnapAssist(this, v17, v16, a3, a4) )
        {
          v18 = (*(__int64 (__fastcall **)(void *, SnapLayoutHelpers *))(*(_QWORD *)v30 + 40LL))(v30, v16);
          v12 = v18;
          if ( v18 < 0 )
          {
            break;
          }
        }
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v29);
        ++v22;
        details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v22);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1027LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v29);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1021LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)v15);
    }
LABEL_13:
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v30);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1018LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&a5);
  return v12;
}
