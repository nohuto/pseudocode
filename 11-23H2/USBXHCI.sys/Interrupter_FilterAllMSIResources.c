/*
 * XREFs of Interrupter_FilterAllMSIResources
 * Callers:
 *     Controller_WdfEvtDeviceFilterRemoveResourceRequirements
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall Interrupter_FilterAllMSIResources(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r13
  char v4; // r12
  unsigned int v5; // esi
  int v7; // r14d
  unsigned int v8; // edi
  __int64 v9; // r15
  __int64 v10; // rax
  __int128 v11; // xmm1
  __int64 v13; // [rsp+28h] [rbp-80h]
  __int64 v14; // [rsp+30h] [rbp-78h]
  __int128 v16; // [rsp+48h] [rbp-60h] BYREF
  __int128 v17; // [rsp+58h] [rbp-50h]

  v2 = 0;
  v3 = a2;
  v16 = 0LL;
  v4 = 0;
  v5 = 0;
  v17 = 0LL;
  while ( v5 < (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 2320))(
                 WdfDriverGlobals,
                 v3) )
  {
    v7 = 0;
    v8 = 0;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2328))(
           WdfDriverGlobals,
           v3,
           v5);
    while ( v8 < (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 2384))(
                   WdfDriverGlobals,
                   v9) )
    {
      v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2392))(
              WdfDriverGlobals,
              v9,
              v8);
      if ( *(_BYTE *)(v10 + 1) != 2 )
      {
        goto LABEL_6;
      }
      if ( (*(_BYTE *)(v10 + 4) & 3) == 3 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2400))(
          WdfDriverGlobals,
          v9,
          v8);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v14) = v8;
          LODWORD(v13) = v5;
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            9u,
            0x3Cu,
            (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
            v13,
            v14);
        }
      }
      else
      {
        v16 = *(_OWORD *)v10;
        v11 = *(_OWORD *)(v10 + 16);
        LOBYTE(v16) = 0;
        v17 = v11;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD))(WdfFunctions_01023 + 2376))(
          WdfDriverGlobals,
          v9,
          &v16,
          v8);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v14) = v8;
          LODWORD(v13) = v5;
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            9u,
            0x3Du,
            (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
            v13,
            v14);
        }
        v4 = 1;
        ++v7;
LABEL_6:
        ++v8;
      }
    }
    v3 = a2;
    if ( v7 )
    {
      ++v5;
    }
    else
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2336))(
        WdfDriverGlobals,
        a2,
        v5);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v13) = v5;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          9u,
          0x3Eu,
          (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
          v13);
      }
    }
  }
  if ( !v4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        9u,
        0x3Fu,
        (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids);
    }
    return (unsigned int)-1073741823;
  }
  return v2;
}
