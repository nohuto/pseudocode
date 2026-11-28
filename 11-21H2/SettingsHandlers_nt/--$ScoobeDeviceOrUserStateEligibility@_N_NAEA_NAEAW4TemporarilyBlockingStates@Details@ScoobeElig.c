/*
 * XREFs of ??$ScoobeDeviceOrUserStateEligibility@_N_NAEA_NAEAW4TemporarilyBlockingStates@Details@ScoobeEligibility@@@ScoobeEligibilityTelemetry@@SAX$$QEA_N0AEA_NAEAW4TemporarilyBlockingStates@Details@ScoobeEligibility@@@Z @ 0x1800AB94C
 * Callers:
 *     ?DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_NP6A_NXZ111111P6AHXZ221P6A?AV?$com_ptr_t@UIRedirectionManager@ScoobeEligibility@UserProfile@System@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ@Z @ 0x1800AD070 (-DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_NP6A_NXZ111111P6AHXZ221P6A-AV-$com_ptr.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Provider@ScoobeEligibilityLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800AEB28 (-Provider@ScoobeEligibilityLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

int __fastcall ScoobeEligibilityTelemetry::ScoobeDeviceOrUserStateEligibility<bool,bool,bool &,enum ScoobeEligibility::Details::TemporarilyBlockingStates &>(
        char *a1,
        char *a2,
        char *a3,
        int *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r10
  char v11; // [rsp+38h] [rbp-39h] BYREF
  char v12; // [rsp+39h] [rbp-38h] BYREF
  char v13; // [rsp+3Ah] [rbp-37h] BYREF
  int v14; // [rsp+3Ch] [rbp-35h] BYREF
  __int64 v15; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v16[32]; // [rsp+48h] [rbp-29h] BYREF
  char *v17; // [rsp+68h] [rbp-9h]
  __int64 v18; // [rsp+70h] [rbp-1h]
  char *v19; // [rsp+78h] [rbp+7h]
  __int64 v20; // [rsp+80h] [rbp+Fh]
  char *v21; // [rsp+88h] [rbp+17h]
  __int64 v22; // [rsp+90h] [rbp+1Fh]
  int *v23; // [rsp+98h] [rbp+27h]
  __int64 v24; // [rsp+A0h] [rbp+2Fh]
  __int64 *v25; // [rsp+A8h] [rbp+37h]
  __int64 v26; // [rsp+B0h] [rbp+3Fh]

  v8 = ScoobeEligibilityLogging::Provider();
  v9 = (__int64)v8;
  if ( *(_DWORD *)v8 > 5u )
  {
    LODWORD(v8) = 0;
    if ( (*(_QWORD *)(v9 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v9 + 24) & 0x400000000000LL) == *(_QWORD *)(v9 + 24) )
    {
      v14 = *a4;
      v11 = *a3;
      v12 = *a2;
      v13 = *a1;
      v25 = &v15;
      v23 = &v14;
      v21 = &v11;
      v19 = &v12;
      v17 = &v13;
      v15 = 0x1000000LL;
      v26 = 8LL;
      v24 = 4LL;
      v22 = 1LL;
      v20 = 1LL;
      v18 = 1LL;
      LODWORD(v8) = tlgWriteTransfer_EventWriteTransfer(
                      v9,
                      (unsigned __int8 *)dword_1802E8214,
                      0LL,
                      0LL,
                      7u,
                      (PEVENT_DATA_DESCRIPTOR)v16);
    }
  }
  return (int)v8;
}
