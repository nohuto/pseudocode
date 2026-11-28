/*
 * XREFs of ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x180435DAC
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1804376F8 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VDisplayLogging@@@details@wil@@QEAAPEAVDisplayLogging@@P6AXXZ@Z @ 0x18043846C (-get@-$static_lazy@VDisplayLogging@@@details@wil@@QEAAPEAVDisplayLogging@@P6AXXZ@Z.c)
 */

char __fastcall DisplayTelemetry::TopologyChangeActivity::TopologyChange(__int64 a1, int a2, int a3)
{
  __int64 v5; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  int v9; // [rsp+30h] [rbp-31h] BYREF
  int v10; // [rsp+34h] [rbp-2Dh] BYREF
  int v11; // [rsp+38h] [rbp-29h] BYREF
  int v12; // [rsp+3Ch] [rbp-25h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-21h] BYREF
  int *v14; // [rsp+60h] [rbp-1h]
  __int64 v15; // [rsp+68h] [rbp+7h]
  int *v16; // [rsp+70h] [rbp+Fh]
  __int64 v17; // [rsp+78h] [rbp+17h]
  int *v18; // [rsp+80h] [rbp+1Fh]
  __int64 v19; // [rsp+88h] [rbp+27h]
  int *v20; // [rsp+90h] [rbp+2Fh]
  __int64 v21; // [rsp+98h] [rbp+37h]

  v5 = wil::details::static_lazy<DisplayLogging>::get(
         a1,
         _lambda_d2036a821cdbc640366c85c9b2e11873_::_lambda_invoker_cdecl_);
  v6 = *(_DWORD **)(v5 + 8);
  if ( *v6 > 5u )
  {
    LOBYTE(v5) = tlgKeywordOn((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v10 = 3;
      v9 = 4;
      v20 = &v9;
      v21 = 4LL;
      v18 = &v10;
      v19 = 4LL;
      v16 = &v11;
      v14 = &v12;
      v17 = 4LL;
      v15 = 4LL;
      v11 = a3;
      v12 = a2;
      LOBYTE(v5) = tlgWriteTransfer_EventWriteTransfer(
                     v7,
                     (unsigned __int8 *)dword_1804C2331,
                     0LL,
                     0LL,
                     6u,
                     (PEVENT_DATA_DESCRIPTOR)v13);
    }
  }
  return v5;
}
