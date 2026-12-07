/*
 * XREFs of ExLogTimeZoneInformation
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PsGetCurrentServerSilo
 */

int ExLogTimeZoneInformation()
{
  PESILO CurrentServerSilo; // rax
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // r10
  _EX_TIMEZONE_STATE *ExTimeZoneState; // r10
  unsigned int RefreshFailures; // eax
  int *v4; // r10
  char v5; // cl
  int v6; // r11d
  char v8; // [rsp+30h] [rbp-D0h] BYREF
  char v9; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int v10; // [rsp+34h] [rbp-CCh] BYREF
  int LastTimeZoneBias; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int CurrentTimeZoneId; // [rsp+3Ch] [rbp-C4h] BYREF
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  _LARGE_INTEGER NextSystemCutoverInUTC; // [rsp+50h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+60h] [rbp-A0h] BYREF
  int *v18; // [rsp+80h] [rbp-80h]
  int v19; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+8Ch] [rbp-74h]
  int *p_LastTimeZoneBias; // [rsp+90h] [rbp-70h]
  int v22; // [rsp+98h] [rbp-68h]
  int v23; // [rsp+9Ch] [rbp-64h]
  unsigned int *p_CurrentTimeZoneId; // [rsp+A0h] [rbp-60h]
  int v25; // [rsp+A8h] [rbp-58h]
  int v26; // [rsp+ACh] [rbp-54h]
  char *v27; // [rsp+B0h] [rbp-50h]
  int v28; // [rsp+B8h] [rbp-48h]
  int v29; // [rsp+BCh] [rbp-44h]
  _LARGE_INTEGER *p_NextSystemCutoverInUTC; // [rsp+C0h] [rbp-40h]
  int v31; // [rsp+C8h] [rbp-38h]
  int v32; // [rsp+CCh] [rbp-34h]
  char v33[16]; // [rsp+D0h] [rbp-30h] BYREF
  char *v34; // [rsp+E0h] [rbp-20h]
  int v35; // [rsp+E8h] [rbp-18h]
  int v36; // [rsp+ECh] [rbp-14h]
  int *v37; // [rsp+F0h] [rbp-10h]
  int v38; // [rsp+F8h] [rbp-8h]
  int v39; // [rsp+FCh] [rbp-4h]
  int *v40; // [rsp+100h] [rbp+0h]
  int v41; // [rsp+108h] [rbp+8h]
  int v42; // [rsp+10Ch] [rbp+Ch]
  int *v43; // [rsp+110h] [rbp+10h]
  int v44; // [rsp+118h] [rbp+18h]
  int v45; // [rsp+11Ch] [rbp+1Ch]
  int *v46; // [rsp+120h] [rbp+20h]
  int v47; // [rsp+128h] [rbp+28h]
  int v48; // [rsp+12Ch] [rbp+2Ch]
  int *v49; // [rsp+130h] [rbp+30h]
  int v50; // [rsp+138h] [rbp+38h]
  int v51; // [rsp+13Ch] [rbp+3Ch]

  CurrentServerSilo = PsGetCurrentServerSilo();
  ServerSiloGlobals = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
  if ( CurrentServerSilo )
  {
    ServerSiloGlobals = CurrentServerSilo->ServerSiloGlobals;
  }
  if ( (unsigned int)dword_140C06790 > 5 )
  {
    ExTimeZoneState = ServerSiloGlobals->ExTimeZoneState;
    v20 = 0;
    v23 = 0;
    v26 = 0;
    RefreshFailures = ExTimeZoneState->RefreshFailures;
    v29 = 0;
    v32 = 0;
    v10 = RefreshFailures;
    v18 = (int *)&v10;
    LastTimeZoneBias = ExTimeZoneState->LastTimeZoneBias;
    p_LastTimeZoneBias = &LastTimeZoneBias;
    CurrentTimeZoneId = ExTimeZoneState->CurrentTimeZoneId;
    p_CurrentTimeZoneId = &CurrentTimeZoneId;
    v8 = ExpRealTimeIsUniversal;
    v27 = &v8;
    NextSystemCutoverInUTC = ExTimeZoneState->NextSystemCutoverInUTC;
    p_NextSystemCutoverInUTC = &NextSystemCutoverInUTC;
    v19 = 4;
    v22 = 4;
    v25 = 4;
    v28 = 1;
    v31 = 8;
    tlgCreate1Sz_wchar_t((__int64)v33, (const size_t *)ExTimeZoneState->TimeZoneInformation.TimeZoneKeyName);
    v5 = *((_BYTE *)v4 + 428);
    v36 = 0;
    v39 = 0;
    v42 = 0;
    v45 = 0;
    v48 = 0;
    v51 = 0;
    v34 = &v9;
    v13 = *v4;
    v37 = &v13;
    v14 = v4[21];
    v40 = &v14;
    v15 = v4[42];
    v43 = &v15;
    v46 = v4 + 17;
    v9 = v5;
    v49 = v4 + 38;
    v47 = 16;
    v50 = 16;
    v35 = v6;
    v38 = 4;
    v41 = 4;
    v44 = 4;
    LODWORD(CurrentServerSilo) = tlgWriteTransfer_EtwWriteTransfer(
                                   (__int64)&dword_140C06790,
                                   (unsigned __int8 *)byte_140036079,
                                   0LL,
                                   0LL,
                                   0xEu,
                                   &v17);
  }
  return (int)CurrentServerSilo;
}
