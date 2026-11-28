/*
 * XREFs of ??$Skip@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z @ 0x1800C2728
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C1CD8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x180082F28 (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

int __fastcall DesktopWallpaperTelemetry::Skip<unsigned int const &,long const &,long const &,long,long,float const &,bool const &>(
        _DWORD *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        _BYTE *a7)
{
  __int64 *v11; // rax
  __int64 v12; // r10
  int v13; // ecx
  REGHANDLE v14; // rcx
  int v16; // [rsp+38h] [rbp-91h] BYREF
  int v17; // [rsp+3Ch] [rbp-8Dh] BYREF
  int v18; // [rsp+40h] [rbp-89h] BYREF
  int v19; // [rsp+44h] [rbp-85h] BYREF
  int v20; // [rsp+48h] [rbp-81h] BYREF
  int v21; // [rsp+4Ch] [rbp-7Dh] BYREF
  _DWORD v22[2]; // [rsp+50h] [rbp-79h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-71h] BYREF
  unsigned __int16 *UserData; // [rsp+68h] [rbp-61h] BYREF
  int v25; // [rsp+70h] [rbp-59h]
  int v26; // [rsp+74h] [rbp-55h]
  void *v27; // [rsp+78h] [rbp-51h]
  int v28; // [rsp+80h] [rbp-49h]
  int v29; // [rsp+84h] [rbp-45h]
  _DWORD *v30; // [rsp+88h] [rbp-41h]
  __int64 v31; // [rsp+90h] [rbp-39h]
  int *v32; // [rsp+98h] [rbp-31h]
  __int64 v33; // [rsp+A0h] [rbp-29h]
  int *v34; // [rsp+A8h] [rbp-21h]
  __int64 v35; // [rsp+B0h] [rbp-19h]
  int *v36; // [rsp+B8h] [rbp-11h]
  __int64 v37; // [rsp+C0h] [rbp-9h]
  int *v38; // [rsp+C8h] [rbp-1h]
  __int64 v39; // [rsp+D0h] [rbp+7h]
  int *v40; // [rsp+D8h] [rbp+Fh]
  __int64 v41; // [rsp+E0h] [rbp+17h]
  int *v42; // [rsp+E8h] [rbp+1Fh]
  __int64 v43; // [rsp+F0h] [rbp+27h]

  v11 = wil::details::static_lazy<DesktopWallpaperProvider>::get(
          (__int64)a1,
          (void (__cdecl *)())_lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_);
  v12 = v11[1];
  if ( *(_DWORD *)v12 > 5u )
  {
    v43 = 1LL;
    EventDescriptor.Keyword = 0LL;
    v41 = 4LL;
    LOBYTE(v16) = *a7;
    v39 = 4LL;
    v37 = 4LL;
    v17 = *a6;
    v35 = 4LL;
    v33 = 4LL;
    v13 = *a5;
    v19 = *a4;
    v20 = *a3;
    v21 = *a2;
    v22[0] = *a1;
    v42 = &v16;
    v40 = &v17;
    v38 = &v18;
    v36 = &v19;
    v34 = &v20;
    v32 = &v21;
    v30 = v22;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v12 + 8);
    v18 = v13;
    v31 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v25 = *UserData;
    v27 = &unk_18075FC66;
    v29 = 1;
    v14 = *(_QWORD *)(v12 + 32);
    v26 = 2;
    v28 = 64;
    v22[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v11) = EtwEventWriteTransfer(v14, &EventDescriptor, 0LL, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v11;
}
