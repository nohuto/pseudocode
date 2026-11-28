/*
 * XREFs of ??$RDPStatusTelemetry@AEAHAEAHAEAHAEAHAEAHAEA_N@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH0000AEA_N@Z @ 0x180203004
 * Callers:
 *     ?GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x180205AC0 (-GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001D48 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D74 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_tlgProvider_t@@XZ @ 0x180206C1C (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_tlgProvid.c)
 */

char __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDPStatusTelemetry<int &,int &,int &,int &,int &,bool &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        char *a6)
{
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r10
  bool v12; // zf
  char v13; // dl
  char v15; // [rsp+38h] [rbp-59h] BYREF
  bool v16; // [rsp+39h] [rbp-58h] BYREF
  bool v17; // [rsp+3Ah] [rbp-57h] BYREF
  bool v18; // [rsp+3Bh] [rbp-56h] BYREF
  bool v19; // [rsp+3Ch] [rbp-55h] BYREF
  bool v20; // [rsp+3Dh] [rbp-54h] BYREF
  _BYTE v21[32]; // [rsp+48h] [rbp-49h] BYREF
  bool *v22; // [rsp+68h] [rbp-29h]
  __int64 v23; // [rsp+70h] [rbp-21h]
  bool *v24; // [rsp+78h] [rbp-19h]
  __int64 v25; // [rsp+80h] [rbp-11h]
  bool *v26; // [rsp+88h] [rbp-9h]
  __int64 v27; // [rsp+90h] [rbp-1h]
  bool *v28; // [rsp+98h] [rbp+7h]
  __int64 v29; // [rsp+A0h] [rbp+Fh]
  bool *v30; // [rsp+A8h] [rbp+17h]
  __int64 v31; // [rsp+B0h] [rbp+1Fh]
  char *v32; // [rsp+B8h] [rbp+27h]
  __int64 v33; // [rsp+C0h] [rbp+2Fh]

  v10 = SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider();
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn((__int64)v10, 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      v33 = 1LL;
      v31 = 1LL;
      v12 = *a5 == 0;
      v13 = *a6;
      v32 = &v15;
      v16 = !v12;
      v12 = *a4 == 0;
      v30 = &v16;
      v17 = !v12;
      v28 = &v17;
      v12 = *a3 == 0;
      v26 = &v18;
      v18 = !v12;
      v24 = &v19;
      v12 = *a2 == 0;
      v22 = &v20;
      v19 = !v12;
      v15 = v13;
      v20 = *a1 != 0;
      v29 = 1LL;
      v27 = 1LL;
      v25 = 1LL;
      v23 = 1LL;
      LOBYTE(v10) = tlgWriteTransfer_EventWriteTransfer(
                      v11,
                      (unsigned __int8 *)dword_18033798B,
                      0LL,
                      0LL,
                      8u,
                      (PEVENT_DATA_DESCRIPTOR)v21);
    }
  }
  return (char)v10;
}
