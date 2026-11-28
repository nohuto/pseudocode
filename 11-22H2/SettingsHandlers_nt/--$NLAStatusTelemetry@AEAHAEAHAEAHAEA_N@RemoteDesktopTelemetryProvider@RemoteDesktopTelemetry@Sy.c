/*
 * XREFs of ??$NLAStatusTelemetry@AEAHAEAHAEAHAEA_N@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH00AEA_N@Z @ 0x180202DD8
 * Callers:
 *     ?GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x1802059B0 (-GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001D48 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D74 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_tlgProvider_t@@XZ @ 0x180206C1C (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_tlgProvid.c)
 */

char __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAStatusTelemetry<int &,int &,int &,bool &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        char *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r10
  bool v10; // zf
  char v11; // cl
  char v13; // [rsp+38h] [rbp-29h] BYREF
  bool v14; // [rsp+39h] [rbp-28h] BYREF
  bool v15; // [rsp+3Ah] [rbp-27h] BYREF
  bool v16; // [rsp+3Bh] [rbp-26h] BYREF
  _BYTE v17[32]; // [rsp+48h] [rbp-19h] BYREF
  bool *v18; // [rsp+68h] [rbp+7h]
  __int64 v19; // [rsp+70h] [rbp+Fh]
  bool *v20; // [rsp+78h] [rbp+17h]
  __int64 v21; // [rsp+80h] [rbp+1Fh]
  bool *v22; // [rsp+88h] [rbp+27h]
  __int64 v23; // [rsp+90h] [rbp+2Fh]
  char *v24; // [rsp+98h] [rbp+37h]
  __int64 v25; // [rsp+A0h] [rbp+3Fh]

  v8 = SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v8) = tlgKeywordOn((__int64)v8, 0x400000000000LL);
    if ( (_BYTE)v8 )
    {
      v10 = *a3 == 0;
      v11 = *a4;
      v24 = &v13;
      v14 = !v10;
      v10 = *a2 == 0;
      v22 = &v14;
      v15 = !v10;
      v20 = &v15;
      v10 = *a1 == 0;
      v18 = &v16;
      v16 = !v10;
      v13 = v11;
      v25 = 1LL;
      v23 = 1LL;
      v21 = 1LL;
      v19 = 1LL;
      LOBYTE(v8) = tlgWriteTransfer_EventWriteTransfer(
                     v9,
                     (unsigned __int8 *)dword_180337AED,
                     0LL,
                     0LL,
                     6u,
                     (PEVENT_DATA_DESCRIPTOR)v17);
    }
  }
  return (char)v8;
}
