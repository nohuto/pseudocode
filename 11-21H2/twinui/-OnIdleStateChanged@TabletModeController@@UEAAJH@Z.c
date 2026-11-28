/*
 * XREFs of ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x1800102E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x180045E1C (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x180045E40 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x1800461A8 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800998B8 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1a0cab0dfb196ff045dcd585946c8be4___ @ 0x1803D8F5C (Windows--Internal--ComTaskPool--QueueTask__lambda_1a0cab0dfb196ff045dcd585946c8be4___.c)
 */

__int64 __fastcall TabletModeController::OnIdleStateChanged(TabletModeController *this, int a2)
{
  char v3; // r8
  char v4; // si
  BOOL v5; // eax
  unsigned __int64 v6; // rdx
  unsigned __int8 v7; // cl
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v11; // esi
  char *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // edi
  int v17; // [rsp+20h] [rbp-30h]
  char *v18; // [rsp+40h] [rbp-10h] BYREF
  int v19; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v21; // [rsp+70h] [rbp+20h] BYREF
  int v22; // [rsp+80h] [rbp+30h] BYREF
  char *v23; // [rsp+88h] [rbp+38h] BYREF

  if ( !*((_DWORD *)this + 17) )
    return 0LL;
  v3 = *((_BYTE *)this + 104);
  *((_BYTE *)this + 104) = a2 != 0;
  if ( (a2 != 0) == v3 )
    return 0LL;
  v4 = 1;
  v21 = 1;
  v22 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)this - 5) + 48LL))((char *)this - 40, &v21, &v22);
  *((_DWORD *)this + 114) = v21;
  *((_DWORD *)this + 115) = v22;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 436));
  *((_DWORD *)this + 111) = *((_DWORD *)this + 112);
  v5 = *((_DWORD *)this + 12) == 1;
  *((_DWORD *)this + 113) = -1;
  *((_DWORD *)this + 112) = v5;
  if ( TabletModeControllerTelemetry::IsEnabled(v7, v6) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v8,
      _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    v17 = *((_DWORD *)this + 112);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      v9,
      *((unsigned int *)this + 109),
      *((unsigned int *)this + 110),
      *((unsigned int *)this + 111));
  }
  if ( *((_BYTE *)this + 104) )
  {
    if ( (GetSystemMetrics(8195) == 0) != *((_DWORD *)this + 12) || v21 != 1 )
      v4 = 0;
    *((_BYTE *)this + 105) = v4;
    return 0LL;
  }
  if ( !*((_BYTE *)this + 105) )
    return 0LL;
  *((_BYTE *)this + 105) = 0;
  v11 = GetSystemMetrics(8195) == 0;
  if ( v11 == *((_DWORD *)this + 12) )
    return 0LL;
  v12 = (char *)this - 144;
  v23 = (char *)this - 144;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
  v18 = (char *)this - 144;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
  v13 = *((unsigned int *)this + 21);
  v19 = v11;
  v16 = Windows::Internal::ComTaskPool::QueueTask__lambda_1a0cab0dfb196ff045dcd585946c8be4___(v15, v14, v13, &v18);
  if ( v18 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v18 + 16LL))(v18);
  if ( v16 >= 0 )
  {
    if ( v12 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 16LL))(v12);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x273,
    (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v16,
    v17);
  if ( v12 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)v16;
}
