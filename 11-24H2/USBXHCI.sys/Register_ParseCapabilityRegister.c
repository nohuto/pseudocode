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
  unsigned int v34; // r8d
  unsigned int v35; // eax
  unsigned int v36; // r11d
  unsigned int v37; // ecx
  int v38; // ecx
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // r10
  unsigned int *FirstExtendedCapability; // rax
  __int64 v43; // rcx
  unsigned int v44; // eax
  __int64 v45; // rdx
  USHORT v46; // r9
  __int64 v47; // rax
  unsigned int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // rax
  int v51; // eax
  char v53[8]; // [rsp+28h] [rbp-80h]
  __int64 v54; // [rsp+30h] [rbp-78h]
  __int64 v55; // [rsp+38h] [rbp-70h]
  __int64 v56; // [rsp+40h] [rbp-68h]
  __int128 v57; // [rsp+50h] [rbp-58h] BYREF
  __int128 v58; // [rsp+60h] [rbp-48h]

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
    LODWORD(v54) = BYTE2(v10);
    *(_DWORD *)v53 = HIBYTE(v10);
    WPP_RECORDER_SF_ddL(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x17u,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v53,
      v54,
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
    v58 = 0x1000uLL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v15 + 72), 4u, 6u, 0x18u, (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids);
    }
    v17 = *(_QWORD *)(a1 + 8);
    v57 = v58;
    v18 = 2LL;
    v19 = (_QWORD *)(v17 + 736);
    do
    {
      *v19 |= *(_QWORD *)((char *)v19 + (_QWORD)&v57 - v17 - 736);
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
    LODWORD(v55) = *(unsigned __int8 *)(a1 + 87);
    LODWORD(v54) = (v21 >> 8) & 0x7FF;
    *(_DWORD *)v53 = (unsigned __int8)v21;
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x19u,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v53,
      v54,
      v55);
  }
  v22 = *(_DWORD *)(a1 + 84);
  v23 = (unsigned __int8)v22;
  if ( !(_BYTE)v22 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = 26;
LABEL_29:
      *(_DWORD *)v53 = v23;
LABEL_95:
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        v24,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
        *(_QWORD *)v53);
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
      *(_DWORD *)v53 = v25;
      goto LABEL_95;
    }
    return (unsigned int)-1073741811;
  }
  if ( !*(_BYTE *)(a1 + 87) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = 28;
      *(_DWORD *)v53 = 0;
      goto LABEL_95;
    }
    return (unsigned int)-1073741811;
  }
  v26 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 8LL));
  *(_DWORD *)(a1 + 88) = v26;
  *(_DWORD *)(a1 + 92) = 1 << ((unsigned __int8)v26 >> 4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v54) = 1 << ((unsigned __int8)v26 >> 4);
    *(_DWORD *)v53 = v26 & 0xF;
    WPP_RECORDER_SF_dd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x1Du,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v53,
      v54);
  }
  v27 = *(_DWORD *)(a1 + 88);
  v28 = (v27 >> 27) | *(_WORD *)(a1 + 90) & 0x3E0;
  *(_DWORD *)(a1 + 96) = v28;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v54) = v28;
    *(_DWORD *)v53 = (v27 >> 26) & 1;
    WPP_RECORDER_SF_dd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x1Eu,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v53,
      v54);
  }
  v29 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 12LL));
  *(_DWORD *)(a1 + 100) = v29;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v54) = *(unsigned __int16 *)(a1 + 102);
    *(_DWORD *)v53 = (unsigned __int8)v29;
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x1Fu,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v53,
      v54);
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
    LODWORD(v55) = (v31 >> 2) & 1;
    LODWORD(v54) = (v31 >> 1) & 1;
    *(_DWORD *)v53 = v31 & 1;
    WPP_RECORDER_SF_dddd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x22u,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v53,
      v54,
      v55,
      (v31 >> 3) & 1);
    v32 = *(_DWORD *)(a1 + 104);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v56) = (v32 >> 7) & 1;
      LODWORD(v55) = (v32 >> 6) & 1;
      LODWORD(v54) = (v32 >> 5) & 1;
      *(_DWORD *)v53 = (v32 >> 4) & 1;
      WPP_RECORDER_SF_dddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x23u,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
        *(_QWORD *)v53,
        v54,
        v55,
        v56);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v54) = *(unsigned __int16 *)(a1 + 106);
        *(_DWORD *)v53 = (unsigned __int16)*(_DWORD *)(a1 + 104) >> 12;
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          0x24u,
          (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
          *(_QWORD *)v53,
          v54);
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
      LODWORD(v55) = (v33 >> 2) & 1;
      LODWORD(v54) = (v33 >> 1) & 1;
      *(_DWORD *)v53 = v33 & 1;
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x25u,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
        *(_QWORD *)v53,
        v54,
        v55);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = *(_DWORD *)(a1 + 108);
        LODWORD(v55) = (v34 >> 5) & 1;
        LODWORD(v54) = (v34 >> 4) & 1;
        *(_DWORD *)v53 = (v34 >> 3) & 1;
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          0x26u,
          (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
          *(_QWORD *)v53,
          v54,
          v55);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v35 = *(_DWORD *)(a1 + 108);
          LODWORD(v54) = (v35 >> 8) & 1;
          *(_DWORD *)v53 = (v35 >> 6) & 1;
          WPP_RECORDER_SF_dd(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            6u,
            0x27u,
            (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
            *(_QWORD *)v53,
            v54);
        }
      }
    }
    if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v36 = *(_DWORD *)(a1 + 108);
      LODWORD(v56) = (v36 >> 12) & 1;
      LODWORD(v55) = (v36 >> 11) & 1;
      LODWORD(v54) = (v36 >> 10) & 1;
      WPP_RECORDER_SF_ddddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        (unsigned int)v55,
        6u,
        0x28u,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
        (v36 & 0x200) != 0,
        v54,
        v55,
        v56,
        v36 >> 13);
    }
  }
  v37 = *(_DWORD *)(a1 + 104);
  if ( (unsigned __int8)((unsigned __int8)HIBYTE(*(_WORD *)(a1 + 104)) >> 4) > 7u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v53 = (unsigned __int8)HIBYTE(*(_WORD *)(a1 + 104)) >> 4;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x29u,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
        *(_QWORD *)v53);
    }
    v37 = *(_DWORD *)(a1 + 104) & 0xFFFF0FFF | 0x7000;
    *(_DWORD *)(a1 + 104) = v37;
  }
  v38 = (unsigned __int16)v37 >> 12;
  if ( !v38 || (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL) & 0x40000LL) != 0 )
  {
    v39 = 0;
  }
  else
  {
    v39 = (2 << v38) - 1;
  }
  *(_DWORD *)(a1 + 116) = v39;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v53 = v39;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x2Au,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v53);
  }
  v40 = *(unsigned __int16 *)(a1 + 106);
  if ( !(_WORD)v40 || 4 * v40 >= (unsigned __int64)*(unsigned int *)(a1 + 20) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = *(unsigned __int16 *)(a1 + 106);
      v24 = 43;
      goto LABEL_29;
    }
    return (unsigned int)-1073741811;
  }
  v41 = 4 * v40 + *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 56) = v41;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x2Cu,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      v41);
  }
  *(_QWORD *)(a1 + 64) = Register_FindFirstExtendedCapability(a1, 1u);
  FirstExtendedCapability = Register_FindFirstExtendedCapability(a1, 0xAu);
  v43 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 72) = FirstExtendedCapability;
  if ( !Controller_IsSecureDevice(v43) || *(_BYTE *)(a1 + 136) )
  {
    v44 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 20LL));
    v45 = v44;
    if ( !v44 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741811;
      }
      v46 = 45;
      goto LABEL_79;
    }
    v47 = *(_QWORD *)(a1 + 24) + v44;
    *(_QWORD *)(a1 + 48) = v47;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v54) = v45;
      WPP_RECORDER_SF_qD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        v45,
        6u,
        0x2Eu,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
        v47,
        v54);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v48 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 24LL));
  v49 = v48;
  if ( !v48 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v46 = 47;
LABEL_79:
    *(_DWORD *)v53 = 0;
LABEL_80:
    WPP_RECORDER_SF_D(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      6u,
      v46,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v53);
    return (unsigned int)-1073741811;
  }
  v50 = *(_QWORD *)(a1 + 24) + v48;
  *(_QWORD *)(a1 + 40) = v50;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v54) = v49;
    WPP_RECORDER_SF_qD(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      v49,
      6u,
      0x30u,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      v50,
      v54);
  }
  v51 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 32) + 8LL));
  if ( v51 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v46 = 49;
    *(_DWORD *)v53 = v51;
    goto LABEL_80;
  }
  return v1;
}
