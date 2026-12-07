/*
 * XREFs of Register_ParseCapabilityRegister
 * Callers:
 *     Register_PrepareHardware
 * Callees:
 *     __security_check_cookie
 *     Controller_IsSecureDevice
 *     Etw_ControllerFirmareVersionUpdate
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     Register_FindFirstExtendedCapability
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddd
 *     WPP_RECORDER_SF_ddddd
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Register_ParseCapabilityRegister(__int64 a1)
{
  unsigned int v1; // esi
  __int64 v3; // rcx
  __int16 v4; // ax
  __int64 v5; // rcx
  __int64 Ulong; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  USHORT v9; // r9
  unsigned int v10; // eax
  unsigned __int8 v11; // bl
  unsigned int v12; // ebp
  unsigned int v13; // r14d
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
  int v26; // eax
  unsigned int v27; // r8d
  int v28; // edx
  int v29; // eax
  USHORT v30; // r9
  unsigned int v31; // eax
  unsigned int v32; // r10d
  unsigned int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned int v38; // r8d
  unsigned int v39; // eax
  unsigned int v40; // r11d
  unsigned int v41; // ecx
  int v42; // ecx
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // r10
  unsigned int *FirstExtendedCapability; // rax
  __int64 v47; // rcx
  unsigned int v48; // eax
  __int64 v49; // rdx
  USHORT v50; // r9
  __int64 v51; // rax
  unsigned int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rax
  int v55; // eax
  char v57[8]; // [rsp+28h] [rbp-80h]
  __int64 v58; // [rsp+30h] [rbp-78h]
  __int64 v59; // [rsp+38h] [rbp-70h]
  __int64 v60; // [rsp+40h] [rbp-68h]
  __int128 v61; // [rsp+50h] [rbp-58h] BYREF
  __int128 v62; // [rsp+60h] [rbp-48h]

  v1 = 0;
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v3 + 728) == -1LL )
  {
    v4 = *(_WORD *)(v3 + 648);
    if ( v4 == 7023 )
    {
      Ulong = (unsigned int)XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 0x4000LL));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v7) = (unsigned __int16)Ulong;
        v8 = (unsigned __int64)(unsigned int)Ulong >> 16;
        v9 = 21;
LABEL_11:
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          v9,
          (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
          v7,
          v8);
        goto LABEL_12;
      }
      goto LABEL_12;
    }
    if ( v4 != 4172 )
    {
      if ( _stricmp((const char *)(v3 + 704), "QCOM") )
      {
        goto LABEL_13;
      }
      v3 = *(_QWORD *)(a1 + 8);
    }
    if ( !Controller_IsSecureDevice(v3) )
    {
      Ulong = (unsigned __int16)XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 49440LL));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v8) = Ulong & 0xFFF;
        v9 = 22;
        v7 = (unsigned __int64)(unsigned int)Ulong >> 12;
        goto LABEL_11;
      }
LABEL_12:
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL) = Ulong;
      Etw_ControllerFirmareVersionUpdate(v5, *(_QWORD *)(a1 + 8));
    }
  }
LABEL_13:
  v10 = XilRegister_ReadUlong(a1, *(unsigned int **)(a1 + 24));
  v11 = v10;
  v12 = HIBYTE(v10);
  v13 = HIWORD(v10);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v58) = BYTE2(v10);
    *(_DWORD *)v57 = HIBYTE(v10);
    WPP_RECORDER_SF_ddL(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x17u,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v57,
      v58,
      (unsigned __int8)v10);
  }
  v14 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(v14 + 720) = v12;
  *(_BYTE *)(v14 + 721) = v13;
  v15 = *(_QWORD *)(a1 + 8);
  v16 = *(_BYTE *)(v15 + 720);
  if ( v16 )
  {
    if ( *(_BYTE *)(v15 + 721) >= 0x10u || v16 > 1u )
    {
      *(_BYTE *)(v15 + 719) = 1;
    }
  }
  else
  {
    v62 = 0x1000uLL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v15 + 72), 4u, 6u, 0x18u, (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids);
    }
    v17 = *(_QWORD *)(a1 + 8);
    v61 = v62;
    v18 = 2LL;
    v19 = (_QWORD *)(v17 + 736);
    do
    {
      *v19 |= *(_QWORD *)((char *)v19 + (_QWORD)&v61 - v17 - 736);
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
    LODWORD(v59) = *(unsigned __int8 *)(a1 + 87);
    LODWORD(v58) = (v21 >> 8) & 0x7FF;
    *(_DWORD *)v57 = (unsigned __int8)v21;
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x19u,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v57,
      v58,
      v59);
  }
  v22 = *(_DWORD *)(a1 + 84);
  v23 = (unsigned __int8)v22;
  if ( !(_BYTE)v22 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = 26;
LABEL_29:
      *(_DWORD *)v57 = v23;
LABEL_95:
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        v24,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
        *(_QWORD *)v57);
      return (unsigned int)-1073741811;
    }
    return (unsigned int)-1073741811;
  }
  v25 = (v22 >> 8) & 0x7FF;
  if ( (unsigned int)(v25 - 1) > 0x3FF )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = 27;
      *(_DWORD *)v57 = v25;
      goto LABEL_95;
    }
    return (unsigned int)-1073741811;
  }
  if ( !*(_BYTE *)(a1 + 87) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = 28;
      *(_DWORD *)v57 = 0;
      goto LABEL_95;
    }
    return (unsigned int)-1073741811;
  }
  v26 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 8LL));
  *(_DWORD *)(a1 + 88) = v26;
  *(_DWORD *)(a1 + 92) = 1 << ((unsigned __int8)v26 >> 4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v58) = 1 << ((unsigned __int8)v26 >> 4);
    *(_DWORD *)v57 = v26 & 0xF;
    WPP_RECORDER_SF_dd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x1Du,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v57,
      v58);
  }
  v27 = *(_DWORD *)(a1 + 88);
  v28 = (v27 >> 27) | *(_WORD *)(a1 + 90) & 0x3E0;
  *(_DWORD *)(a1 + 96) = v28;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v58) = v28;
    *(_DWORD *)v57 = (v27 >> 26) & 1;
    WPP_RECORDER_SF_dd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x1Eu,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v57,
      v58);
  }
  v29 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 12LL));
  *(_DWORD *)(a1 + 100) = v29;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v58) = *(unsigned __int16 *)(a1 + 102);
    *(_DWORD *)v57 = (unsigned __int8)v29;
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x1Fu,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v57,
      v58);
  }
  if ( (unsigned __int8)*(_DWORD *)(a1 + 100) > 0xAu )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v30 = 32;
LABEL_43:
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      6u,
      v30,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids);
    return (unsigned int)-1073741811;
  }
  if ( *(_WORD *)(a1 + 102) > 0x7FFu )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v30 = 33;
    goto LABEL_43;
  }
  v31 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 16LL));
  *(_DWORD *)(a1 + 104) = v31;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v59) = (v31 >> 2) & 1;
    LODWORD(v58) = (v31 >> 1) & 1;
    *(_DWORD *)v57 = v31 & 1;
    WPP_RECORDER_SF_dddd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x22u,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v57,
      v58,
      v59,
      (v31 >> 3) & 1);
    v32 = *(_DWORD *)(a1 + 104);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v60) = (v32 >> 7) & 1;
      LODWORD(v59) = (v32 >> 6) & 1;
      LODWORD(v58) = (v32 >> 5) & 1;
      *(_DWORD *)v57 = (v32 >> 4) & 1;
      WPP_RECORDER_SF_dddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x23u,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
        *(_QWORD *)v57,
        v58,
        v59,
        v60);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v58) = *(unsigned __int16 *)(a1 + 106);
        *(_DWORD *)v57 = (unsigned __int16)*(_DWORD *)(a1 + 104) >> 12;
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          0x24u,
          (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
          *(_QWORD *)v57,
          v58);
      }
    }
  }
  *(_DWORD *)(a1 + 108) = 0;
  if ( v11 >= 0x20u )
  {
    v33 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 28LL));
    *(_DWORD *)(a1 + 108) = v33;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v59) = (v33 >> 2) & 1;
      LODWORD(v58) = (v33 >> 1) & 1;
      *(_DWORD *)v57 = v33 & 1;
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x25u,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
        *(_QWORD *)v57,
        v58,
        v59);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v38 = *(_DWORD *)(a1 + 108);
        LODWORD(v59) = (v38 >> 5) & 1;
        LODWORD(v58) = (v38 >> 4) & 1;
        *(_DWORD *)v57 = (v38 >> 3) & 1;
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          0x26u,
          (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
          *(_QWORD *)v57,
          v58,
          v59);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v39 = *(_DWORD *)(a1 + 108);
          LODWORD(v58) = (v39 >> 8) & 1;
          *(_DWORD *)v57 = (v39 >> 6) & 1;
          WPP_RECORDER_SF_dd(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            6u,
            0x27u,
            (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
            *(_QWORD *)v57,
            v58);
        }
      }
    }
    if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v35, v34, v36, v37)
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v40 = *(_DWORD *)(a1 + 108);
      LODWORD(v60) = (v40 >> 12) & 1;
      LODWORD(v59) = (v40 >> 11) & 1;
      LODWORD(v58) = (v40 >> 10) & 1;
      WPP_RECORDER_SF_ddddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        (unsigned int)v59,
        6u,
        0x28u,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
        (v40 & 0x200) != 0,
        v58,
        v59,
        v60,
        v40 >> 13);
    }
  }
  v41 = *(_DWORD *)(a1 + 104);
  if ( (unsigned __int8)((unsigned __int8)HIBYTE(*(_WORD *)(a1 + 104)) >> 4) > 7u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v57 = (unsigned __int8)HIBYTE(*(_WORD *)(a1 + 104)) >> 4;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x29u,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
        *(_QWORD *)v57);
    }
    v41 = *(_DWORD *)(a1 + 104) & 0xFFFF0FFF | 0x7000;
    *(_DWORD *)(a1 + 104) = v41;
  }
  v42 = (unsigned __int16)v41 >> 12;
  if ( !v42 || (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL) & 0x40000LL) != 0 )
  {
    v43 = 0;
  }
  else
  {
    v43 = (2 << v42) - 1;
  }
  *(_DWORD *)(a1 + 116) = v43;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v57 = v43;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x2Au,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v57);
  }
  v44 = *(unsigned __int16 *)(a1 + 106);
  if ( !(_WORD)v44 || 4 * v44 >= (unsigned __int64)*(unsigned int *)(a1 + 20) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = *(unsigned __int16 *)(a1 + 106);
      v24 = 43;
      goto LABEL_29;
    }
    return (unsigned int)-1073741811;
  }
  v45 = 4 * v44 + *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 56) = v45;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x2Cu,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      v45);
  }
  *(_QWORD *)(a1 + 64) = Register_FindFirstExtendedCapability(a1, 1u);
  FirstExtendedCapability = Register_FindFirstExtendedCapability(a1, 0xAu);
  v47 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 72) = FirstExtendedCapability;
  if ( !Controller_IsSecureDevice(v47) || *(_BYTE *)(a1 + 136) )
  {
    v48 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 20LL));
    v49 = v48;
    if ( !v48 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741811;
      }
      v50 = 45;
      goto LABEL_79;
    }
    v51 = *(_QWORD *)(a1 + 24) + v48;
    *(_QWORD *)(a1 + 48) = v51;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v58) = v49;
      WPP_RECORDER_SF_qD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        v49,
        6u,
        0x2Eu,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
        v51,
        v58);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v52 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 24LL));
  v53 = v52;
  if ( !v52 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v50 = 47;
LABEL_79:
    *(_DWORD *)v57 = 0;
LABEL_80:
    WPP_RECORDER_SF_D(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      6u,
      v50,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v57);
    return (unsigned int)-1073741811;
  }
  v54 = *(_QWORD *)(a1 + 24) + v52;
  *(_QWORD *)(a1 + 40) = v54;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v58) = v53;
    WPP_RECORDER_SF_qD(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      v53,
      6u,
      0x30u,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      v54,
      v58);
  }
  v55 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 32) + 8LL));
  if ( v55 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v50 = 49;
    *(_DWORD *)v57 = v55;
    goto LABEL_80;
  }
  return v1;
}
