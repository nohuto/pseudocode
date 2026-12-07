/*
 * XREFs of Register_PrepareHardware
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_IsSecureDevice
 *     Feature_1025137977__private_IsEnabledDeviceUsage
 *     Feature_2523814201__private_IsEnabledDeviceUsage
 *     Feature_2792249658__private_IsEnabledDeviceUsage
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     Register_BiosHandoff
 *     Register_ControllerReset
 *     Register_MapSecureMmio
 *     Register_ParseCapabilityRegister
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDd
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_qd
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Register_PrepareHardware(__int64 a1, __int64 a2)
{
  unsigned int v4; // r14d
  __int64 v5; // rbx
  __int64 v6; // rdi
  unsigned __int64 *v7; // rsi
  PVOID v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  int v12; // ebx
  __m128i **v13; // r14
  int v14; // eax
  USHORT v15; // r9
  __m128i *v16; // rax
  char *v17; // rdx
  __int64 v18; // r8
  __m128i *v19; // rcx
  char v21[8]; // [rsp+28h] [rbp-70h]
  __int64 v22; // [rsp+30h] [rbp-68h]
  __int64 v23; // [rsp+38h] [rbp-60h]
  __int128 v24; // [rsp+50h] [rbp-48h] BYREF

  v4 = 0;
  if ( !(*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 2432))(WdfDriverGlobals) )
  {
LABEL_20:
    if ( !*(_QWORD *)(a1 + 24) )
    {
      v12 = -1073741670;
      v6 = a1 + 8;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)v6 + 72LL),
          2u,
          6u,
          0x11u,
          (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
      }
      goto LABEL_46;
    }
    v13 = (__m128i **)(a1 + 8);
    if ( Controller_IsSecureDevice(*(_QWORD *)(a1 + 8)) )
    {
      v12 = Register_MapSecureMmio(a1);
      v7 = (unsigned __int64 *)(a1 + 24);
      v6 = a1 + 8;
      if ( v12 < 0 )
      {
        goto LABEL_47;
      }
    }
    v14 = Register_ParseCapabilityRegister(a1);
    v12 = v14;
    if ( v14 >= 0 )
    {
      v14 = Register_BiosHandoff(a1);
      v12 = v14;
      if ( v14 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_45;
        }
        v15 = 19;
        goto LABEL_34;
      }
      v14 = Register_ControllerReset(a1, 0);
      v12 = v14;
      if ( v14 >= 0 )
      {
        if ( (_mm_srli_si128((*v13)[21], 8).m128i_u64[0] & 0x80000) == 0 )
        {
          v7 = (unsigned __int64 *)(a1 + 24);
          v6 = a1 + 8;
          if ( (XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 16LL)) & 1) != 0 )
          {
            goto LABEL_47;
          }
        }
        v16 = *v13;
        v17 = (char *)((char *)&v24 - (char *)*v13);
        v24 = 1uLL;
        v18 = 2LL;
        v19 = v16 + 21;
        do
        {
          v19->m128i_i64[0] |= *(unsigned __int64 *)((char *)v19[-21].m128i_u64 + (_QWORD)v17);
          v19 = (__m128i *)((char *)v19 + 8);
          --v18;
        }
        while ( v18 );
        goto LABEL_45;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = 20;
        goto LABEL_34;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 18;
LABEL_34:
      *(_DWORD *)v21 = v14;
      WPP_RECORDER_SF_d(
        (PVOID)(*v13)[4].m128i_i64[1],
        3u,
        6u,
        v15,
        (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
        *(_QWORD *)v21);
    }
LABEL_45:
    v6 = a1 + 8;
LABEL_46:
    v7 = (unsigned __int64 *)(a1 + 24);
    goto LABEL_47;
  }
  while ( 1 )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2440))(
           WdfDriverGlobals,
           a2,
           v4);
    if ( *(_BYTE *)v5 != 3 )
    {
      goto LABEL_19;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (*(_DWORD *)v21 = v4,
          v6 = a1 + 8,
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            6u,
            0xCu,
            (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
            *(_QWORD *)v21),
          WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED) )
    {
      v6 = a1 + 8;
    }
    else
    {
      LODWORD(v23) = *(_DWORD *)(v5 + 12);
      LODWORD(v22) = *(_DWORD *)(v5 + 4);
      *(_DWORD *)v21 = *(_DWORD *)(v5 + 8);
      WPP_RECORDER_SF_DDd(
        *(PVOID *)(*(_QWORD *)v6 + 72LL),
        4u,
        6u,
        0xDu,
        (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
        *(_QWORD *)v21,
        v22,
        v23);
    }
    v7 = (unsigned __int64 *)(a1 + 24);
    if ( *(_QWORD *)(a1 + 24) )
    {
      goto LABEL_19;
    }
    v8 = MmMapIoSpaceEx(*(PHYSICAL_ADDRESS *)(v5 + 4), *(unsigned int *)(v5 + 12), 0x204u);
    *v7 = (unsigned __int64)v8;
    if ( !v8 )
    {
      break;
    }
    *(_DWORD *)(a1 + 20) = *(_DWORD *)(v5 + 12);
    if ( (unsigned int)Feature_2792249658__private_IsEnabledDeviceUsage()
      || (unsigned int)Feature_2523814201__private_IsEnabledDeviceUsage()
      || (unsigned int)Feature_1025137977__private_IsEnabledDeviceUsage() )
    {
      v9 = *v7;
      v10 = *(unsigned int *)(a1 + 20);
      if ( !*v7 || !(_DWORD)v10 )
      {
        goto LABEL_23;
      }
      v11 = ((v9 + v10 - 1) | 0xFFF) + 1;
      if ( v11 < v9 )
      {
        v11 = *v7;
      }
      if ( v11 - v9 < 0x1C )
      {
LABEL_23:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v21 = *(_DWORD *)(a1 + 20);
          WPP_RECORDER_SF_L(
            *(PVOID *)(*(_QWORD *)v6 + 72LL),
            2u,
            6u,
            0xFu,
            (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
            *(_QWORD *)v21);
        }
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          "USBXHCI.SYS",
          *(unsigned __int16 *)(*(_QWORD *)v6 + 252LL) | (*(unsigned __int16 *)(*(_QWORD *)v6 + 248LL) << 16),
          *(_DWORD *)(a1 + 20),
          (__int64)"MMIO resource is too small for capability registers");
        v12 = -1073741811;
        goto LABEL_47;
      }
    }
    *(_BYTE *)(a1 + 16) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v22) = *(_DWORD *)(a1 + 20);
      WPP_RECORDER_SF_qd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x10u,
        (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
        *v7,
        v22);
    }
LABEL_19:
    if ( ++v4 >= (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 2432))(
                   WdfDriverGlobals,
                   a2) )
    {
      goto LABEL_20;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)v6 + 72LL),
      2u,
      6u,
      0xEu,
      (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
  }
  v12 = -1073741670;
LABEL_47:
  if ( !*v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)v6 + 72LL),
        2u,
        6u,
        0x15u,
        (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
    }
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v12;
}
