/*
 * XREFs of ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x180014370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x18003C16C (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18003C6D8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003ED58 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180089B1C (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8419d15f75efb276444a04fcba5c082d___ @ 0x1800C2210 (Windows--Internal--ComTaskPool--QueueTask__lambda_8419d15f75efb276444a04fcba5c082d___.c)
 *     _lambda_8419d15f75efb276444a04fcba5c082d_::__lambda_8419d15f75efb276444a04fcba5c082d_ @ 0x1800C2458 (_lambda_8419d15f75efb276444a04fcba5c082d_--__lambda_8419d15f75efb276444a04fcba5c082d_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::OnIdleStateChanged(TabletModeController *this, int a2)
{
  char v3; // r8
  char v4; // si
  __int64 v5; // rcx
  wil::TraceLoggingProvider *v6; // rax
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // esi
  char *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // edi
  int v15; // [rsp+20h] [rbp-30h]
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  int v17; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v19; // [rsp+70h] [rbp+20h] BYREF
  int v20; // [rsp+80h] [rbp+30h] BYREF
  __int64 v21; // [rsp+88h] [rbp+38h] BYREF

  if ( !*((_DWORD *)this + 17) )
    return 0LL;
  v3 = *((_BYTE *)this + 104);
  *((_BYTE *)this + 104) = a2 != 0;
  if ( (a2 != 0) == v3 )
    return 0LL;
  v4 = 1;
  v19 = 1;
  v20 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)this - 5) + 48LL))((char *)this - 40, &v19, &v20);
  *((_DWORD *)this + 114) = v19;
  *((_DWORD *)this + 115) = v20;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 436));
  *((_DWORD *)this + 111) = *((_DWORD *)this + 112);
  *((_DWORD *)this + 112) = *((_DWORD *)this + 12) == 1;
  *((_DWORD *)this + 113) = -1;
  v6 = (wil::TraceLoggingProvider *)wil::details::static_lazy<TabletModeControllerTelemetry>::get(
                                      v5,
                                      _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v6, 0, v7) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v8,
      _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    v15 = *((_DWORD *)this + 112);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      *((unsigned int *)this + 114),
      *((unsigned int *)this + 109),
      *((unsigned int *)this + 110),
      *((unsigned int *)this + 111));
  }
  if ( *((_BYTE *)this + 104) )
  {
    if ( (GetSystemMetrics(8195) == 0) != *((_DWORD *)this + 12) || v19 != 1 )
      v4 = 0;
    *((_BYTE *)this + 105) = v4;
    return 0LL;
  }
  if ( !*((_BYTE *)this + 105) )
    return 0LL;
  *((_BYTE *)this + 105) = 0;
  v9 = GetSystemMetrics(8195) == 0;
  if ( v9 == *((_DWORD *)this + 12) )
    return 0LL;
  v10 = (char *)this - 144;
  v21 = (__int64)this - 144;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
  v16 = (__int64)this - 144;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
  v17 = v9;
  v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_8419d15f75efb276444a04fcba5c082d___(
          v12,
          v11,
          *((unsigned int *)this + 21),
          &v16);
  lambda_8419d15f75efb276444a04fcba5c082d_::__lambda_8419d15f75efb276444a04fcba5c082d_(&v16);
  if ( v13 >= 0 )
  {
    if ( v10 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 16LL))(v10);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2A9,
    (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v13,
    v15);
  if ( v10 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v13;
}
