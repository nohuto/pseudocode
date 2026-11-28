/*
 * XREFs of ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x1803DAEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x180045E1C (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x180045E40 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x1800461A8 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084ABC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800998B8 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8b4677f8bf05880b39ebe5a2317f26c9___ @ 0x1803D9060 (Windows--Internal--ComTaskPool--QueueTask__lambda_8b4677f8bf05880b39ebe5a2317f26c9___.c)
 *     ?CSMSettings_@TabletModeControllerTelemetry@@QEAAXXZ @ 0x1803D9A04 (-CSMSettings_@TabletModeControllerTelemetry@@QEAAXXZ.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803DC3F0 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 */

__int64 __fastcall TabletModeController::OnMessage(TabletModeController *this, __int64 a2, __int64 a3, const WCHAR *a4)
{
  RTL_SRWLOCK *v4; // rbx
  char v7; // r15
  __int64 v8; // rax
  BOOL v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  TabletModeControllerTelemetry *v14; // rcx
  unsigned int v15; // esi
  char *v16; // rbx
  unsigned int v17; // r8d
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // edi
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  RTL_SRWLOCK *v27; // [rsp+80h] [rbp+30h] BYREF
  int v28; // [rsp+98h] [rbp+48h] BYREF

  v4 = (RTL_SRWLOCK *)((char *)this + 88);
  AcquireSRWLockShared((PSRWLOCK)this + 11);
  v7 = *((_BYTE *)this + 560);
  v27 = v4;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v27);
  if ( !a4 || CompareStringW(0x7Fu, 1u, a4, -1, L"ConvertibleSlateMode", -1) != 2 )
    return 0LL;
  LODWORD(v27) = 1;
  v8 = *((_QWORD *)this - 3);
  v28 = 1;
  (*(void (__fastcall **)(char *, RTL_SRWLOCK **, int *))(v8 + 48))((char *)this - 24, &v27, &v28);
  *((_DWORD *)this + 118) = (_DWORD)v27;
  *((_DWORD *)this + 119) = v28;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 452));
  *((_DWORD *)this + 115) = *((_DWORD *)this + 116);
  v9 = *((_DWORD *)this + 16) == 1;
  *((_DWORD *)this + 117) = -1;
  *((_DWORD *)this + 116) = v9;
  if ( TabletModeControllerTelemetry::IsEnabled(v10) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v11,
      _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      v12,
      *((_DWORD *)this + 113),
      *((_DWORD *)this + 114),
      *((_DWORD *)this + 115),
      *((_DWORD *)this + 116),
      *((_DWORD *)this + 117),
      *((_DWORD *)this + 118),
      *((_DWORD *)this + 119));
  }
  if ( TabletModeControllerTelemetry::IsEnabled(v11) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v13,
      _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::CSMSettings_(v14);
  }
  if ( !v7 || !(_DWORD)v27 )
    return 0LL;
  v15 = GetSystemMetrics(8195) == 0;
  if ( v15 == *((_DWORD *)this + 16) )
  {
    TabletModeToast::RemoveToast();
    return 0LL;
  }
  if ( (_DWORD)v27 != 1 )
  {
    if ( (_DWORD)v27 == 2 )
    {
      v22 = (*(__int64 (__fastcall **)(char *, _QWORD, __int64))(*((_QWORD *)this - 3) + 32LL))(
              (char *)this - 24,
              v15,
              10LL);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13B,
          (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          (const char *)(unsigned int)v22);
        return v23;
      }
    }
    return 0LL;
  }
  if ( *((_BYTE *)this + 120) )
    return 0LL;
  v16 = (char *)this - 128;
  v24 = (__int64)this - 128;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
  v24 = (__int64)this - 128;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
  v17 = *((_DWORD *)this + 25);
  v25 = v15;
  v20 = Windows::Internal::ComTaskPool::QueueTask__lambda_8b4677f8bf05880b39ebe5a2317f26c9___(v19, v18, v17, &v24);
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  if ( v20 >= 0 )
  {
    if ( v16 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v16 + 16LL))(v16);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x137,
    (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v20);
  if ( v16 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)v20;
}
