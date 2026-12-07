/*
 * XREFs of HUBACPI_GetAcpiPortAttributes
 * Callers:
 *     HUBFDO_EvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 *     HUBACPI_EnumChildren
 *     HUBACPI_EvalAcpiMethodEx
 *     HUBACPI_EvaluateDSD
 *     HUBACPI_EvaluateDsmMethod
 *     McTemplateK0pqq_EtwWriteTransfer
 *     TUNNEL_RegisterUsb4HostForPort
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dDDDDD
 */

__int64 __fastcall HUBACPI_GetAcpiPortAttributes(__int64 a1)
{
  unsigned int v1; // edi
  unsigned __int64 v2; // rax
  char v4; // r14
  __int64 (__fastcall *v5)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, __int64, __int64 *, __int64 *); // rax
  int v6; // eax
  int v7; // esi
  int v9; // eax
  __int64 v10; // rcx
  USHORT v11; // r9
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  bool v15; // al
  int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int16 v20; // cx
  _QWORD *i; // rax
  __int64 v22; // r14
  __int64 v23; // r8
  __int64 v24; // r9
  USHORT v25; // r9
  UCHAR v26; // dl
  ULONG v27; // r8d
  unsigned __int16 v28; // si
  int v29; // ecx
  __int64 v30; // rdx
  USHORT v31; // r9
  UCHAR v32; // dl
  ULONG v33; // r8d
  int v34; // ecx
  __int64 v35; // rcx
  unsigned __int16 v36; // r14
  const EVENT_DESCRIPTOR *v37; // rdx
  USHORT v38; // r9
  unsigned __int64 v39; // rdx
  unsigned int v40; // r8d
  unsigned int v41; // r9d
  __int64 v42; // rax
  int v43; // ecx
  USHORT v44; // r9
  int v45; // eax
  __int64 v46; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-B9h]
  char v48[8]; // [rsp+28h] [rbp-B1h]
  char v49[8]; // [rsp+28h] [rbp-B1h]
  char v50[8]; // [rsp+28h] [rbp-B1h]
  char v51[8]; // [rsp+28h] [rbp-B1h]
  char v52[8]; // [rsp+30h] [rbp-A9h]
  char v53[8]; // [rsp+30h] [rbp-A9h]
  __int64 v54; // [rsp+60h] [rbp-79h]
  __int64 v55; // [rsp+68h] [rbp-71h] BYREF
  __int64 v56; // [rsp+70h] [rbp-69h] BYREF
  __int64 v57; // [rsp+78h] [rbp-61h] BYREF
  __int128 v58; // [rsp+80h] [rbp-59h] BYREF
  __int64 v59; // [rsp+90h] [rbp-49h] BYREF
  __int64 v60; // [rsp+98h] [rbp-41h] BYREF
  __int64 v61; // [rsp+A0h] [rbp-39h] BYREF
  __int128 v62; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v63; // [rsp+B8h] [rbp-21h]
  __int64 v64; // [rsp+C0h] [rbp-19h]
  __int128 v65; // [rsp+C8h] [rbp-11h]
  __int64 v66; // [rsp+D8h] [rbp-1h]
  __int64 v67[10]; // [rsp+E0h] [rbp+7h] BYREF
  bool v68; // [rsp+140h] [rbp+67h]
  unsigned __int16 v69; // [rsp+150h] [rbp+77h]
  int v70; // [rsp+158h] [rbp+7Fh]

  v1 = 0;
  v66 = 0LL;
  v2 = *(_QWORD *)(a1 + 16);
  v63 = 0LL;
  v67[0] = 0LL;
  v65 = v2;
  v62 = 0LL;
  v4 = 0;
  v59 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v60 = 0LL;
  v55 = 0LL;
  v61 = 0LL;
  LODWORD(v62) = 56;
  v64 = 0x100000001LL;
  v5 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, __int64, __int64 *, __int64 *))(WdfFunctions_01015 + 1536);
  v58 = 0LL;
  v6 = v5(WdfDriverGlobals, &v62, (unsigned int)ExDefaultNonPagedPoolType, 1748191317LL, 20LL, &v61, v67);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v48 = v6;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 2536),
        2u,
        3u,
        0x2Au,
        &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
        *(_QWORD *)v48);
    }
    goto LABEL_4;
  }
  v9 = HUBACPI_EnumChildren(a1, v61);
  v7 = v9;
  if ( v9 == -1073741637 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 4u, 3u, 0x2Bu, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids);
    }
    goto LABEL_4;
  }
  if ( v9 != -2147483643 )
  {
    goto LABEL_4;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 4u, 3u, 0x2Cu, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids);
  }
  v10 = *(unsigned int *)(v67[0] + 4);
  v66 = 0LL;
  v63 = 0LL;
  v64 = 0x100000001LL;
  v65 = *(unsigned __int64 *)(a1 + 16);
  v62 = 0LL;
  LODWORD(v62) = 56;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, __int64, __int64 *, __int64 *))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v62,
         (unsigned int)ExDefaultNonPagedPoolType,
         1748191317LL,
         v10,
         &v60,
         &v59);
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_23:
      v4 = 0;
      goto LABEL_4;
    }
    v11 = 45;
LABEL_22:
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 2u, 3u, v11, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids);
    goto LABEL_23;
  }
  v12 = HUBACPI_EnumChildren(a1, v60);
  v7 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v49 = v12;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 2536),
        2u,
        3u,
        0x2Eu,
        &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
        *(_QWORD *)v49);
    }
    goto LABEL_23;
  }
  v66 = 0LL;
  v63 = 0LL;
  v64 = 0x100000001LL;
  v65 = *(unsigned __int64 *)(a1 + 16);
  v62 = 0LL;
  LODWORD(v62) = 56;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, __int64, __int64 *, __int64 *))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v62,
         (unsigned int)ExDefaultNonPagedPoolType,
         1748191317LL,
         1044LL,
         &v55,
         &v56);
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_23;
    }
    v11 = 47;
    goto LABEL_22;
  }
  v68 = *(_WORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     WdfDriverGlobals->Driver,
                     off_14006C1E8)
                 + 104) >= 0x605u;
  v7 = HUBACPI_EvaluateDsmMethod(a1, 0LL, v13, v14, 7, 0, v55);
  if ( v7 >= 0 )
  {
    v16 = *(_DWORD *)(v56 + 16);
    if ( v16 )
    {
      if ( v16 == 1 )
      {
        v68 = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 4u, 3u, 0x33u, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids);
        }
        goto LABEL_38;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v50 = *(_DWORD *)(v56 + 16);
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 2536),
          2u,
          6u,
          0x34u,
          &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
          *(_QWORD *)v50);
      }
      v15 = v68;
    }
    else
    {
      v15 = 0;
      v68 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 3u, 3u, 0x32u, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids);
        goto LABEL_48;
      }
    }
  }
  else
  {
    if ( v7 == -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v50 = -1073741772;
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 2536),
          2u,
          3u,
          0x31u,
          &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
          *(_QWORD *)v50);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 4u, 3u, 0x30u, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids);
    }
    v15 = v68;
  }
  if ( v15 )
  {
LABEL_38:
    _InterlockedOr((volatile signed __int32 *)(a1 + 44), 0x200u);
    goto LABEL_49;
  }
LABEL_48:
  _InterlockedAnd((volatile signed __int32 *)(a1 + 44), 0xFFFFFDFF);
LABEL_49:
  v70 = 1;
  v17 = v59 + 8;
  if ( *(_DWORD *)(v59 + 4) <= 1u )
  {
    v4 = 0;
    goto LABEL_4;
  }
  while ( 1 )
  {
    v17 += *(unsigned int *)(v17 + 4) + 8LL;
    v54 = v17;
    if ( (*(_BYTE *)v17 & 1) == 0 || !*(_DWORD *)(v17 + 4) )
    {
      goto LABEL_160;
    }
    *((_QWORD *)&v58 + 1) = v17 + 8;
    WORD1(v58) = *(_WORD *)(v17 + 4);
    LOWORD(v58) = WORD1(v58) - 1;
    v7 = HUBACPI_EvalAcpiMethodEx(a1, (unsigned __int16 *)&v58, 1380204895, v55);
    if ( v7 < 0 )
    {
      goto LABEL_53;
    }
    if ( !*(_DWORD *)(v56 + 8) || *(_WORD *)(v56 + 12) )
    {
      goto LABEL_159;
    }
    v20 = *(_WORD *)(v56 + 16);
    v69 = v20;
    if ( v20 )
    {
      if ( v20 <= *(_WORD *)(a1 + 48) )
      {
        break;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v38 = 53;
      *(_DWORD *)v50 = *(unsigned __int16 *)(v56 + 16);
LABEL_158:
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 2536),
        2u,
        6u,
        v38,
        &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
        *(_QWORD *)v50);
    }
LABEL_159:
    v17 = v54;
LABEL_160:
    if ( (unsigned int)++v70 >= *(_DWORD *)(v59 + 4) )
    {
      goto LABEL_23;
    }
  }
  for ( i = *(_QWORD **)(a1 + 2376); ; i = (_QWORD *)*i )
  {
    v22 = (__int64)(i - 31);
    if ( (_QWORD *)(a1 + 2376) == i )
    {
      goto LABEL_159;
    }
    if ( *(_WORD *)(v22 + 200) == v20 )
    {
      break;
    }
  }
  if ( (int)HUBACPI_EvaluateDsmMethod(a1, (unsigned __int16 *)&v58, v18, v19, 2, v20, v55) < 0 )
  {
    goto LABEL_73;
  }
  if ( *(_WORD *)(v56 + 12) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = 54;
      v26 = 2;
      v27 = 6;
LABEL_67:
      v28 = v69;
      *(_DWORD *)v51 = v69;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 2536),
        v26,
        v27,
        v25,
        &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
        *(_QWORD *)v51);
      goto LABEL_74;
    }
    goto LABEL_73;
  }
  v29 = *(unsigned __int16 *)(v56 + 16);
  *(_DWORD *)(v22 + 216) = v29;
  if ( !v29 )
  {
    goto LABEL_73;
  }
  if ( v29 == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_73;
    }
    v25 = 55;
LABEL_79:
    v27 = 3;
    v26 = 4;
    goto LABEL_67;
  }
  if ( v29 != 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v51 = v29;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 2536),
        2u,
        6u,
        0x39u,
        &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
        *(_QWORD *)v51);
    }
    goto LABEL_73;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v25 = 56;
    goto LABEL_79;
  }
LABEL_73:
  v28 = v69;
LABEL_74:
  v57 = 0LL;
  if ( *(_DWORD *)(v22 + 208) != 768 )
  {
    goto LABEL_85;
  }
  v30 = *(_QWORD *)(a1 + 2776);
  if ( v30 )
  {
    v57 = *(_QWORD *)(a1 + 2776);
  }
  else
  {
    if ( (int)HUBACPI_EvaluateDSD(a1, (unsigned __int16 *)&v58, v23, v24, v55, v28, (__int64)&v57) < 0 )
    {
      goto LABEL_85;
    }
    v30 = v57;
  }
  v7 = TUNNEL_RegisterUsb4HostForPort(a1, v30, v22);
  if ( v7 >= 0 )
  {
LABEL_85:
    if ( (int)HUBACPI_EvaluateDsmMethod(a1, (unsigned __int16 *)&v58, v23, v24, 5, v69, v55) < 0 )
    {
      goto LABEL_97;
    }
    if ( *(_WORD *)(v56 + 12) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_97;
      }
      v31 = 59;
      v32 = 2;
      v33 = 6;
    }
    else
    {
      v34 = *(_DWORD *)(v56 + 16);
      if ( !v34 )
      {
        goto LABEL_97;
      }
      if ( v34 != 1 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_97;
        }
        v31 = 61;
        *(_DWORD *)v50 = *(_DWORD *)(v56 + 16);
        v32 = 2;
        v33 = 6;
        goto LABEL_96;
      }
      *(_DWORD *)(v22 + 204) |= 0x400u;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_97;
      }
      v31 = 60;
      v32 = 4;
      v33 = 3;
    }
    *(_DWORD *)v50 = v69;
LABEL_96:
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 2536),
      v32,
      v33,
      v31,
      &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
      *(_QWORD *)v50);
LABEL_97:
    v7 = HUBACPI_EvalAcpiMethodEx(a1, (unsigned __int16 *)&v58, 1129338207, v55);
    if ( v7 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_100:
        v36 = v69;
      }
      else
      {
        v36 = v69;
        *(_DWORD *)v50 = v69;
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 2536),
          4u,
          3u,
          0x3Eu,
          &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
          *(_QWORD *)v50);
      }
LABEL_101:
      if ( (unk_14006FE59 & 0x40) != 0 )
      {
        v37 = &USBHUB3_ETW_EVENT_HUB_PORT_ACPI_UPC_FAILURE;
LABEL_103:
        *(_DWORD *)v50 = v7;
        LODWORD(MessageGuid) = v36;
        McTemplateK0pqq_EtwWriteTransfer(v35, v37, 0LL, *(_QWORD *)(a1 + 16), MessageGuid, *(_QWORD *)v50);
      }
LABEL_53:
      v7 = 0;
      goto LABEL_159;
    }
    v35 = v56;
    if ( !*(_DWORD *)(v56 + 8) )
    {
      if ( (unk_14006FE59 & 0x40) != 0 )
      {
        *(_DWORD *)v50 = -1072431093;
        LODWORD(MessageGuid) = v69;
        McTemplateK0pqq_EtwWriteTransfer(
          v56,
          &USBHUB3_ETW_EVENT_HUB_PORT_ACPI_UPC_FAILURE,
          0LL,
          *(_QWORD *)(a1 + 16),
          MessageGuid,
          *(_QWORD *)v50);
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_159;
      }
      v38 = 63;
      *(_DWORD *)v50 = v69;
      goto LABEL_158;
    }
    v39 = v56 + 12;
    v40 = 0;
    if ( v56 + 12 < v56 + (unsigned __int64)*(unsigned int *)(v56 + 4) )
    {
      while ( 1 )
      {
        if ( v40 >= *(_DWORD *)(v35 + 8) )
        {
          goto LABEL_120;
        }
        if ( v40 >= 4 )
        {
          v7 = -1072431093;
          goto LABEL_125;
        }
        if ( *(_WORD *)v39 )
        {
          break;
        }
        v35 = acpiUpcPackageFields[2 * v40];
        v41 = acpiUpcPackageFields[2 * v40 + 1];
        if ( v41 == 1 )
        {
          *(_BYTE *)(v35 + v22 + 1340) = *(_BYTE *)(v39 + 4);
        }
        else
        {
          if ( v41 != 4 )
          {
            v7 = -1072431089;
LABEL_125:
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_100;
            }
            v36 = v69;
            *(_DWORD *)v53 = v7;
            *(_DWORD *)v50 = v69;
            WPP_RECORDER_SF_dD(
              *(PVOID *)(a1 + 2536),
              2u,
              6u,
              0x40u,
              &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
              *(_QWORD *)v50,
              *(_QWORD *)v53);
            goto LABEL_101;
          }
          *(_DWORD *)(v35 + v22 + 1340) = *(_DWORD *)(v39 + 4);
        }
        v42 = *(unsigned __int16 *)(v39 + 2);
        if ( (unsigned __int16)v42 < 4u )
        {
          v42 = 4LL;
        }
        v35 = v56;
        v39 += v42 + 4;
        ++v40;
        if ( v39 >= v56 + (unsigned __int64)*(unsigned int *)(v56 + 4) )
        {
          goto LABEL_120;
        }
      }
      v7 = -1072431096;
      goto LABEL_125;
    }
LABEL_120:
    _InterlockedOr((volatile signed __int32 *)(v22 + 204), 2u);
    if ( *(_BYTE *)(v22 + 1340) )
    {
      _InterlockedOr((volatile signed __int32 *)(v22 + 204), 1u);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(v22 + 204), 0xFFFFFFFE);
    }
    if ( (unsigned __int8)(*(_BYTE *)(v22 + 1341) - 8) <= 2u )
    {
      _InterlockedOr((volatile signed __int32 *)(v22 + 204), 0x1000u);
      if ( *(_BYTE *)(v22 + 1341) == 10 )
      {
        _InterlockedOr((volatile signed __int32 *)(v22 + 204), 0x200u);
      }
      if ( v68 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dDDDDD(
            *(PVOID *)(a1 + 2536),
            (*(_DWORD *)(v22 + 1344) >> 5) & 1,
            (*(_DWORD *)(v22 + 1344) >> 3) & 1,
            *(_DWORD *)(v22 + 1344) & 3,
            (int)MessageGuid,
            v69,
            (*(_DWORD *)(v22 + 1344) & 0x10) != 0);
        }
        goto LABEL_141;
      }
      v43 = *(_DWORD *)(v22 + 1344);
      if ( !v43 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_141:
        v45 = HUBACPI_EvalAcpiMethodEx(a1, (unsigned __int16 *)&v58, 1145851999, v55);
        v7 = v45;
        if ( v45 >= 0 )
        {
          v46 = v56;
          if ( *(_DWORD *)(v56 + 8) && *(_WORD *)(v56 + 12) == 2 && *(_WORD *)(v56 + 14) >= 0x10u )
          {
            *(_OWORD *)(v22 + 1352) = *(_OWORD *)(v56 + 16);
            _InterlockedOr((volatile signed __int32 *)(v22 + 204), 4u);
            if ( (*(_BYTE *)(v46 + 24) & 1) == 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v22 + 204), 0xFFFFFFFE);
            }
            _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x40000u);
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v50 = v69;
              WPP_RECORDER_SF_d(
                *(PVOID *)(a1 + 2536),
                2u,
                6u,
                0x45u,
                &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
                *(_QWORD *)v50);
            }
            if ( (unk_14006FE59 & 0x40) != 0 )
            {
              *(_DWORD *)v50 = v7;
              LODWORD(MessageGuid) = v69;
              McTemplateK0pqq_EtwWriteTransfer(
                v35,
                &USBHUB3_ETW_EVENT_HUB_PORT_ACPI_PLD_FAILURE,
                0LL,
                *(_QWORD *)(a1 + 16),
                MessageGuid,
                *(_QWORD *)v50);
            }
          }
          goto LABEL_159;
        }
        v36 = v69;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v53 = v45;
          *(_DWORD *)v50 = v69;
          WPP_RECORDER_SF_dD(
            *(PVOID *)(a1 + 2536),
            4u,
            3u,
            0x44u,
            &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
            *(_QWORD *)v50,
            *(_QWORD *)v53);
        }
        if ( (unk_14006FE59 & 0x40) != 0 )
        {
          v37 = &USBHUB3_ETW_EVENT_HUB_PORT_ACPI_PLD_FAILURE;
          goto LABEL_103;
        }
        goto LABEL_53;
      }
      v44 = 66;
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(v22 + 204), 0xFFFFEFFF);
      v43 = *(_DWORD *)(v22 + 1344);
      if ( !v43 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_141;
      }
      v44 = 67;
    }
    *(_DWORD *)v53 = v43;
    *(_DWORD *)v50 = v69;
    WPP_RECORDER_SF_dD(
      *(PVOID *)(a1 + 2536),
      2u,
      6u,
      v44,
      &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
      *(_QWORD *)v50,
      *(_QWORD *)v53);
    goto LABEL_141;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v52 = v7;
    *(_DWORD *)v51 = *(unsigned __int16 *)(v22 + 200);
    WPP_RECORDER_SF_dD(
      *(PVOID *)(a1 + 2536),
      2u,
      3u,
      0x3Au,
      &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
      *(_QWORD *)v51,
      *(_QWORD *)v52);
  }
  v4 = 1;
LABEL_4:
  if ( v60 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  if ( v55 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  if ( v61 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  if ( v4 == 1 )
  {
    return (unsigned int)v7;
  }
  return v1;
}
