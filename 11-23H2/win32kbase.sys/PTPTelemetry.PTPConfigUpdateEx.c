/*
 * XREFs of ?PTPConfigUpdateEx@PTPTelemetry@@CAXQEAUDEVICEINFO@@@Z
 * Callers:
 *     ?OnPTPDeviceArrived@PTPTelemetry@@SAXQEAUDEVICEINFO@@@Z
 *     ?OnUserLogin@PTPTelemetry@@SAXXZ
 *     EnablePTPDevices
 *     NtUserSetPrecisionTouchPadConfiguration
 *     xxxSystemParametersInfo
 * Callees:
 *     ?GetDeviceData@PTPTelemetry@@CAXPEAU_UNICODE_STRING@@0PEA_N1PEAK1PEAUtagRECT@@3@Z
 *     ?GetHidVidPidStrings@RimTelemetry@@SAXQEAURIMDEV@@PEAU_UNICODE_STRING@@1@Z
 *     ?TraceLoggingPTPSettingsConfigEvent@@YAXPEAUtagTPSETTINGS@@KHPEAG1HHUtagRECT@@2@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall PTPTelemetry::PTPConfigUpdateEx(struct DEVICEINFO *const a1)
{
  unsigned int v2; // esi
  bool v3; // di
  bool v4; // r14
  _DWORD *v5; // rbx
  bool v6; // cf
  __int64 v7; // rax
  int v8; // r8d
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // rcx
  bool v13; // bl
  struct tagRECT v14; // xmm6
  struct tagRECT v15; // xmm7
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 i; // rdx
  bool v20[8]; // [rsp+58h] [rbp-B0h] BYREF
  struct _UNICODE_STRING v21; // [rsp+60h] [rbp-A8h] BYREF
  struct _UNICODE_STRING v22; // [rsp+70h] [rbp-98h] BYREF
  struct tagRECT v23; // [rsp+88h] [rbp-80h] BYREF
  struct tagRECT v24; // [rsp+98h] [rbp-70h] BYREF
  int v25; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v26; // [rsp+ACh] [rbp-5Ch]
  int v27; // [rsp+B0h] [rbp-58h]
  int v28; // [rsp+B4h] [rbp-54h]
  int v29; // [rsp+B8h] [rbp-50h]
  int v30; // [rsp+BCh] [rbp-4Ch]
  int v31; // [rsp+C0h] [rbp-48h]
  int v32; // [rsp+C4h] [rbp-44h]
  int v33; // [rsp+C8h] [rbp-40h]
  int v34; // [rsp+CCh] [rbp-3Ch]
  int v35; // [rsp+D0h] [rbp-38h]
  int v36; // [rsp+D4h] [rbp-34h]
  int v37; // [rsp+D8h] [rbp-30h]
  int v38; // [rsp+DCh] [rbp-2Ch]
  int v39; // [rsp+E0h] [rbp-28h]
  __int16 v40; // [rsp+E8h] [rbp-20h] BYREF
  __int16 v41; // [rsp+F8h] [rbp-10h] BYREF

  *(_QWORD *)&v22.Length = 0x100000LL;
  *(_DWORD *)&v20[4] = 0;
  v22.Buffer = (PWCH)&v40;
  v40 = 0;
  *(_QWORD *)&v21.Length = 0x100000LL;
  v21.Buffer = (PWCH)&v41;
  v20[0] = 1;
  v2 = 0;
  v41 = 0;
  v3 = 0;
  v20[1] = 0;
  v4 = 0;
  v20[2] = 0;
  v23 = 0LL;
  v24 = 0LL;
  v5 = (_DWORD *)SGDGetUserSessionState(a1);
  v6 = __CFSHR__(v5[4203], 4);
  v26 = -__CFSHR__(v5[4203], 3);
  v27 = -v6;
  v7 = SGDGetUserSessionState(v26);
  v8 = v5[4205];
  v9 = *(_DWORD *)(v7 + 520);
  v28 = v5[4202];
  v25 = v9;
  v10 = v5[4203];
  v29 = -__CFSHR__(v10, 10);
  v30 = -__CFSHR__(v8, 3);
  v38 = v30;
  v31 = -__CFSHR__(v8, 5);
  v32 = v5[4204];
  v33 = -__CFSHR__(v10, 8);
  v34 = -__CFSHR__(v10, 9);
  v11 = (unsigned int)-__CFSHR__(v10, 11);
  v35 = v11;
  v36 = -(v8 & 1);
  v37 = -__CFSHR__(v8, 2);
  v39 = -__CFSHR__(v8, 7);
  if ( a1 )
  {
    v13 = 0;
    *(_BYTE *)(SGDGetUserSessionState(v11) + 11810) = 1;
    v16 = *(_DWORD *)(*((_QWORD *)a1 + 59) + 952LL);
    switch ( v16 )
    {
      case 1:
        v2 = 1;
        break;
      case 2:
        v2 = 2;
        break;
      case 3:
        v2 = 3;
        break;
      case 0:
        *(_DWORD *)&v20[4] = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2017);
        break;
    }
    v17 = *((_QWORD *)a1 + 59);
    v14 = *(struct tagRECT *)(v17 + 124);
    v15 = *(struct tagRECT *)(v17 + 140);
    RimTelemetry::GetHidVidPidStrings(a1, &v22, &v21);
    v12 = *(_QWORD *)(SGDGetUserSessionState(v18) + 16840);
    for ( i = **(_QWORD **)(v12 + 1264); i; i = *(_QWORD *)(i + 56) )
    {
      if ( (*(_DWORD *)(i + 200) & 0x80u) == 0 )
      {
        if ( !*(_BYTE *)(i + 48) && !*(_WORD *)(i + 880) )
        {
          v3 = 1;
        }
      }
      else
      {
        v12 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(i + 472) + 24LL) - 1);
        if ( (unsigned int)v12 <= 3 )
        {
          v4 = 1;
        }
      }
    }
  }
  else
  {
    PTPTelemetry::GetDeviceData(&v22, &v21, &v20[1], &v20[2], (unsigned int *)&v20[4], v20, &v23, &v24);
    v2 = *(_DWORD *)&v20[4];
    v13 = v20[0];
    v3 = v20[1];
    v4 = v20[2];
    v14 = v23;
    v15 = v24;
  }
  if ( *(_BYTE *)(SGDGetUserSessionState(v12) + 11810) )
  {
    v24 = v15;
    v23 = v14;
    TraceLoggingPTPSettingsConfigEvent(
      (struct tagTPSETTINGS *)&v25,
      v2,
      v13,
      v22.Buffer,
      v21.Buffer,
      v3,
      v4,
      &v23,
      &v24);
  }
}
