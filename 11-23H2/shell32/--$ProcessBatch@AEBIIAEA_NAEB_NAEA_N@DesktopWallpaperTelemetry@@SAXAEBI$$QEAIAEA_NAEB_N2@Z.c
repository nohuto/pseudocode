/*
 * XREFs of ??$ProcessBatch@AEBIIAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEBI$$QEAIAEA_NAEB_N2@Z @ 0x1800D37A4
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x18007B354 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x18007C2F8 (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

int __fastcall DesktopWallpaperTelemetry::ProcessBatch<unsigned int const &,unsigned int,bool &,bool const &,bool &>(
        _DWORD *a1,
        int *a2,
        char *a3,
        char *a4,
        char *a5)
{
  __int64 *v9; // rax
  __int64 v10; // rcx
  char v11; // r9
  unsigned __int16 *v12; // rax
  REGHANDLE v13; // rcx
  char v15; // [rsp+38h] [rbp-51h] BYREF
  char v16; // [rsp+39h] [rbp-50h] BYREF
  char v17; // [rsp+3Ah] [rbp-4Fh] BYREF
  int v18; // [rsp+3Ch] [rbp-4Dh] BYREF
  _DWORD v19[2]; // [rsp+40h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp-31h] BYREF
  int v22; // [rsp+60h] [rbp-29h]
  int v23; // [rsp+64h] [rbp-25h]
  void *v24; // [rsp+68h] [rbp-21h]
  int v25; // [rsp+70h] [rbp-19h]
  int v26; // [rsp+74h] [rbp-15h]
  _DWORD *v27; // [rsp+78h] [rbp-11h]
  __int64 v28; // [rsp+80h] [rbp-9h]
  int *v29; // [rsp+88h] [rbp-1h]
  __int64 v30; // [rsp+90h] [rbp+7h]
  char *v31; // [rsp+98h] [rbp+Fh]
  __int64 v32; // [rsp+A0h] [rbp+17h]
  char *v33; // [rsp+A8h] [rbp+1Fh]
  __int64 v34; // [rsp+B0h] [rbp+27h]
  char *v35; // [rsp+B8h] [rbp+2Fh]
  __int64 v36; // [rsp+C0h] [rbp+37h]

  v9 = wil::details::static_lazy<DesktopWallpaperProvider>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_);
  v10 = v9[1];
  if ( *(_DWORD *)v10 > 5u )
  {
    v30 = 4LL;
    v28 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v11 = *a5;
    v16 = *a4;
    v17 = *a3;
    v18 = *a2;
    v19[0] = *a1;
    v35 = &v15;
    v33 = &v16;
    v31 = &v17;
    v29 = &v18;
    v27 = v19;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v12 = *(unsigned __int16 **)(v10 + 8);
    v13 = *(_QWORD *)(v10 + 32);
    UserData = v12;
    v15 = v11;
    v36 = 1LL;
    v34 = 1LL;
    v32 = 1LL;
    EventDescriptor.Keyword = 0LL;
    v22 = *v12;
    v24 = &unk_18076022F;
    v26 = 1;
    v23 = 2;
    v25 = 65;
    v19[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v9) = EtwEventWriteTransfer(v13, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v9;
}
