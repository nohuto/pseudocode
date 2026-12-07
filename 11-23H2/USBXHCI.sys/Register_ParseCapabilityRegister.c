/*
 * XREFs of Register_ParseCapabilityRegister
 * Callers:
 *     Register_PrepareHardware
 * Callees:
 *     __security_check_cookie
 *     Controller_IsSecureDevice
 *     Etw_ControllerFirmareVersionUpdate
 *     Feature_1025137977__private_IsEnabledDeviceUsage
 *     Feature_2523814201__private_IsEnabledDeviceUsage
 *     Feature_2792249658__private_IsEnabledDeviceUsage
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     Register_FindFirstExtendedCapability
 *     Register_IsVendorMmioOffsetAccessible
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_DDd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddd
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Register_ParseCapabilityRegister(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // esi
  __int16 v4; // ax
  __int64 v5; // rcx
  __int64 Ulong; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  USHORT v9; // r9
  unsigned int v10; // eax
  unsigned __int8 v11; // bl
  unsigned int v12; // r14d
  unsigned int v13; // ebp
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int8 v16; // cl
  __int64 v17; // rax
  __int64 v18; // r8
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  unsigned int v21; // eax
  unsigned int v22; // r10d
  int v23; // eax
  USHORT v24; // r9
  int v25; // r10d
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  const char *v30; // r9
  int v31; // r8d
  __int64 v32; // rax
  int v33; // edx
  int v34; // eax
  int v35; // eax
  unsigned int v36; // r8d
  int v37; // edx
  int v38; // eax
  USHORT v39; // r9
  unsigned int v40; // eax
  unsigned int v41; // r10d
  unsigned __int64 v42; // r8
  __int64 v43; // rdx
  unsigned __int64 v44; // rcx
  unsigned int v45; // eax
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // ecx
  int v49; // ecx
  int v50; // eax
  __int64 v51; // rcx
  __int64 v52; // r10
  unsigned int *FirstExtendedCapability; // rax
  __int64 v54; // rcx
  unsigned int v55; // eax
  unsigned __int64 v56; // rbx
  USHORT v57; // r9
  unsigned __int64 v58; // rdx
  __int64 v59; // rax
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // rcx
  char v62; // al
  __int64 v63; // rcx
  unsigned __int64 v64; // rax
  unsigned int v65; // eax
  unsigned __int64 v66; // rbx
  unsigned __int64 v67; // rdx
  __int64 v68; // rax
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // r8
  int v73; // eax
  char v75[8]; // [rsp+28h] [rbp-70h]
  __int64 v76; // [rsp+30h] [rbp-68h]
  __int64 v77; // [rsp+38h] [rbp-60h]
  __int64 v78; // [rsp+38h] [rbp-60h]
  __int64 v79; // [rsp+38h] [rbp-60h]
  __int64 v80; // [rsp+40h] [rbp-58h]
  __int128 v81; // [rsp+50h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  if ( *(_QWORD *)(v2 + 328) == -1LL )
  {
    v4 = *(_WORD *)(v2 + 248);
    if ( v4 == 7023 )
    {
      if ( !Register_IsVendorMmioOffsetAccessible(a1, 0x4000u, 4u) )
      {
        goto LABEL_13;
      }
      Ulong = (unsigned int)XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 0x4000LL));
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_12;
      }
      LODWORD(v7) = (unsigned __int16)Ulong;
      v8 = (unsigned __int64)(unsigned int)Ulong >> 16;
      v9 = 23;
      goto LABEL_11;
    }
    if ( (v4 == 4172 || !_stricmp((const char *)(v2 + 304), "QCOM"))
      && Register_IsVendorMmioOffsetAccessible(a1, 0xC120u, 4u) )
    {
      Ulong = (unsigned __int16)XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 49440LL));
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_12:
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 328LL) = Ulong;
        Etw_ControllerFirmareVersionUpdate(v5, *(_QWORD *)(a1 + 8));
        goto LABEL_13;
      }
      LODWORD(v8) = Ulong & 0xFFF;
      v9 = 24;
      v7 = (unsigned __int64)(unsigned int)Ulong >> 12;
LABEL_11:
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        v9,
        (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
        v7,
        v8);
      goto LABEL_12;
    }
  }
LABEL_13:
  v10 = XilRegister_ReadUlong(a1, *(unsigned int **)(a1 + 24));
  v11 = v10;
  v12 = HIBYTE(v10);
  v13 = HIWORD(v10);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v76) = BYTE2(v10);
    *(_DWORD *)v75 = HIBYTE(v10);
    WPP_RECORDER_SF_DDd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x19u,
      (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
      *(_QWORD *)v75,
      v76,
      (unsigned __int8)v10);
  }
  v14 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(v14 + 320) = v12;
  *(_BYTE *)(v14 + 321) = v13;
  v15 = *(_QWORD *)(a1 + 8);
  v16 = *(_BYTE *)(v15 + 320);
  if ( v16 )
  {
    if ( *(_BYTE *)(v15 + 321) >= 0x10u || v16 > 1u )
    {
      *(_BYTE *)(v15 + 319) = 1;
    }
  }
  else
  {
    v81 = 0x1000uLL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v15 + 72), 4u, 6u, 0x1Au, (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
    }
    v17 = *(_QWORD *)(a1 + 8);
    v18 = 2LL;
    v19 = (_QWORD *)(v17 + 336);
    do
    {
      *v19 |= *(_QWORD *)((char *)v19 + (_QWORD)&v81 - v17 - 336);
      ++v19;
      --v18;
    }
    while ( v18 );
  }
  v20 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 32) = v20 + v11;
  v21 = XilRegister_ReadUlong(a1, (unsigned int *)(v20 + 4));
  *(_DWORD *)(a1 + 84) = v21;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v77) = *(unsigned __int8 *)(a1 + 87);
    LODWORD(v76) = (v21 >> 8) & 0x7FF;
    *(_DWORD *)v75 = (unsigned __int8)v21;
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x1Bu,
      (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
      *(_QWORD *)v75,
      v76,
      v77);
  }
  v22 = *(_DWORD *)(a1 + 84);
  v23 = (unsigned __int8)v22;
  if ( !(_BYTE)v22 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = 28;
LABEL_29:
      *(_DWORD *)v75 = v23;
LABEL_139:
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        v24,
        (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
        *(_QWORD *)v75);
      return (unsigned int)-1073741811;
    }
    return (unsigned int)-1073741811;
  }
  v25 = (v22 >> 8) & 0x7FF;
  if ( (unsigned int)(v25 - 1) > 0x3FF )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = 29;
      *(_DWORD *)v75 = v25;
      goto LABEL_139;
    }
    return (unsigned int)-1073741811;
  }
  if ( !*(_BYTE *)(a1 + 87) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = 30;
      *(_DWORD *)v75 = 0;
      goto LABEL_139;
    }
    return (unsigned int)-1073741811;
  }
  if ( (unsigned int)Feature_2792249658__private_IsEnabledDeviceUsage() )
  {
    v26 = *(_QWORD *)(a1 + 24);
    if ( !v26 )
    {
      goto LABEL_41;
    }
    v27 = *(unsigned int *)(a1 + 20);
    if ( !(_DWORD)v27 )
    {
      goto LABEL_41;
    }
    v28 = ((v27 + v26 - 1) | 0xFFF) + 1;
    if ( v28 < v26 )
    {
      v28 = *(_QWORD *)(a1 + 24);
    }
    v29 = v28 - v26;
    if ( v11 >= v29 || 16 * ((unsigned __int64)*(unsigned __int8 *)(a1 + 87) + 64) > v29 - v11 )
    {
LABEL_41:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          6u,
          0x1Fu,
          (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
      }
      v30 = "Port register set is outside mapped register space";
      v31 = v11;
LABEL_44:
      v32 = *(_QWORD *)(a1 + 8);
      v33 = *(unsigned __int16 *)(v32 + 248);
      v34 = *(unsigned __int16 *)(v32 + 252);
LABEL_45:
      MicrosoftTelemetryAssertTriggeredArgsMsgKM("USBXHCI.SYS", v34 | (v33 << 16), v31, (__int64)v30);
      return (unsigned int)-1073741811;
    }
  }
  v35 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 8LL));
  *(_DWORD *)(a1 + 88) = v35;
  *(_DWORD *)(a1 + 92) = 1 << ((unsigned __int8)v35 >> 4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v76) = 1 << ((unsigned __int8)v35 >> 4);
    *(_DWORD *)v75 = v35 & 0xF;
    WPP_RECORDER_SF_dd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x20u,
      (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
      *(_QWORD *)v75,
      v76);
  }
  v36 = *(_DWORD *)(a1 + 88);
  v37 = (v36 >> 27) | *(_WORD *)(a1 + 90) & 0x3E0;
  *(_DWORD *)(a1 + 96) = v37;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v76) = v37;
    *(_DWORD *)v75 = (v36 >> 26) & 1;
    WPP_RECORDER_SF_dd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x21u,
      (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
      *(_QWORD *)v75,
      v76);
  }
  v38 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 12LL));
  *(_DWORD *)(a1 + 100) = v38;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v76) = *(unsigned __int16 *)(a1 + 102);
    *(_DWORD *)v75 = (unsigned __int8)v38;
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x22u,
      (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
      *(_QWORD *)v75,
      v76);
  }
  if ( (unsigned __int8)*(_DWORD *)(a1 + 100) > 0xAu )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v39 = 35;
LABEL_55:
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      6u,
      v39,
      (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
    return (unsigned int)-1073741811;
  }
  if ( *(_WORD *)(a1 + 102) > 0x7FFu )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v39 = 36;
    goto LABEL_55;
  }
  v40 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 16LL));
  *(_DWORD *)(a1 + 104) = v40;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v77) = (v40 >> 2) & 1;
    LODWORD(v76) = (v40 >> 1) & 1;
    *(_DWORD *)v75 = v40 & 1;
    WPP_RECORDER_SF_dddd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x25u,
      (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
      *(_QWORD *)v75,
      v76,
      v77,
      (v40 >> 3) & 1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v41 = *(_DWORD *)(a1 + 104);
      LODWORD(v80) = (v41 >> 7) & 1;
      LODWORD(v77) = (v41 >> 6) & 1;
      LODWORD(v76) = (v41 >> 5) & 1;
      *(_DWORD *)v75 = (v41 >> 4) & 1;
      WPP_RECORDER_SF_dddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x26u,
        (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
        *(_QWORD *)v75,
        v76,
        v77,
        v80);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v76) = *(unsigned __int16 *)(a1 + 106);
        *(_DWORD *)v75 = (unsigned __int8)HIBYTE(*(_WORD *)(a1 + 104)) >> 4;
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          0x27u,
          (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
          *(_QWORD *)v75,
          v76);
      }
    }
  }
  *(_DWORD *)(a1 + 108) = 0;
  if ( v11 >= 0x20u )
  {
    if ( (unsigned int)Feature_2792249658__private_IsEnabledDeviceUsage()
      || (unsigned int)Feature_2523814201__private_IsEnabledDeviceUsage()
      || (unsigned int)Feature_1025137977__private_IsEnabledDeviceUsage() )
    {
      v42 = *(_QWORD *)(a1 + 24);
      v43 = *(unsigned int *)(a1 + 20);
      if ( !v42 || !(_DWORD)v43 )
      {
        goto LABEL_83;
      }
      v44 = ((v43 + v42 - 1) | 0xFFF) + 1;
      if ( v44 < v42 )
      {
        v44 = *(_QWORD *)(a1 + 24);
      }
      if ( v44 - v42 <= 0x1F )
      {
LABEL_83:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v75 = *(_DWORD *)(a1 + 20);
          WPP_RECORDER_SF_L(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            6u,
            0x28u,
            (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
            *(_QWORD *)v75);
        }
        v31 = *(_DWORD *)(a1 + 20);
        v30 = "MMIO resource is too small for capability registers and parameters";
        goto LABEL_44;
      }
    }
    v45 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 28LL));
    *(_DWORD *)(a1 + 108) = v45;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v77) = (v45 >> 2) & 1;
      LODWORD(v76) = (v45 >> 1) & 1;
      *(_DWORD *)v75 = v45 & 1;
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x29u,
        (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
        *(_QWORD *)v75,
        v76,
        v77);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v46 = *(_DWORD *)(a1 + 108);
        LODWORD(v78) = (v46 >> 5) & 1;
        LODWORD(v76) = (v46 >> 4) & 1;
        *(_DWORD *)v75 = (v46 >> 3) & 1;
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          0x2Au,
          (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
          *(_QWORD *)v75,
          v76,
          v78);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v47 = *(_DWORD *)(a1 + 108);
          LODWORD(v79) = v47 >> 9;
          LODWORD(v76) = (v47 >> 8) & 1;
          *(_DWORD *)v75 = (v47 >> 6) & 1;
          WPP_RECORDER_SF_ddd(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            6u,
            0x2Bu,
            (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
            *(_QWORD *)v75,
            v76,
            v79);
        }
      }
    }
  }
  v48 = *(_DWORD *)(a1 + 104);
  if ( (unsigned __int8)((unsigned __int8)HIBYTE(*(_WORD *)(a1 + 104)) >> 4) > 7u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v75 = (unsigned __int8)HIBYTE(*(_WORD *)(a1 + 104)) >> 4;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x2Cu,
        (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
        *(_QWORD *)v75);
    }
    v48 = *(_DWORD *)(a1 + 104) & 0xFFFF0FFF | 0x7000;
    *(_DWORD *)(a1 + 104) = v48;
  }
  v49 = (unsigned __int16)v48 >> 12;
  if ( !v49 || (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 336LL) & 0x40000LL) != 0 )
  {
    v50 = 0;
  }
  else
  {
    v50 = (2 << v49) - 1;
  }
  *(_DWORD *)(a1 + 116) = v50;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v75 = v50;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x2Du,
      (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
      *(_QWORD *)v75);
  }
  v51 = *(unsigned __int16 *)(a1 + 106);
  if ( !(_WORD)v51 || 4 * v51 >= (unsigned __int64)*(unsigned int *)(a1 + 20) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = *(unsigned __int16 *)(a1 + 106);
      v24 = 46;
      goto LABEL_29;
    }
    return (unsigned int)-1073741811;
  }
  v52 = 4 * v51 + *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 56) = v52;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x2Fu,
      (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
      v52);
  }
  *(_QWORD *)(a1 + 64) = Register_FindFirstExtendedCapability(a1, 1);
  FirstExtendedCapability = Register_FindFirstExtendedCapability(a1, 10);
  v54 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 72) = FirstExtendedCapability;
  if ( !Controller_IsSecureDevice(v54) || *(_BYTE *)(a1 + 136) )
  {
    v55 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 20LL));
    v56 = v55;
    if ( !v55 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741811;
      }
      v57 = 48;
      goto LABEL_99;
    }
    if ( (unsigned int)Feature_1025137977__private_IsEnabledDeviceUsage() )
    {
      v58 = *(_QWORD *)(a1 + 24);
      if ( (v56 & 3) != 0 )
      {
        goto LABEL_111;
      }
      if ( !v58 )
      {
        goto LABEL_109;
      }
      v59 = *(unsigned int *)(a1 + 20);
      if ( !(_DWORD)v59 )
      {
        goto LABEL_109;
      }
      v60 = ((v58 + v59 - 1) | 0xFFF) + 1;
      if ( v60 < v58 )
      {
        v60 = *(_QWORD *)(a1 + 24);
      }
      v61 = v60 - v58;
      if ( v56 >= v61 || (v62 = 1, 4 * (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 84) + 4 > v61 - v56) )
      {
LABEL_109:
        v62 = 0;
      }
      if ( !v62 )
      {
LABEL_111:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            6u,
            0x31u,
            (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
        }
        v63 = *(_QWORD *)(a1 + 8);
        v30 = "Doorbell register set is outside mapped register space";
        v31 = (unsigned __int8)*(_DWORD *)(a1 + 84);
        v33 = *(unsigned __int16 *)(v63 + 248);
        v34 = *(unsigned __int16 *)(v63 + 252);
        goto LABEL_45;
      }
    }
    v64 = *(_QWORD *)(a1 + 24) + v56;
    *(_QWORD *)(a1 + 48) = v64;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v76) = v56;
      WPP_RECORDER_SF_qD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        v58,
        6u,
        0x32u,
        (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
        v64,
        v76);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v65 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 24LL));
  v66 = v65;
  if ( !v65 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v57 = 51;
LABEL_99:
    *(_DWORD *)v75 = 0;
LABEL_100:
    WPP_RECORDER_SF_D(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      6u,
      v57,
      (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
      *(_QWORD *)v75);
    return (unsigned int)-1073741811;
  }
  if ( (unsigned int)Feature_2523814201__private_IsEnabledDeviceUsage() )
  {
    v67 = *(_QWORD *)(a1 + 24);
    if ( !v67 )
    {
      goto LABEL_126;
    }
    v68 = *(unsigned int *)(a1 + 20);
    if ( !(_DWORD)v68 )
    {
      goto LABEL_126;
    }
    v69 = ((v68 + v67 - 1) | 0xFFF) + 1;
    if ( v69 < v67 )
    {
      v69 = *(_QWORD *)(a1 + 24);
    }
    v70 = v69 - v67;
    v71 = v66;
    if ( v66 >= v70 || v70 - v66 < 0x40 )
    {
LABEL_126:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          6u,
          0x34u,
          (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
      }
      v30 = "Runtime register set is outside mapped register space";
      v31 = v66;
      goto LABEL_44;
    }
  }
  else
  {
    v71 = v66;
  }
  v72 = v71 + *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 40) = v72;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v76) = v66;
    WPP_RECORDER_SF_qD(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      v71,
      6u,
      0x35u,
      (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
      v72,
      v76);
  }
  v73 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 32) + 8LL));
  if ( v73 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v57 = 54;
    *(_DWORD *)v75 = v73;
    goto LABEL_100;
  }
  return v3;
}
