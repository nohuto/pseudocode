/*
 * XREFs of ?OnDeviceRemoved@Wallpaper2@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@45@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?make_weak_ref@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_824a4054f8d683351b89e7785b1240a3_____lambda_824a4054f8d683351b89e7785b1240a3___
 */

// Hidden C++ exception states: #wind=4
void __fastcall Wallpaper2::OnDeviceRemoved(
        Wallpaper2 *this,
        const struct IInspectable *a2,
        const struct winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs *a3)
{
  volatile signed __int32 *weak_ref; // rax
  signed int v5; // eax
  __int64 v6; // rax
  unsigned int v7; // edi
  volatile signed __int32 **v8; // rax
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rcx
  int v11; // edi
  int v12; // [rsp+20h] [rbp-49h]
  __int64 v13; // [rsp+30h] [rbp-39h] BYREF
  __int64 v14; // [rsp+38h] [rbp-31h] BYREF
  volatile signed __int32 *v15; // [rsp+40h] [rbp-29h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v17[80]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  LODWORD(v13) = 0;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v17, (__int64)"OnDirect3DDeviceLost");
  weak_ref = winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::make_weak_ref((volatile signed __int64 *)this);
  if ( !weak_ref )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
    throw (std::bad_alloc *)pExceptionObject;
  }
  v15 = weak_ref;
  v14 = 0LL;
  LODWORD(v13) = 2;
  v5 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)weak_ref + 24LL))(weak_ref, &v14);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5);
  }
  winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v15);
  v6 = v14;
  v14 = 0LL;
  v13 = v6;
  v7 = **((_DWORD **)this + 9);
  v8 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_824a4054f8d683351b89e7785b1240a3_____lambda_824a4054f8d683351b89e7785b1240a3___(
         &v15,
         &v13);
  v9 = (__int64)*v8;
  *v8 = 0LL;
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v10);
  }
  v11 = SHTaskPoolQueueTask(0LL, 2LL, v7, 0LL, v9, 0LL);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v13 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v13);
  }
  if ( v14 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v14);
  }
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1044LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v11,
      v12);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v17);
}
