/*
 * XREFs of Register_PrepareHardware
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Register_BiosHandoff
 *     Register_ControllerReset
 *     Register_MapSecureMmio
 *     Register_ParseCapabilityRegister
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_qd
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Register_PrepareHardware(__int64 a1, __int64 a2)
{
  unsigned int i; // edi
  __int64 v5; // rsi
  PVOID v6; // rax
  int v7; // edx
  int v8; // edi
  int v9; // eax
  USHORT v10; // r9
  __int64 v11; // rax
  __int64 v12; // r8
  _QWORD *v13; // rcx
  char v15[8]; // [rsp+28h] [rbp-80h]
  __int64 v16; // [rsp+30h] [rbp-78h]
  __int64 v17; // [rsp+38h] [rbp-70h]
  _OWORD v18[2]; // [rsp+50h] [rbp-58h] BYREF

  for ( i = 0;
        i < (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2432))(
              WdfDriverGlobals,
              a2);
        ++i )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2440))(
           WdfDriverGlobals,
           a2,
           i);
    if ( *(_BYTE *)v5 == 3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v15 = i;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          0xCu,
          (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
          *(_QWORD *)v15);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v17) = *(_DWORD *)(v5 + 12);
          LODWORD(v16) = *(_DWORD *)(v5 + 4);
          *(_DWORD *)v15 = *(_DWORD *)(v5 + 8);
          WPP_RECORDER_SF_ddL(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            6u,
            0xDu,
            (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
            *(_QWORD *)v15,
            v16,
            v17);
        }
      }
      if ( !*(_QWORD *)(a1 + 24) )
      {
        v6 = MmMapIoSpaceEx(*(PHYSICAL_ADDRESS *)(v5 + 4), *(unsigned int *)(v5 + 12), 0x204u);
        *(_QWORD *)(a1 + 24) = v6;
        if ( !v6 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              6u,
              0xEu,
              (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids);
          }
          v8 = -1073741670;
          goto LABEL_34;
        }
        v7 = *(_DWORD *)(v5 + 12);
        *(_DWORD *)(a1 + 20) = v7;
        *(_BYTE *)(a1 + 16) = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v16) = v7;
          WPP_RECORDER_SF_qd(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            6u,
            0xFu,
            (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
            v6,
            v16);
        }
      }
    }
  }
  if ( !*(_QWORD *)(a1 + 24) )
  {
    v8 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        0x10u,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids);
    }
    goto LABEL_34;
  }
  if ( Controller_IsSecureDevice(*(_QWORD *)(a1 + 8)) )
  {
    v8 = Register_MapSecureMmio(a1);
    if ( v8 < 0 )
    {
      goto LABEL_34;
    }
  }
  v9 = Register_ParseCapabilityRegister(a1);
  v8 = v9;
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_34;
    }
    v10 = 17;
    goto LABEL_23;
  }
  v9 = Register_BiosHandoff(a1);
  v8 = v9;
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_34;
    }
    v10 = 18;
    goto LABEL_23;
  }
  v9 = Register_ControllerReset(a1, 0);
  v8 = v9;
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_34;
    }
    v10 = 19;
LABEL_23:
    *(_DWORD *)v15 = v9;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      3u,
      6u,
      v10,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v15);
    goto LABEL_34;
  }
  if ( (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x80000LL) != 0
    || (XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 16LL)) & 1) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 8);
    v18[1] = 1uLL;
    v12 = 2LL;
    v13 = (_QWORD *)(v11 + 736);
    v18[0] = 1uLL;
    do
    {
      *v13 |= *(_QWORD *)((char *)v13 + (_QWORD)v18 - v11 - 736);
      ++v13;
      --v12;
    }
    while ( v12 );
  }
LABEL_34:
  if ( !*(_QWORD *)(a1 + 24) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        0x14u,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids);
    }
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v8;
}
