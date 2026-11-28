/*
 * XREFs of ??$RDPStatusTelemetry@AEAHAEAHAEAHAEAHAEAHAEA_N@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH0000AEA_N@Z @ 0x1801CFCB4
 * Callers:
 *     ?GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x1801D3020 (-GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_tlgProvider_t@@XZ @ 0x1801D4B4C (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_tlgProvid.c)
 */

int __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDPStatusTelemetry<int &,int &,int &,int &,int &,bool &>(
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
  char v14; // [rsp+38h] [rbp-59h] BYREF
  bool v15; // [rsp+39h] [rbp-58h] BYREF
  bool v16; // [rsp+3Ah] [rbp-57h] BYREF
  bool v17; // [rsp+3Bh] [rbp-56h] BYREF
  bool v18; // [rsp+3Ch] [rbp-55h] BYREF
  bool v19; // [rsp+3Dh] [rbp-54h] BYREF
  _BYTE v20[32]; // [rsp+48h] [rbp-49h] BYREF
  bool *v21; // [rsp+68h] [rbp-29h]
  __int64 v22; // [rsp+70h] [rbp-21h]
  bool *v23; // [rsp+78h] [rbp-19h]
  __int64 v24; // [rsp+80h] [rbp-11h]
  bool *v25; // [rsp+88h] [rbp-9h]
  __int64 v26; // [rsp+90h] [rbp-1h]
  bool *v27; // [rsp+98h] [rbp+7h]
  __int64 v28; // [rsp+A0h] [rbp+Fh]
  bool *v29; // [rsp+A8h] [rbp+17h]
  __int64 v30; // [rsp+B0h] [rbp+1Fh]
  char *v31; // [rsp+B8h] [rbp+27h]
  __int64 v32; // [rsp+C0h] [rbp+2Fh]

  v10 = SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider();
  v11 = (__int64)v10;
  if ( *(_DWORD *)v10 > 5u )
  {
    LODWORD(v10) = 0;
    if ( (*(_QWORD *)(v11 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v11 + 24) & 0x400000000000LL) == *(_QWORD *)(v11 + 24) )
    {
      v32 = 1LL;
      v30 = 1LL;
      v28 = 1LL;
      v14 = *a6;
      v26 = 1LL;
      v24 = 1LL;
      v12 = *a5 == 0;
      v31 = &v14;
      v15 = !v12;
      v29 = &v15;
      v12 = *a4 == 0;
      v27 = &v16;
      v16 = !v12;
      v25 = &v17;
      v12 = *a3 == 0;
      v23 = &v18;
      v17 = !v12;
      v21 = &v19;
      v18 = *a2 != 0;
      v12 = *a1 == 0;
      v22 = 1LL;
      v19 = !v12;
      LODWORD(v10) = tlgWriteTransfer_EventWriteTransfer(
                       v11,
                       (unsigned __int8 *)dword_1802F16F1,
                       0LL,
                       0LL,
                       8u,
                       (PEVENT_DATA_DESCRIPTOR)v20);
    }
  }
  return (int)v10;
}
