/*
 * XREFs of RootHub_UcxEvtGetPortStatus
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_IsControllerAccessible
 *     Controller_SetControllerGone
 *     RootHub_HideInvalidDebugPortStatusAndChange
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDDDDDDD
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 */

__int64 __fastcall RootHub_UcxEvtGetPortStatus(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r14
  int v7; // ecx
  int v8; // edx
  unsigned int v9; // r15d
  char v10; // r11
  __int64 v11; // r12
  __int64 v12; // rbp
  unsigned int Ulong; // ebx
  char v14; // cl
  unsigned int v15; // esi
  unsigned __int16 *v16; // rdx
  unsigned int v17; // r9d
  __int16 v18; // cx
  unsigned int v19; // r10d
  unsigned __int16 v20; // r8
  unsigned __int16 v21; // cx
  unsigned int v22; // eax
  unsigned int v23; // ecx
  int v24; // eax
  unsigned __int16 *v26; // r9
  unsigned int v27; // ebp
  __int16 v28; // cx
  unsigned __int16 v29; // r8
  unsigned __int16 v30; // dx
  int v31; // eax
  __int16 v32; // cx
  unsigned __int16 v33; // r8
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  USHORT v39; // r9
  unsigned __int16 v40; // cx
  int v41; // eax
  int MessageGuid; // [rsp+20h] [rbp-D8h]
  char v43[8]; // [rsp+28h] [rbp-D0h]
  __int64 v44; // [rsp+30h] [rbp-C8h]
  __int64 v45; // [rsp+70h] [rbp-88h]
  unsigned __int16 *v46; // [rsp+70h] [rbp-88h]
  __int64 v47; // [rsp+80h] [rbp-78h]
  __int64 v48; // [rsp+88h] [rbp-70h]
  _OWORD v49[2]; // [rsp+90h] [rbp-68h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-48h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065248);
  v4 = *(_QWORD *)(v3 + 8);
  v5 = *(_QWORD *)(v4 + 88);
  v48 = v5;
  if ( *(_BYTE *)(v4 + 601) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v36,
        v37,
        v38,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
        225,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v50 = 0LL;
  memset(v49, 0, sizeof(v49));
  LOWORD(v49[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a2,
    v49);
  v6 = *((_QWORD *)&v49[0] + 1);
  if ( Controller_IsControllerAccessible(*(_QWORD *)(v3 + 8)) )
  {
    v7 = *(unsigned __int16 *)(v6 + 130);
    v8 = 8;
    v9 = *(unsigned __int16 *)(v6 + 132);
    v10 = *(_BYTE *)(v6 + 128);
    if ( v7 != 2 )
    {
      v8 = 4;
    }
    if ( v10 != -93
      || *(_BYTE *)(v6 + 129)
      || (_WORD)v7 && v7 != 2
      || !*(_WORD *)(v6 + 132)
      || v9 > *(_DWORD *)(v3 + 16)
      || *(unsigned __int16 *)(v6 + 134) != v8 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDDDDDD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          BYTE1(v7),
          (unsigned __int8)v7,
          0x6Du,
          MessageGuid,
          v10,
          *(_BYTE *)(v6 + 129),
          v7,
          SBYTE1(v7));
      }
      goto LABEL_96;
    }
    v11 = 16LL * (v9 - 1);
    v12 = 120LL * (v9 - 1);
    Ulong = XilRegister_ReadUlong(v5, (unsigned int *)(v11 + *(_QWORD *)(v3 + 40)));
    v47 = v12;
    v14 = *(_BYTE *)(*(_QWORD *)(v3 + 48) + v12 + 13);
    if ( v14 != 2 )
    {
      if ( v14 == 3 )
      {
        if ( Ulong != -1 )
        {
          v15 = 0;
          v45 = *(_QWORD *)(v6 + 40);
          *(_DWORD *)v45 = 0;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v44) = Ulong;
            *(_DWORD *)v43 = v9;
            WPP_RECORDER_SF_dD(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              4u,
              0xBu,
              0x75u,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              *(_QWORD *)v43,
              v44);
          }
          if ( RootHub_HideInvalidDebugPortStatusAndChange(v3, v9) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v43 = v9;
              WPP_RECORDER_SF_d(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x76u,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v43);
            }
            v40 = *(_WORD *)v45 & 0xFC04 | 0x2A0;
            *(_WORD *)(v45 + 2) &= 0xFF06u;
            v41 = *(unsigned __int16 *)(v45 + 2);
            *(_WORD *)v45 = v40;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v44) = v41;
              *(_DWORD *)v43 = v40;
              WPP_RECORDER_SF_DD(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x77u,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v43,
                v44);
            }
          }
          else
          {
            v16 = (unsigned __int16 *)v45;
            v17 = Ulong >> 5;
            v18 = Ulong & 1 | *(_WORD *)v45 & 0xFE04 | (2
                                                      * ((Ulong >> 1) & 1 | (4
                                                                           * ((Ulong >> 3) & 1 | (2
                                                                                                * ((2
                                                                                                  * ((Ulong >> 5) & 0xF)) | (Ulong >> 4) & 1))))));
            *(_WORD *)v45 = v18;
            if ( (v18 & 0x1E0) == 0x1E0 )
            {
              v18 = v18 & 0xFE1F | 0x100;
              *(_WORD *)v45 = v18;
            }
            if ( (Ulong & 0x1000000) != 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x78u,
                  (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
                v16 = (unsigned __int16 *)v45;
                LOBYTE(v17) = Ulong >> 5;
              }
              v18 = *v16 & 0xFE1F | 0x140;
            }
            v19 = Ulong >> 22;
            v20 = v18 ^ (v18 ^ Ulong & 0xFE00) & 0x200;
            *v16 = v20;
            v21 = v16[1] & 0xFF06 | (Ulong >> 17) & 1 | (8
                                                       * ((Ulong >> 20) & 1 | (2
                                                                             * ((Ulong >> 21) & 1 | (2 * ((Ulong >> 19) & 1 | (2 * (((Ulong & 0x400000) != 0) | (unsigned __int16)(2 * ((Ulong >> 23) & 1))))))))));
            v16[1] = v21;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v44) = v21;
              *(_DWORD *)v43 = v20;
              WPP_RECORDER_SF_DD(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x79u,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v43,
                v44);
              v16 = (unsigned __int16 *)v45;
              LOBYTE(v17) = Ulong >> 5;
              LOBYTE(v19) = Ulong >> 22;
            }
            if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + v12 + 108) && (v17 & 0xF) == 6 && (v19 & 1) != 0 )
            {
              v16[1] |= 0x80u;
            }
            if ( *(_WORD *)(v6 + 130) == 2 )
            {
              v22 = XilRegister_ReadUlong(v48, (unsigned int *)(*(_QWORD *)(v3 + 40) + v11 + 8));
              *(_DWORD *)(v45 + 4) = 0;
              if ( *(_WORD *)(*(_QWORD *)(v3 + 48) + v12 + 54) || (Ulong & 0x3C00) != 0x400 )
              {
                v23 = (Ulong & 0x3C00 | (Ulong >> 4) & 0x3C0) >> 6;
              }
              else
              {
                v23 = 68;
              }
              v24 = v23 | (v22 >> 8) & 0xFF00;
              *(_DWORD *)(v45 + 4) = v24;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v43 = v24;
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x7Au,
                  (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                  *(_QWORD *)v43);
              }
            }
          }
          *(_DWORD *)(v6 + 4) = 0;
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   v15);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v39 = 116;
          goto LABEL_78;
        }
        goto LABEL_79;
      }
      goto LABEL_92;
    }
    if ( *(_WORD *)(v6 + 130) )
    {
LABEL_92:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDDDDDD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          *(unsigned __int8 *)(v6 + 134),
          *(unsigned __int8 *)(v6 + 133),
          0x7Bu,
          MessageGuid,
          *(_BYTE *)(v6 + 128),
          *(_BYTE *)(v6 + 129),
          *(_BYTE *)(v6 + 130),
          *(_BYTE *)(v6 + 131));
      }
LABEL_96:
      v15 = -1073741823;
      *(_DWORD *)(v6 + 4) = -1073741820;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
               WdfDriverGlobals,
               a2,
               v15);
    }
    if ( Ulong == -1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v39 = 110;
LABEL_78:
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          2u,
          0xBu,
          v39,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
      }
LABEL_79:
      Controller_SetControllerGone(*(_QWORD *)(v3 + 8), 1);
      *(_DWORD *)(v6 + 4) = -1073713152;
      v15 = -1073741810;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
               WdfDriverGlobals,
               a2,
               v15);
    }
    v26 = *(unsigned __int16 **)(v6 + 40);
    v15 = 0;
    v46 = v26;
    *(_DWORD *)v26 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v44) = Ulong;
      *(_DWORD *)v43 = v9;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0x6Fu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        *(_QWORD *)v43,
        v44);
      v26 = v46;
    }
    v27 = (Ulong >> 5) & 0xF;
    v28 = *v26 & 0xFFFC | Ulong & 1 | (2 * ((Ulong >> 1) & 1));
    if ( v27 >= 4 )
    {
      v29 = *v26 & 0xFFFC | Ulong & 1 | (2 * ((Ulong >> 1) & 1));
      if ( v27 < 0xB )
      {
LABEL_37:
        v30 = v29 & 0xFEE7 | (8 * ((Ulong >> 3) & 1 | (2 * ((Ulong >> 4) & 1 | (16 * ((Ulong >> 9) & 1))))));
        v31 = Ulong & 0x3C00;
        *v26 = v30;
        if ( v31 == 2048 )
        {
          v30 |= 0x200u;
        }
        else
        {
          if ( v31 != 3072 )
          {
LABEL_39:
            if ( (Ulong & 0xC000) != 0 )
            {
              v30 |= 0x1000u;
              *v26 = v30;
            }
            v32 = v26[1] & 0xFFF8 | (Ulong >> 17) & 1 | (2 * ((Ulong >> 18) & 1));
            if ( v27 != 15 )
            {
              v32 |= 4 * ((Ulong >> 22) & 1);
            }
            v33 = v32 & 0xFFE7 | (8 * ((Ulong >> 20) & 1 | (2 * ((Ulong >> 21) & 1))));
            v26[1] = v33;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v44) = v33;
              *(_DWORD *)v43 = v30;
              WPP_RECORDER_SF_DD(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                4u,
                0xBu,
                0x71u,
                (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                *(_QWORD *)v43,
                v44);
            }
            v34 = *(_QWORD *)(v3 + 48);
            if ( v27 == 15 )
            {
              _InterlockedOr((volatile signed __int32 *)(v34 + v47 + 64), 1u);
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2552))(
                WdfDriverGlobals,
                *(_QWORD *)(*(_QWORD *)(v3 + 48) + v47 + 80),
                -100000000LL);
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2552))(
                WdfDriverGlobals,
                *(_QWORD *)(*(_QWORD *)(v3 + 48) + v47 + 72),
                -10000000LL);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v44) = Ulong;
                *(_DWORD *)v43 = v9;
                WPP_RECORDER_SF_dD(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0x72u,
                  (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                  *(_QWORD *)v43,
                  v44);
              }
              v35 = 1;
            }
            else
            {
              _m_prefetchw((const void *)(v34 + v47 + 64));
              if ( (_InterlockedAnd((volatile signed __int32 *)(v34 + v47 + 64), 0xFFFFFFFE) & 1) != 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v44) = Ulong;
                  *(_DWORD *)v43 = v9;
                  WPP_RECORDER_SF_dD(
                    *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                    4u,
                    0xBu,
                    0x73u,
                    (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                    *(_QWORD *)v43,
                    v44);
                }
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2560))(
                  WdfDriverGlobals,
                  *(_QWORD *)(*(_QWORD *)(v3 + 48) + v47 + 80),
                  0LL);
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2560))(
                  WdfDriverGlobals,
                  *(_QWORD *)(*(_QWORD *)(v3 + 48) + v47 + 72),
                  0LL);
              }
              v35 = 0;
            }
            *(_DWORD *)(v6 + 4) = v35;
            return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
                     WdfDriverGlobals,
                     a2,
                     v15);
          }
          v30 |= 0x400u;
        }
        *v26 = v30;
        goto LABEL_39;
      }
    }
    v29 = *v26 & 0xFFFC | Ulong & 1 | (2 * ((Ulong >> 1) & 1));
    if ( v27 == 2 )
    {
      v29 = v28 | 0x20;
      goto LABEL_37;
    }
    if ( v27 != 3 )
    {
      if ( v27 == 11 )
      {
        v29 = v28 | 0x800;
        *v26 = v28 | 0x800;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v43 = v9;
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            2u,
            0xBu,
            0x70u,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            *(_QWORD *)v43);
          v26 = v46;
          v29 = *v46;
        }
        goto LABEL_37;
      }
      if ( v27 != 15 )
      {
        goto LABEL_37;
      }
    }
    v29 = v28 | 4;
    goto LABEL_37;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      2u,
      0xBu,
      0x6Cu,
      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
  }
  *(_DWORD *)(v6 + 4) = -1073713152;
  v15 = -1073741810;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           a2,
           v15);
}
