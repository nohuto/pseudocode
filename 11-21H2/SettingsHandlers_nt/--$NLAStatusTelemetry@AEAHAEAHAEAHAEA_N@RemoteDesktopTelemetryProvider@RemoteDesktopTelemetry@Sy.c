/*
 * XREFs of ??$NLAStatusTelemetry@AEAHAEAHAEAHAEA_N@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH00AEA_N@Z @ 0x1801CF968
 * Callers:
 *     ?GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x1801D2EA0 (-GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_tlgProvider_t@@XZ @ 0x1801D4B4C (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_tlgProvid.c)
 */

int __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAStatusTelemetry<int &,int &,int &,bool &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        char *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r10
  bool v10; // zf
  char v12; // [rsp+38h] [rbp-29h] BYREF
  bool v13; // [rsp+39h] [rbp-28h] BYREF
  bool v14; // [rsp+3Ah] [rbp-27h] BYREF
  bool v15; // [rsp+3Bh] [rbp-26h] BYREF
  _BYTE v16[32]; // [rsp+48h] [rbp-19h] BYREF
  bool *v17; // [rsp+68h] [rbp+7h]
  __int64 v18; // [rsp+70h] [rbp+Fh]
  bool *v19; // [rsp+78h] [rbp+17h]
  __int64 v20; // [rsp+80h] [rbp+1Fh]
  bool *v21; // [rsp+88h] [rbp+27h]
  __int64 v22; // [rsp+90h] [rbp+2Fh]
  char *v23; // [rsp+98h] [rbp+37h]
  __int64 v24; // [rsp+A0h] [rbp+3Fh]

  v8 = SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider();
  v9 = (__int64)v8;
  if ( *(_DWORD *)v8 > 5u )
  {
    LODWORD(v8) = 0;
    if ( (*(_QWORD *)(v9 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v9 + 24) & 0x400000000000LL) == *(_QWORD *)(v9 + 24) )
    {
      v10 = *a3 == 0;
      v12 = *a4;
      v23 = &v12;
      v13 = !v10;
      v10 = *a2 == 0;
      v21 = &v13;
      v14 = !v10;
      v19 = &v14;
      v10 = *a1 == 0;
      v17 = &v15;
      v15 = !v10;
      v24 = 1LL;
      v22 = 1LL;
      v20 = 1LL;
      v18 = 1LL;
      LODWORD(v8) = tlgWriteTransfer_EventWriteTransfer(
                      v9,
                      (unsigned __int8 *)dword_1802F17DF,
                      0LL,
                      0LL,
                      6u,
                      (PEVENT_DATA_DESCRIPTOR)v16);
    }
  }
  return (int)v8;
}
