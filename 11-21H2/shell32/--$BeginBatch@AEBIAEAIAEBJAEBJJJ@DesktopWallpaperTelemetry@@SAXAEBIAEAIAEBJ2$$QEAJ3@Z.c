/*
 * XREFs of ??$BeginBatch@AEBIAEAIAEBJAEBJJJ@DesktopWallpaperTelemetry@@SAXAEBIAEAIAEBJ2$$QEAJ3@Z @ 0x1800A5F58
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x1800A411C (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x1800A60E8 (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

int __fastcall DesktopWallpaperTelemetry::BeginBatch<unsigned int const &,unsigned int &,long const &,long const &,long,long>(
        _DWORD *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  __int64 v10; // rax
  __int64 v11; // r10
  int v12; // ecx
  REGHANDLE v13; // rcx
  int v15; // [rsp+38h] [rbp-79h] BYREF
  int v16; // [rsp+3Ch] [rbp-75h] BYREF
  int v17; // [rsp+40h] [rbp-71h] BYREF
  int v18; // [rsp+44h] [rbp-6Dh] BYREF
  int v19; // [rsp+48h] [rbp-69h] BYREF
  _DWORD v20[3]; // [rsp+4Ch] [rbp-65h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-59h] BYREF
  unsigned __int16 *UserData; // [rsp+68h] [rbp-49h] BYREF
  int v23; // [rsp+70h] [rbp-41h]
  int v24; // [rsp+74h] [rbp-3Dh]
  void *v25; // [rsp+78h] [rbp-39h]
  int v26; // [rsp+80h] [rbp-31h]
  int v27; // [rsp+84h] [rbp-2Dh]
  _DWORD *v28; // [rsp+88h] [rbp-29h]
  __int64 v29; // [rsp+90h] [rbp-21h]
  int *v30; // [rsp+98h] [rbp-19h]
  __int64 v31; // [rsp+A0h] [rbp-11h]
  int *v32; // [rsp+A8h] [rbp-9h]
  __int64 v33; // [rsp+B0h] [rbp-1h]
  int *v34; // [rsp+B8h] [rbp+7h]
  __int64 v35; // [rsp+C0h] [rbp+Fh]
  int *v36; // [rsp+C8h] [rbp+17h]
  __int64 v37; // [rsp+D0h] [rbp+1Fh]
  int *v38; // [rsp+D8h] [rbp+27h]
  __int64 v39; // [rsp+E0h] [rbp+2Fh]

  v10 = wil::details::static_lazy<DesktopWallpaperProvider>::get(
          a1,
          _lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_);
  v11 = *(_QWORD *)(v10 + 8);
  if ( *(_DWORD *)v11 > 5u )
  {
    EventDescriptor.Keyword = 0LL;
    v39 = 4LL;
    v37 = 4LL;
    v15 = *a6;
    v35 = 4LL;
    v33 = 4LL;
    v12 = *a5;
    v17 = *a4;
    v18 = *a3;
    v19 = *a2;
    v20[0] = *a1;
    v38 = &v15;
    v36 = &v16;
    v34 = &v17;
    v32 = &v18;
    v30 = &v19;
    v28 = v20;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v11 + 8);
    v16 = v12;
    v31 = 4LL;
    v29 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v23 = *UserData;
    v25 = &unk_18069EEC5;
    v24 = 2;
    v13 = *(_QWORD *)(v11 + 32);
    v26 = 53;
    v27 = 1;
    v20[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v10) = EtwEventWriteTransfer(v13, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v10;
}
