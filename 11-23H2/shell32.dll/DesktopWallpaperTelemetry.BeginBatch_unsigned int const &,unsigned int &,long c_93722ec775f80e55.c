/*
 * XREFs of ??$BeginBatch@AEBIAEAIAEBJAEBJJJ@DesktopWallpaperTelemetry@@SAXAEBIAEAIAEBJ2$$QEAJ3@Z
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

int __fastcall DesktopWallpaperTelemetry::BeginBatch<unsigned int const &,unsigned int &,long const &,long const &,long,long>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  __int64 *v10; // rax
  _DWORD *v11; // r10
  int v12; // ecx
  int v14; // [rsp+38h] [rbp-69h] BYREF
  int v15; // [rsp+3Ch] [rbp-65h] BYREF
  int v16; // [rsp+40h] [rbp-61h] BYREF
  int v17; // [rsp+44h] [rbp-5Dh] BYREF
  int v18; // [rsp+48h] [rbp-59h] BYREF
  int v19; // [rsp+4Ch] [rbp-55h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+58h] [rbp-49h] BYREF
  int *v21; // [rsp+78h] [rbp-29h]
  __int64 v22; // [rsp+80h] [rbp-21h]
  int *v23; // [rsp+88h] [rbp-19h]
  __int64 v24; // [rsp+90h] [rbp-11h]
  int *v25; // [rsp+98h] [rbp-9h]
  __int64 v26; // [rsp+A0h] [rbp-1h]
  int *v27; // [rsp+A8h] [rbp+7h]
  __int64 v28; // [rsp+B0h] [rbp+Fh]
  int *v29; // [rsp+B8h] [rbp+17h]
  __int64 v30; // [rsp+C0h] [rbp+1Fh]
  int *v31; // [rsp+C8h] [rbp+27h]
  __int64 v32; // [rsp+D0h] [rbp+2Fh]

  v10 = wil::details::static_lazy<DesktopWallpaperProvider>::get(
          (__int64)a1,
          (void (__cdecl *)())_lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_);
  v11 = (_DWORD *)v10[1];
  if ( *v11 > 5u )
  {
    v32 = 4LL;
    v30 = 4LL;
    v28 = 4LL;
    v14 = *a6;
    v26 = 4LL;
    v24 = 4LL;
    v12 = *a5;
    v16 = *a4;
    v17 = *a3;
    v18 = *a2;
    v19 = *a1;
    v31 = &v14;
    v29 = &v15;
    v27 = &v16;
    v25 = &v17;
    v23 = &v18;
    v21 = &v19;
    v15 = v12;
    v22 = 4LL;
    LODWORD(v10) = tlgWriteTransfer_EtwEventWriteTransfer(
                     (__int64)v11,
                     (unsigned __int8 *)dword_1807602BE,
                     0LL,
                     0LL,
                     8u,
                     &v20);
  }
  return (int)v10;
}
