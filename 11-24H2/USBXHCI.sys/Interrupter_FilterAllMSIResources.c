/*
 * XREFs of Interrupter_FilterAllMSIResources
 * Callers:
 *     Interrupter_FilterRemoveResourceRequirements
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall Interrupter_FilterAllMSIResources(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r13
  char v4; // r12
  unsigned int v5; // esi
  int v7; // r14d
  __int64 v8; // r15
  unsigned int v9; // edi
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
  while ( v5 < (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2320))(
                 WdfDriverGlobals,
                 v3) )
  {
    v7 = 0;
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2328))(
           WdfDriverGlobals,
           v3,
           v5);
    v9 = 0;
    while ( v9 < (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2384))(
                   WdfDriverGlobals,
                   v8) )
    {
      v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2392))(
              WdfDriverGlobals,
              v8,
              v9);
      if ( *(_BYTE *)(v10 + 1) != 2 )
      {
        goto LABEL_6;
      }
      if ( (*(_BYTE *)(v10 + 4) & 3) == 3 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2400))(
          WdfDriverGlobals,
          v8,
          v9);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v14) = v9;
          LODWORD(v13) = v5;
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            9u,
            0x39u,
            (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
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
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD))(WdfFunctions_01033 + 2376))(
          WdfDriverGlobals,
          v8,
          &v16,
          v9);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v14) = v9;
          LODWORD(v13) = v5;
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            9u,
            0x3Au,
            (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
            v13,
            v14);
        }
        v4 = 1;
        ++v7;
LABEL_6:
        ++v9;
      }
    }
    v3 = a2;
    if ( v7 )
    {
      ++v5;
    }
    else
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2336))(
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
          0x3Bu,
          (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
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
        0x3Cu,
        (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids);
    }
    return (unsigned int)-1073741823;
  }
  return v2;
}
