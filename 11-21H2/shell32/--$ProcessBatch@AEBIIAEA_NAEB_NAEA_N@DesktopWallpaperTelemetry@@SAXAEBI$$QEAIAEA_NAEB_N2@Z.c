/*
 * XREFs of ??$ProcessBatch@AEBIIAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEBI$$QEAIAEA_NAEB_N2@Z @ 0x18006A6EC
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x18006B728 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x1800A60E8 (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

int __fastcall DesktopWallpaperTelemetry::ProcessBatch<unsigned int const &,unsigned int,bool &,bool const &,bool &>(
        int *a1,
        int *a2,
        char *a3,
        char *a4,
        char *a5)
{
  __int64 v9; // rax
  _DWORD *v10; // rcx
  char v11; // r9
  char v13; // [rsp+38h] [rbp-41h] BYREF
  char v14; // [rsp+39h] [rbp-40h] BYREF
  char v15; // [rsp+3Ah] [rbp-3Fh] BYREF
  int v16; // [rsp+3Ch] [rbp-3Dh] BYREF
  int v17; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v18[32]; // [rsp+48h] [rbp-31h] BYREF
  int *v19; // [rsp+68h] [rbp-11h]
  __int64 v20; // [rsp+70h] [rbp-9h]
  int *v21; // [rsp+78h] [rbp-1h]
  __int64 v22; // [rsp+80h] [rbp+7h]
  char *v23; // [rsp+88h] [rbp+Fh]
  __int64 v24; // [rsp+90h] [rbp+17h]
  char *v25; // [rsp+98h] [rbp+1Fh]
  __int64 v26; // [rsp+A0h] [rbp+27h]
  char *v27; // [rsp+A8h] [rbp+2Fh]
  __int64 v28; // [rsp+B0h] [rbp+37h]

  v9 = wil::details::static_lazy<DesktopWallpaperProvider>::get(
         a1,
         _lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_);
  v10 = *(_DWORD **)(v9 + 8);
  if ( *v10 > 5u )
  {
    v28 = 1LL;
    v26 = 1LL;
    v24 = 1LL;
    v11 = *a5;
    v14 = *a4;
    v15 = *a3;
    v16 = *a2;
    v17 = *a1;
    v27 = &v13;
    v25 = &v14;
    v23 = &v15;
    v21 = &v16;
    v19 = &v17;
    v13 = v11;
    v22 = 4LL;
    v20 = 4LL;
    LODWORD(v9) = tlgWriteTransfer_EtwEventWriteTransfer(
                    (__int64)v10,
                    (unsigned __int8 *)dword_18069EF48,
                    0LL,
                    0LL,
                    7u,
                    (PEVENT_DATA_DESCRIPTOR)v18);
  }
  return v9;
}
