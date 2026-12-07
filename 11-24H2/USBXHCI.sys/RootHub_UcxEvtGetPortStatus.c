/*
 * XREFs of RootHub_UcxEvtGetPortStatus
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_SetControllerGone
 *     RootHub_HideInvalidDebugPortStatusAndChange
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDDDDDDD
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 */

__int64 __fastcall RootHub_UcxEvtGetPortStatus(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  __int64 v4; // rcx
  __int64 v5; // r13
  __int16 v6; // ax
  __int64 v7; // rcx
  __int64 v8; // rbp
  __int16 v9; // ax
  int v10; // edx
  unsigned int v11; // edi
  char v12; // si
  __int64 v13; // r8
  char v14; // r9
  char v15; // bl
  unsigned int Ulong; // eax
  unsigned int v17; // esi
  char v18; // r8
  unsigned int v19; // ebx
  int v20; // eax
  __int64 v22; // r13
  unsigned __int8 v23; // dl
  __int16 v24; // dx
  __int16 v25; // cx
  __int16 v26; // cx
  __int16 v27; // ax
  unsigned __int16 v28; // r8
  int v29; // eax
  unsigned __int16 *v30; // r9
  __int16 v31; // cx
  __int16 v32; // dx
  unsigned __int16 v33; // dx
  __int16 v34; // ax
  unsigned __int16 v35; // cx
  __int64 v36; // r8
  unsigned __int16 *v37; // r8
  __int16 v38; // cx
  __int16 v39; // ax
  __int16 v40; // cx
  __int16 v41; // dx
  __int16 v42; // cx
  unsigned __int16 v43; // ax
  unsigned __int16 v44; // r10
  unsigned int v45; // r11d
  __int16 v46; // cx
  __int16 v47; // ax
  __int16 v48; // cx
  __int16 v49; // dx
  __int16 v50; // ax
  unsigned __int16 v51; // cx
  unsigned int v52; // eax
  int *v53; // r9
  int v54; // ecx
  int v55; // esi
  int v56; // eax
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r9
  char v60; // r11
  USHORT v61; // r9
  __int16 v62; // cx
  unsigned __int16 v63; // cx
  int v64; // eax
  int MessageGuid; // [rsp+20h] [rbp-C8h]
  char v66[8]; // [rsp+28h] [rbp-C0h]
  __int64 v67; // [rsp+30h] [rbp-B8h]
  __int64 v68; // [rsp+70h] [rbp-78h]
  _OWORD v69[2]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v70; // [rsp+A0h] [rbp-48h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006F130);
  v4 = *(_QWORD *)(v3 + 8);
  v5 = *(_QWORD *)(v4 + 88);
  if ( *(_BYTE *)(v4 + 1161) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v57,
        v58,
        v59,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
        206,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  memset(v69, 0, sizeof(v69));
  v70 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v69[0]) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_5;
    }
    v6 = -1;
  }
  else
  {
    v6 = 40;
  }
  LOWORD(v69[0]) = v6;
LABEL_5:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v69);
  v7 = *(_QWORD *)(v3 + 8);
  v8 = *((_QWORD *)&v69[0] + 1);
  if ( !*(_BYTE *)(*(_QWORD *)(v7 + 88) + 16LL) || *(_BYTE *)(v7 + 797) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v67) = *(unsigned __int8 *)(v7 + 797);
      *(_DWORD *)v66 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 88) + 16LL);
      WPP_RECORDER_SF_dD(
        *(PVOID *)(v7 + 72),
        2u,
        4u,
        0x115u,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        *(_QWORD *)v66,
        v67);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          2u,
          0xBu,
          0x6Cu,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
      }
    }
    goto LABEL_103;
  }
  v9 = *(_WORD *)(*((_QWORD *)&v69[0] + 1) + 130LL);
  v10 = 8;
  v11 = *(unsigned __int16 *)(*((_QWORD *)&v69[0] + 1) + 132LL);
  v12 = *(_BYTE *)(*((_QWORD *)&v69[0] + 1) + 128LL);
  LOWORD(v13) = BYTE1(v11);
  v14 = HIBYTE(v9);
  v15 = v9;
  if ( v9 != 2 )
  {
    v10 = 4;
  }
  if ( v12 != -93
    || *(_BYTE *)(*((_QWORD *)&v69[0] + 1) + 129LL)
    || v9 && v9 != 2
    || (v14 = HIBYTE(v9), v15 = v9, !*(_WORD *)(*((_QWORD *)&v69[0] + 1) + 132LL))
    || v11 > *(_DWORD *)(v3 + 16)
    || *(unsigned __int16 *)(*((_QWORD *)&v69[0] + 1) + 134LL) != v10 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_18;
    }
    v60 = v14;
    v61 = 109;
    v13 = (unsigned __int16)v13;
    goto LABEL_64;
  }
  Ulong = XilRegister_ReadUlong(v5, (unsigned int *)(*(_QWORD *)(v3 + 40) + 16LL * (v11 - 1)));
  v17 = Ulong;
  v18 = *(_BYTE *)(120LL * (v11 - 1) + *(_QWORD *)(v3 + 48) + 13);
  if ( v18 != 2 )
  {
    if ( v18 != 3 )
    {
LABEL_17:
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_18:
        v19 = -1073741823;
        v20 = -1073741820;
        goto LABEL_19;
      }
      v13 = *(unsigned __int8 *)(v8 + 133);
      v61 = 123;
      v60 = *(_BYTE *)(v8 + 131);
      v15 = *(_BYTE *)(v8 + 130);
      v12 = *(_BYTE *)(v8 + 128);
LABEL_64:
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        *(unsigned __int8 *)(v8 + 134),
        v13,
        v61,
        MessageGuid,
        v12,
        *(_BYTE *)(v8 + 129),
        v15,
        v60);
      goto LABEL_18;
    }
    if ( Ulong != -1 )
    {
      v19 = 0;
      v68 = *(_QWORD *)(v8 + 40);
      *(_DWORD *)v68 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v67) = Ulong;
        *(_DWORD *)v66 = v11;
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0x75u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v66,
          v67);
      }
      if ( RootHub_HideInvalidDebugPortStatusAndChange(v3, v11) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v66 = v11;
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x76u,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            *(_QWORD *)v66);
        }
        v63 = *(_WORD *)v68 & 0xFC04 | 0x2A0;
        *(_WORD *)(v68 + 2) &= 0xFF06u;
        v64 = *(unsigned __int16 *)(v68 + 2);
        *(_WORD *)v68 = v63;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v67) = v64;
          *(_DWORD *)v66 = v63;
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x77u,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            *(_QWORD *)v66,
            v67);
        }
      }
      else
      {
        v37 = (unsigned __int16 *)v68;
        v38 = *(_WORD *)v68 & 0xFFFE | v17 & 1;
        v39 = v38 ^ ((unsigned __int8)v38 ^ (unsigned __int8)(2 * (v17 >> 1))) & 2;
        v40 = v39 ^ ((unsigned __int8)v39 ^ v17 & 0xF8) & 8;
        v41 = v40 ^ ((unsigned __int8)v40 ^ v17 & 0xF0) & 0x10;
        v42 = v41 ^ (v41 ^ (32 * (v17 >> 5))) & 0x1E0;
        *(_WORD *)v68 = v42;
        if ( ((v17 >> 5) & 0xF) == 0xF )
        {
          v42 = v42 & 0xFE1F | 0x100;
          *(_WORD *)v68 = v42;
        }
        if ( (v17 & 0x1000000) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x78u,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
            v37 = (unsigned __int16 *)v68;
          }
          v42 = *v37 & 0xFE1F | 0x140;
        }
        v43 = v37[1];
        v44 = v42 ^ (v42 ^ v17 & 0xFE00) & 0x200;
        *v37 = v44;
        v45 = v17 >> 22;
        v46 = v43 ^ ((unsigned __int8)v43 ^ (unsigned __int8)(v17 >> 17)) & 1;
        v47 = v46 ^ ((unsigned __int8)v46 ^ (unsigned __int8)(8 * (v17 >> 20))) & 8;
        v48 = v47 ^ ((unsigned __int8)v47 ^ (unsigned __int8)(16 * (v17 >> 21))) & 0x10;
        v49 = v48 ^ ((unsigned __int8)v48 ^ (unsigned __int8)(32 * (v17 >> 19))) & 0x20;
        v50 = v49 ^ ((unsigned __int8)v49 ^ (unsigned __int8)((unsigned __int8)(v17 >> 22) << 6)) & 0x40;
        v51 = v50 ^ (v50 ^ (v17 >> 23 << 7)) & 0x80;
        v37[1] = v51;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v67) = v51;
          *(_DWORD *)v66 = v44;
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0x79u,
            (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
            *(_QWORD *)v66,
            v67);
          v37 = (unsigned __int16 *)v68;
          LOBYTE(v45) = v17 >> 22;
        }
        if ( *(_DWORD *)(120LL * (v11 - 1) + *(_QWORD *)(v3 + 48) + 108) && (v17 & 0x1E0) == 0xC0 && (v45 & 1) != 0 )
        {
          v37[1] |= 0x80u;
        }
        if ( *(_WORD *)(v8 + 130) == 2 )
        {
          v52 = XilRegister_ReadUlong(v5, (unsigned int *)(*(_QWORD *)(v3 + 40) + 16LL * (v11 - 1) + 8));
          v53 = (int *)(v68 + 4);
          *(_DWORD *)(v68 + 4) = 0;
          if ( *(_WORD *)(120LL * (v11 - 1) + *(_QWORD *)(v3 + 48) + 54) || (v17 & 0x3C00) != 0x400 )
          {
            v54 = (v17 >> 10) & 0xF;
            v55 = v54 | (v17 >> 6) & 0xF0;
          }
          else
          {
            v55 = 68;
            v54 = 4;
          }
          *v53 = v54;
          v56 = v55 | (v52 >> 8) & 0xFF00;
          *v53 = v55;
          *v53 = v56;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v66 = v56;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x7Au,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
              *(_QWORD *)v66);
          }
        }
      }
      goto LABEL_38;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0x74u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
    }
    Controller_SetControllerGone(*(_QWORD *)(v3 + 8), 1, 8);
LABEL_103:
    v19 = -1073741810;
    v20 = -1073713152;
    goto LABEL_19;
  }
  if ( *(_WORD *)(v8 + 130) )
  {
    goto LABEL_17;
  }
  if ( Ulong == -1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0x6Eu,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
    }
    Controller_SetControllerGone(*(_QWORD *)(v3 + 8), 1, 7);
    goto LABEL_103;
  }
  v22 = *(_QWORD *)(v8 + 40);
  v19 = 0;
  *(_DWORD *)v22 = 0;
  v23 = Ulong;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v67) = Ulong;
    *(_DWORD *)v66 = v11;
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      4u,
      0xBu,
      0x6Fu,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      *(_QWORD *)v66,
      v67);
    v23 = v17;
  }
  v24 = *(_WORD *)v22 ^ ((unsigned __int8)*(_WORD *)v22 ^ v23) & 1;
  v25 = v24 ^ ((unsigned __int8)v24 ^ (unsigned __int8)(2 * (v17 >> 1))) & 2;
  *(_WORD *)v22 = v25;
  if ( ((v17 >> 5) & 0xF) == 2 )
  {
    v62 = v25 | 0x20;
    goto LABEL_67;
  }
  if ( ((v17 >> 5) & 0xF) == 3 )
  {
LABEL_66:
    v62 = v25 | 4;
LABEL_67:
    *(_WORD *)v22 = v62;
    goto LABEL_28;
  }
  if ( ((v17 >> 5) & 0xF) != 0xB )
  {
    if ( ((v17 >> 5) & 0xF) != 0xF )
    {
      goto LABEL_28;
    }
    goto LABEL_66;
  }
  *(_WORD *)v22 = v25 | 0x800;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v66 = v11;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      2u,
      0xBu,
      0x70u,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      *(_QWORD *)v66);
  }
LABEL_28:
  v26 = *(_WORD *)v22 ^ ((unsigned __int8)*(_WORD *)v22 ^ v17 & 0xF8) & 8;
  v27 = v26 ^ ((unsigned __int8)v26 ^ v17 & 0xF0) & 0x10;
  v28 = v27 ^ (v27 ^ ((unsigned __int16)(v17 >> 9) << 8)) & 0x100;
  v29 = v17 & 0x3C00;
  *(_WORD *)v22 = v28;
  if ( v29 == 2048 )
  {
    v28 |= 0x200u;
  }
  else
  {
    if ( v29 != 3072 )
    {
      goto LABEL_30;
    }
    v28 |= 0x400u;
  }
  *(_WORD *)v22 = v28;
LABEL_30:
  if ( (v17 & 0xC000) != 0 )
  {
    v28 |= 0x1000u;
    *(_WORD *)v22 = v28;
  }
  v30 = (unsigned __int16 *)(v22 + 2);
  v31 = *(_WORD *)(v22 + 2) ^ ((unsigned __int8)*(_WORD *)(v22 + 2) ^ (unsigned __int8)(v17 >> 17)) & 1;
  v32 = v31 ^ ((unsigned __int8)v31 ^ (unsigned __int8)(2 * (v17 >> 18))) & 2;
  if ( (v17 & 0x1E0) == 0x1E0 )
  {
    v33 = v32 & 0xFFFB;
  }
  else
  {
    v33 = (v32 ^ (4 * (v17 >> 22))) & 4 ^ v32;
  }
  *v30 = v33;
  v34 = v33 ^ ((unsigned __int8)v33 ^ (unsigned __int8)(8 * (v17 >> 20))) & 8;
  v35 = v34 ^ ((unsigned __int8)v34 ^ (unsigned __int8)(16 * (v17 >> 21))) & 0x10;
  *v30 = v35;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v67) = v35;
    *(_DWORD *)v66 = v28;
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      4u,
      0xBu,
      0x71u,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      *(_QWORD *)v66,
      v67);
  }
  v36 = *(_QWORD *)(v3 + 48) + 120LL * (v11 - 1);
  if ( (v17 & 0x1E0) == 0x1E0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v36 + 64), 1u);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
      WdfDriverGlobals,
      *(_QWORD *)(120LL * (v11 - 1) + *(_QWORD *)(v3 + 48) + 80),
      -100000000LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
      WdfDriverGlobals,
      *(_QWORD *)(120LL * (v11 - 1) + *(_QWORD *)(v3 + 48) + 72),
      -10000000LL);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v67) = v17;
      *(_DWORD *)v66 = v11;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x72u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        *(_QWORD *)v66,
        v67);
    }
    v20 = 1;
  }
  else
  {
    _m_prefetchw((const void *)(v36 + 64));
    if ( (_InterlockedAnd((volatile signed __int32 *)(v36 + 64), 0xFFFFFFFE) & 1) == 0 )
    {
LABEL_38:
      v20 = 0;
      goto LABEL_19;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v67) = v17;
      *(_DWORD *)v66 = v11;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x73u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        *(_QWORD *)v66,
        v67);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
      WdfDriverGlobals,
      *(_QWORD *)(120LL * (v11 - 1) + *(_QWORD *)(v3 + 48) + 80),
      0LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
      WdfDriverGlobals,
      *(_QWORD *)(120LL * (v11 - 1) + *(_QWORD *)(v3 + 48) + 72),
      0LL);
    v20 = 0;
  }
LABEL_19:
  *(_DWORD *)(v8 + 4) = v20;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v19);
}
