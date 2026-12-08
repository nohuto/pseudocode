/*
 * XREFs of _lambda_437fa58503517304dd979000588ba553_::operator()
 * Callers:
 *     ?TryStartGlobalOperation@MultitaskingViewGestureHandler@@AEAA_NW4GestureState@@W4GestureAction@MultitaskingViewGestureHandlerHelpers@@@Z
 * Callees:
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_437fa58503517304dd979000588ba553_::operator()(_QWORD *a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  IUnknown *v6; // rbx
  HRESULT v7; // eax
  __int64 v8; // rdx
  struct tagRECT v10; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk[2]; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  void *ppvOut; // [rsp+80h] [rbp+20h] BYREF
  IUnknown *v17; // [rsp+88h] [rbp+28h] BYREF
  struct IObjectArray *v18; // [rsp+90h] [rbp+30h] BYREF

  v18 = 0LL;
  v2 = *(__int64 **)(*a1 + 40LL);
  v3 = *v2;
  v18 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, struct IObjectArray **))(v3 + 112))(v2, &v18);
  v5 = v4;
  if ( v4 >= 0 )
  {
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
      &v10,
      v18);
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
      (__int64)&v11,
      (__int64)&v10,
      0);
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
      (__int64)&v13,
      (__int64)&v10,
      v10.right);
    while ( 1 )
    {
      if ( v11 == v13 && punk[1] == (IUnknown *)v14[1] )
      {
        goto LABEL_11;
      }
      v6 = punk[0];
      v17 = punk[0];
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
      ppvOut = 0LL;
      v7 = IUnknown_QueryService(
             v6,
             &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
             &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
             &ppvOut);
      v5 = v7;
      if ( v7 < 0 )
      {
        break;
      }
      v7 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, a1[1]);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 901LL;
        goto LABEL_14;
      }
      if ( *(_DWORD *)a1[1] )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v17);
LABEL_11:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v14);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)punk);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v10.left);
        v5 = 0;
        goto LABEL_15;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v17);
      ++v11;
      details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(&v11);
    }
    v8 = 900LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)v7);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v17);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v14);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)punk);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v10.left);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      896LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)v4);
  }
LABEL_15:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
  return v5;
}
