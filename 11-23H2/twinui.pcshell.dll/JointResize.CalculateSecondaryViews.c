/*
 * XREFs of ?CalculateSecondaryViews@JointResize@@AEAAJXZ
 * Callers:
 *     ?OnArrangedWindowBorderEnter@JointResize@@AEAAJPEAUHWND__@@H@Z
 *     ?OnArrangedWindowResizeStarted@JointResize@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAUIArrangedWindowResizeStartedEventArgs@3456@@Z
 * Callees:
 *     ??$?0$$V@CalculateSecondaryViews@JointResizeTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$AdjacentView@_KAEAH@CalculateSecondaryViews@JointResizeTelemetry@@QEAAX$$QEA_KAEAH@Z
 *     ??$emplace_back@USecondaryViewInfo@JointResize@@@?$vector@USecondaryViewInfo@JointResize@@V?$allocator@USecondaryViewInfo@JointResize@@@std@@@std@@QEAA?A_T$$QEAUSecondaryViewInfo@JointResize@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$com_ptr_t@UIApplicationView@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIApplicationView@@@Z
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CalculateSecondaryViews@JointResizeTelemetry@@QEAA@XZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall JointResize::CalculateSecondaryViews(JointResize *this, char a2)
{
  __int64 *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // edx
  __int64 (__fastcall ***v9)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  int v10; // eax
  struct IApplicationView *v11; // rdx
  unsigned int v12; // esi
  __int64 v13; // rsi
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  __int64 (__fastcall ***v16)(ApplicationViewHelpers *, GUID *, __int64 *); // rsi
  int v17; // ebx
  int v18; // eax
  struct IApplicationView *v19; // rdx
  unsigned int v20; // r14d
  __int64 WindowForView; // r14
  int v22; // [rsp+30h] [rbp-248h] BYREF
  int v23; // [rsp+34h] [rbp-244h] BYREF
  int v24[2]; // [rsp+38h] [rbp-240h] BYREF
  __int64 v25; // [rsp+40h] [rbp-238h] BYREF
  ApplicationViewHelpers *v26; // [rsp+48h] [rbp-230h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-228h] BYREF
  ApplicationViewHelpers *v28; // [rsp+58h] [rbp-220h] BYREF
  __int64 *v29; // [rsp+60h] [rbp-218h]
  int v30; // [rsp+68h] [rbp-210h] BYREF
  __int64 v31; // [rsp+70h] [rbp-208h] BYREF
  unsigned int v32; // [rsp+78h] [rbp-200h]
  unsigned int v33; // [rsp+80h] [rbp-1F8h] BYREF
  __int64 v34; // [rsp+88h] [rbp-1F0h] BYREF
  __int64 *v35; // [rsp+90h] [rbp-1E8h]
  __int64 v36; // [rsp+98h] [rbp-1E0h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-1D8h] BYREF
  int v38; // [rsp+A8h] [rbp-1D0h]
  __int64 v39; // [rsp+B0h] [rbp-1C8h]
  __int128 v40; // [rsp+B8h] [rbp-1C0h]
  char v41; // [rsp+C8h] [rbp-1B0h]
  _QWORD v42[2]; // [rsp+D0h] [rbp-1A8h] BYREF
  char v43; // [rsp+E0h] [rbp-198h]
  char v44; // [rsp+ECh] [rbp-18Ch]
  __int128 v45; // [rsp+F0h] [rbp-188h]
  __int128 v46; // [rsp+100h] [rbp-178h] BYREF
  volatile signed __int32 *v47[40]; // [rsp+110h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  JointResizeTelemetry::CalculateSecondaryViews::CalculateSecondaryViews((__int64)v47, a2);
  v25 = 0LL;
  *(_QWORD *)v24 = 0LL;
  v3 = (__int64 *)*((_QWORD *)this + 18);
  v4 = *v3;
  *(_QWORD *)v24 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64 *))(v4 + 40))(
         v3,
         *((_QWORD *)this + 24),
         *((unsigned int *)this + 74),
         &v25);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v30 = 0;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 24LL))(v25, &v30);
    v23 = 0;
    (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)v24 + 24LL))(*(_QWORD *)v24, &v23);
    if ( v30 || v23 )
    {
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
        (__int64)&v31,
        v25);
      v27 = 0;
      v28 = 0LL;
      v29 = &v31;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v27);
      v33 = v32;
      v34 = 0LL;
      v35 = &v31;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v33);
      while ( v27 != v33 || v29 != v35 )
      {
        v16 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v28;
        v26 = v28;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
        switch ( *((_DWORD *)this + 74) )
        {
          case 0xA:
            v17 = 11;
            break;
          case 0xB:
            v17 = 10;
            break;
          case 0xC:
            v17 = 15;
            break;
          case 0xF:
            v17 = 12;
            break;
          default:
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              691LL,
              (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
              (const char *)0x80070057LL,
              (int)v24);
        }
        v22 = v17;
        v46 = 0LL;
        v18 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int128 *))(*v16)[16])(
                v16,
                &v46);
        v20 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            694LL,
            (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
            (const char *)(unsigned int)v18);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v26);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v34);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v28);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v31);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v24);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
          JointResizeTelemetry::CalculateSecondaryViews::~CalculateSecondaryViews(v47);
          return v20;
        }
        WindowForView = ApplicationViewHelpers::GetWindowForView(v16, v19);
        wil::com_ptr_t<IApplicationView,wil::err_returncode_policy>::com_ptr_t<IApplicationView,wil::err_returncode_policy>(
          &v37,
          (__int64)v16);
        v38 = v17;
        v39 = WindowForView;
        v40 = v46;
        v41 = 1;
        v45 = 0LL;
        v42[0] = 0LL;
        v43 = 0;
        v44 = 0;
        std::vector<JointResize::SecondaryViewInfo>::emplace_back<JointResize::SecondaryViewInfo>(
          (__int64 *)this + 25,
          (__int64)&v37);
        if ( v42[0] )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v42);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v37);
        v36 = WindowForView;
        JointResizeTelemetry::CalculateSecondaryViews::AdjacentView<unsigned __int64,int &>((__int64)v47, &v36, &v22);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v26);
        ++v27;
        details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v27);
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v34);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v31);
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
        (__int64)&v31,
        *(__int64 *)v24);
      v27 = 0;
      v28 = 0LL;
      v29 = &v31;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v27);
      v33 = v32;
      v34 = 0LL;
      v35 = &v31;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v33);
      while ( 1 )
      {
        if ( v27 == v33 && v29 == v35 )
        {
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v34);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v28);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v31);
          wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64 *)v47,
            v8);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v24);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
          JointResizeTelemetry::CalculateSecondaryViews::~CalculateSecondaryViews(v47);
          return 0LL;
        }
        v9 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v28;
        v26 = v28;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
        v46 = 0LL;
        v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int128 *))(*v9)[16])(
                v9,
                &v46);
        v12 = v10;
        if ( v10 < 0 )
        {
          break;
        }
        v13 = ApplicationViewHelpers::GetWindowForView(v9, v11);
        wil::com_ptr_t<IApplicationView,wil::err_returncode_policy>::com_ptr_t<IApplicationView,wil::err_returncode_policy>(
          &v37,
          (__int64)v9);
        v38 = *((_DWORD *)this + 74);
        v39 = v13;
        v40 = v46;
        v41 = 0;
        v45 = 0LL;
        v42[0] = 0LL;
        v43 = 0;
        v44 = 0;
        std::vector<JointResize::SecondaryViewInfo>::emplace_back<JointResize::SecondaryViewInfo>(
          (__int64 *)this + 25,
          (__int64)&v37);
        if ( v42[0] )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v42);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v37);
        v15 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                          v14,
                          (void (__cdecl *)())_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
        if ( *v15 > 5u )
        {
          v22 = *((_DWORD *)this + 74);
          v36 = v13;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            (__int64)v15,
            byte_18086C7EE,
            (const GUID *)(v47[6] + 2),
            0LL,
            (__int64)&v36,
            (__int64)&v22);
        }
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v26);
        ++v27;
        details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v27);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        703LL,
        (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v26);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v34);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v31);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v24);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
      JointResizeTelemetry::CalculateSecondaryViews::~CalculateSecondaryViews(v47);
      return v12;
    }
    else
    {
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v24);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
      JointResizeTelemetry::CalculateSecondaryViews::~CalculateSecondaryViews(v47);
      return 2147500037LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      673LL,
      (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
      (const char *)(unsigned int)v5);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v24);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
    JointResizeTelemetry::CalculateSecondaryViews::~CalculateSecondaryViews(v47);
    return v6;
  }
}
