/*
 * XREFs of ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_8419d15f75efb276444a04fcba5c082d_::__lambda_8419d15f75efb276444a04fcba5c082d_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8419d15f75efb276444a04fcba5c082d___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::OnIdleStateChanged(TabletModeController *this, int a2)
{
  char v3; // r8
  char v4; // si
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rcx
  int v8; // esi
  char *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edi
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF
  int v15; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v17; // [rsp+70h] [rbp+20h] BYREF
  int v18; // [rsp+80h] [rbp+30h] BYREF
  __int64 v19; // [rsp+88h] [rbp+38h] BYREF

  if ( !*((_DWORD *)this + 17) )
  {
    return 0LL;
  }
  v3 = *((_BYTE *)this + 104);
  *((_BYTE *)this + 104) = a2 != 0;
  if ( (a2 != 0) == v3 )
  {
    return 0LL;
  }
  v4 = 1;
  v17 = 1;
  v18 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)this - 5) + 48LL))((char *)this - 40, &v17, &v18);
  *((_DWORD *)this + 114) = v17;
  *((_DWORD *)this + 115) = v18;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 436));
  *((_DWORD *)this + 111) = *((_DWORD *)this + 112);
  *((_DWORD *)this + 112) = *((_DWORD *)this + 12) == 1;
  *((_DWORD *)this + 113) = -1;
  v6 = wil::details::static_lazy<TabletModeControllerTelemetry>::get(
         v5,
         (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v6, 0) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      *((unsigned int *)this + 114),
      *((_DWORD *)this + 109),
      *((_DWORD *)this + 110),
      *((_DWORD *)this + 111),
      *((_DWORD *)this + 112),
      *((_DWORD *)this + 113),
      *((_DWORD *)this + 114),
      *((_DWORD *)this + 115));
  }
  if ( *((_BYTE *)this + 104) )
  {
    if ( (GetSystemMetrics(8195) == 0) != *((_DWORD *)this + 12) || v17 != 1 )
    {
      v4 = 0;
    }
    *((_BYTE *)this + 105) = v4;
    return 0LL;
  }
  if ( !*((_BYTE *)this + 105) )
  {
    return 0LL;
  }
  *((_BYTE *)this + 105) = 0;
  v8 = GetSystemMetrics(8195) == 0;
  if ( v8 == *((_DWORD *)this + 12) )
  {
    return 0LL;
  }
  v9 = (char *)this - 144;
  v19 = (__int64)this - 144;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
  v14 = (__int64)this - 144;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
  v15 = v8;
  v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_8419d15f75efb276444a04fcba5c082d___(
          v11,
          v10,
          *((_DWORD *)this + 21),
          &v14);
  lambda_8419d15f75efb276444a04fcba5c082d_::__lambda_8419d15f75efb276444a04fcba5c082d_(&v14);
  if ( v12 >= 0 )
  {
    if ( v9 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    681LL,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v12);
  if ( v9 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v12;
}
