/*
 * XREFs of ?OnDocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenDockedEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall PenSignalSourceAdapter::OnDocked(
        PenSignalSourceAdapter *this,
        struct ABI::Windows::Devices::Input::IPenDockListener *a2,
        struct ABI::Windows::Devices::Input::IPenDockedEventArgs *a3)
{
  int v4; // eax
  tagINPUT v6; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  memset(&v6, 0, sizeof(v6));
  SendInput(1u, &v6, 40);
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3));
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      95LL,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      (const char *)(unsigned int)v4);
  }
  return 0LL;
}
