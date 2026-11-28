/*
 * XREFs of ??$NavModuleNotifyPageNavigation@AEAHAEAU_GUID@@@ControlPanelNavigationTelemetry@@SAXAEAHAEAU_GUID@@@Z @ 0x180691784
 * Callers:
 *     _lambda_8e7b11544ad5bba97aabc3f3a00e84f0_::operator() @ 0x1806918B0 (_lambda_8e7b11544ad5bba97aabc3f3a00e84f0_--operator().c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAAPEAVControlPanelNavigationTelemetry@@P6AXXZ@Z @ 0x1803BBB38 (-get@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAAPEAVControlPanelNavigatio.c)
 */

char __fastcall ControlPanelNavigationTelemetry::NavModuleNotifyPageNavigation<int &,_GUID &>(int *a1, __int128 *a2)
{
  __int64 *v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int128 v7; // xmm0
  int v9; // [rsp+30h] [rbp-29h] BYREF
  __int64 v10; // [rsp+38h] [rbp-21h] BYREF
  __int128 v11; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-9h] BYREF
  int *v13; // [rsp+70h] [rbp+17h]
  __int64 v14; // [rsp+78h] [rbp+1Fh]
  __int128 *v15; // [rsp+80h] [rbp+27h]
  __int64 v16; // [rsp+88h] [rbp+2Fh]
  __int64 *v17; // [rsp+90h] [rbp+37h]
  __int64 v18; // [rsp+98h] [rbp+3Fh]

  v4 = wil::details::static_lazy<ControlPanelNavigationTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_0ca99fd8aeb53e91e15a05469392764c_::_lambda_invoker_cdecl_);
  v5 = (_DWORD *)v4[1];
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v9 = *a1;
      v10 = 0x2000000LL;
      v17 = &v10;
      v18 = 8LL;
      v15 = &v11;
      v13 = &v9;
      v11 = v7;
      v16 = 16LL;
      v14 = 4LL;
      LOBYTE(v4) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v6,
                     (unsigned __int8 *)dword_180761C85,
                     0LL,
                     0LL,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v12);
    }
  }
  return (char)v4;
}
