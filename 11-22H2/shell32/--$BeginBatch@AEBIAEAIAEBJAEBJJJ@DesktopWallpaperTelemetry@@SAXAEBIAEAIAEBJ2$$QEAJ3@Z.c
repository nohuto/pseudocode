/*
 * XREFs of ??$BeginBatch@AEBIAEAIAEBJAEBJJJ@DesktopWallpaperTelemetry@@SAXAEBIAEAIAEBJ2$$QEAJ3@Z @ 0x180082DD4
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x180082358 (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x180082F28 (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180083028 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopWallpaperTelemetry::BeginBatch<unsigned int const &,unsigned int &,long const &,long const &,long,long>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  __int64 result; // rax
  _DWORD *v11; // r10
  int v12; // ecx
  int v13; // [rsp+38h] [rbp-69h] BYREF
  int v14; // [rsp+3Ch] [rbp-65h] BYREF
  int v15; // [rsp+40h] [rbp-61h] BYREF
  int v16; // [rsp+44h] [rbp-5Dh] BYREF
  int v17; // [rsp+48h] [rbp-59h] BYREF
  int v18; // [rsp+4Ch] [rbp-55h] BYREF
  _BYTE v19[32]; // [rsp+58h] [rbp-49h] BYREF
  int *v20; // [rsp+78h] [rbp-29h]
  __int64 v21; // [rsp+80h] [rbp-21h]
  int *v22; // [rsp+88h] [rbp-19h]
  __int64 v23; // [rsp+90h] [rbp-11h]
  int *v24; // [rsp+98h] [rbp-9h]
  __int64 v25; // [rsp+A0h] [rbp-1h]
  int *v26; // [rsp+A8h] [rbp+7h]
  __int64 v27; // [rsp+B0h] [rbp+Fh]
  int *v28; // [rsp+B8h] [rbp+17h]
  __int64 v29; // [rsp+C0h] [rbp+1Fh]
  int *v30; // [rsp+C8h] [rbp+27h]
  __int64 v31; // [rsp+D0h] [rbp+2Fh]

  result = wil::details::static_lazy<DesktopWallpaperProvider>::get(
             a1,
             _lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_);
  v11 = *(_DWORD **)(result + 8);
  if ( *v11 > 5u )
  {
    v31 = 4LL;
    v29 = 4LL;
    v27 = 4LL;
    v13 = *a6;
    v25 = 4LL;
    v23 = 4LL;
    v12 = *a5;
    v15 = *a4;
    v16 = *a3;
    v17 = *a2;
    v18 = *a1;
    v30 = &v13;
    v28 = &v14;
    v26 = &v15;
    v24 = &v16;
    v22 = &v17;
    v20 = &v18;
    v14 = v12;
    v21 = 4LL;
    return tlgWriteTransfer_EtwEventWriteTransfer(
             (int)v11,
             (int)&dword_18075FC1A,
             0,
             0,
             8u,
             (PEVENT_DATA_DESCRIPTOR)v19);
  }
  return result;
}
