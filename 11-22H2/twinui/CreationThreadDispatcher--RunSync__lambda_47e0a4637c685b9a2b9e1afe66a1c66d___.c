/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___ @ 0x180010F94
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_453ce49c1e366095238a7912806bcf7a___::Run @ 0x180010F80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_453ce49c1e366095238a7912806bcf7a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_____lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___ @ 0x180011068 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_.c)
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x180048180 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCal.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@UIInputHostLayoutChanges@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UIEdgeUiPolicy@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059E40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180059E40.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006BB00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___(
        __int64 a1,
        __int64 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 *CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_____lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-10h] BYREF
  char v13; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v15; // [rsp+50h] [rbp+20h] BYREF
  __int64 v16; // [rsp+60h] [rbp+30h] BYREF
  __int64 v17; // [rsp+68h] [rbp+38h] BYREF

  v15 = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>(a1 + 48, &v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)(unsigned int)v3,
      v12);
    goto LABEL_11;
  }
  v12 = 0LL;
  if ( &v12 != a2 )
  {
    v12 = *a2;
    *a2 = 0LL;
  }
  v13 = *((_BYTE *)a2 + 8);
  CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_____lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92 = (__int64 *)Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_____lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___(&v16, &v12);
  v7 = *CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_____lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92;
  v17 = *CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_____lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92;
  *CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_____lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92 = 0LL;
  if ( v16 )
  {
    v16 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release();
  }
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::Release(
      v12,
      v6);
  if ( !v7 )
  {
    v4 = -2147024882;
    v10 = 2147942414LL;
    v11 = 80LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v10,
      v12);
    goto LABEL_10;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, v7);
  v4 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 81LL;
    goto LABEL_15;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return v4;
}
