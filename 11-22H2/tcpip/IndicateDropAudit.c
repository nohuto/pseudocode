/*
 * XREFs of IndicateDropAudit @ 0x1C0062210
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0023F90 (WfpAlepReauthorizeInboundConnection.c)
 *     ShimIndicateDiscard @ 0x1C005ED84 (ShimIndicateDiscard.c)
 *     WfpInTransportShimV4Discard @ 0x1C0061D20 (WfpInTransportShimV4Discard.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0064068 (WfpAlepAuthorizeReceive.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C015C3B0 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C015FE74 (IndicateDropAuditNoDiscard.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0162D58 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     GetFlagsField @ 0x1C00631B8 (GetFlagsField.c)
 *     GetLocalAddressTypeField @ 0x1C0063278 (GetLocalAddressTypeField.c)
 *     GetSecurityAttributeFqbnValueField @ 0x1C00634B4 (GetSecurityAttributeFqbnValueField.c)
 *     GetUserIdField @ 0x1C0063504 (GetUserIdField.c)
 *     LayerToProtocol @ 0x1C0087640 (LayerToProtocol.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage @ 0x1C00D2B90 (Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     ConvertFieldToUnicodeString @ 0x1C015F18C (ConvertFieldToUnicodeString.c)
 *     LayerToAddressFamily @ 0x1C0160180 (LayerToAddressFamily.c)
 *     WfpReportSysErrorAsHResult @ 0x1C017C494 (WfpReportSysErrorAsHResult.c)
 */

void __fastcall IndicateDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  unsigned __int64 v6; // rsi
  int v8; // r12d
  __int128 v9; // xmm0
  int v10; // eax
  unsigned __int64 v11; // rdx
  unsigned __int16 v12; // di
  unsigned __int16 v13; // bx
  unsigned __int16 v14; // r14
  __int64 v15; // r9
  unsigned __int16 v16; // r8
  unsigned __int16 v17; // r9
  unsigned __int16 v18; // r10
  unsigned __int16 v19; // r11
  unsigned __int16 FlagsField; // r15
  int v21; // eax
  unsigned __int16 v22; // si
  __int64 v23; // r8
  _DWORD *v24; // rdx
  unsigned __int16 v25; // r11
  int v26; // eax
  __int64 v27; // r9
  int v28; // eax
  __int64 v29; // rcx
  __int128 v30; // xmm0
  __int16 v31; // ax
  __int16 v32; // r10
  int v33; // eax
  __int64 v34; // rcx
  __int128 v35; // xmm0
  __int16 v36; // ax
  __int16 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // r15
  __int64 v40; // rdx
  __int64 v41; // rax
  _QWORD *v42; // rax
  int v43; // ebx
  int v44; // r14d
  __int64 v45; // rax
  unsigned __int16 UserIdField; // ax
  __int16 v47; // r10
  __int64 v48; // rdi
  unsigned __int16 v49; // ax
  __int64 v50; // rdx
  unsigned __int16 v51; // r8
  unsigned __int16 v52; // ax
  __int64 v53; // rdx
  __int64 v54; // rdx
  int v55; // edx
  int v56; // eax
  __int64 FilterById; // r15
  __int64 v58; // rbx
  __int64 v59; // rbx
  __int64 v60; // rdx
  __int64 v61; // r14
  __int64 v62; // rax
  const wchar_t *v63; // r14
  unsigned int v64; // ecx
  int v65; // eax
  unsigned __int64 v66; // rbx
  WCHAR *v67; // rcx
  const WCHAR *v68; // r9
  __int64 v69; // rax
  unsigned __int64 v70; // rbx
  unsigned __int64 v71; // rdx
  __int64 v72; // r8
  signed __int64 v73; // r14
  WCHAR v74; // ax
  int v75; // eax
  __int64 v76; // rbx
  __int64 v77; // rdx
  int v78; // ecx
  unsigned __int16 LocalAddressTypeField; // ax
  unsigned __int16 v80; // r8
  int v81; // r9d
  __int16 v82; // r10
  __int64 v83; // rax
  unsigned __int16 SecurityAttributeFqbnValueField; // ax
  __int16 v85; // r10
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v89; // [rsp+28h] [rbp-D8h]
  int v90; // [rsp+28h] [rbp-D8h]
  __int64 v91; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v92; // [rsp+38h] [rbp-C8h]
  __int64 v93; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v94; // [rsp+48h] [rbp-B8h]
  PVOID P; // [rsp+50h] [rbp-B0h]
  __int64 v96; // [rsp+58h] [rbp-A8h]
  _DWORD *v97; // [rsp+60h] [rbp-A0h]
  __int128 v98; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v99[53]; // [rsp+80h] [rbp-80h] BYREF

  v6 = (__int16)a1;
  v92 = a2;
  v96 = a3;
  v97 = a4;
  memset(v99, 0, 0x348uLL);
  v8 = 0;
  LODWORD(v94) = 0;
  P = 0LL;
  if ( *(_WORD *)(a3 + 600) )
    *(_QWORD *)&v99[47] = *(_QWORD *)(a3 + 608);
  v9 = *(_OWORD *)(a3 + 640);
  *((_QWORD *)&v99[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE1(v99[49]) = *(_BYTE *)(a3 + 592);
  LOWORD(v99[50]) = *(_WORD *)(a3 + 632);
  *((_QWORD *)&v99[49] + 1) = *(_QWORD *)(a3 + 624);
  v99[46] = v9;
  if ( (unsigned int)Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage() )
    *(_QWORD *)&v99[52] = *(unsigned int *)(a3 + 80);
  if ( *a4 >= 2u )
  {
    if ( *a4 == 2 )
    {
      v10 = a4[1];
      if ( !v10 || (LODWORD(v99[18]) = -1, v10 == 4) )
        LODWORD(v99[18]) = 5152;
    }
    else if ( !LODWORD(v99[18]) )
    {
      return;
    }
    v11 = v6;
    LODWORD(v93) = v6;
    v12 = 7;
    v13 = -1;
    v14 = 3;
    switch ( (int)v6 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 8:
      case 9:
      case 10:
      case 11:
      case 12:
      case 13:
      case 14:
      case 15:
        switch ( (int)v6 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 8:
          case 9:
          case 10:
          case 11:
            v14 = 1;
            goto LABEL_14;
          case 4:
          case 6:
          case 20:
          case 22:
            goto LABEL_36;
          case 12:
          case 13:
          case 14:
          case 15:
            v14 = 2;
            goto LABEL_14;
          case 16:
          case 18:
            goto LABEL_34;
          case 24:
          case 26:
            goto LABEL_37;
          case 28:
          case 30:
            goto LABEL_38;
          case 32:
          case 34:
          case 70:
          case 71:
            goto LABEL_40;
          case 36:
          case 38:
          case 40:
          case 42:
          case 62:
          case 63:
          case 68:
          case 69:
            goto LABEL_13;
          case 44:
            goto LABEL_21;
          case 46:
          case 48:
          case 50:
          case 52:
          case 54:
          case 64:
            goto LABEL_18;
          case 65:
            goto LABEL_15;
          case 66:
          case 67:
          case 85:
          case 86:
            goto LABEL_63;
          case 74:
          case 75:
          case 76:
          case 77:
            goto LABEL_22;
          case 83:
          case 84:
            goto LABEL_60;
          default:
            __fastfail(0x25u);
        }
      case 4:
      case 6:
      case 20:
      case 22:
LABEL_36:
        v14 = 2;
        goto LABEL_41;
      case 16:
      case 18:
LABEL_34:
        v15 = 4LL;
LABEL_35:
        v13 = 5;
        goto LABEL_66;
      case 24:
      case 26:
LABEL_37:
        v14 = 2;
        v15 = 4LL;
        v13 = 5;
        goto LABEL_66;
      case 28:
      case 30:
LABEL_38:
        v15 = 5LL;
LABEL_39:
        v13 = 6;
        goto LABEL_66;
      case 32:
      case 34:
      case 70:
      case 71:
LABEL_40:
        v14 = 1;
LABEL_41:
        switch ( (int)v6 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 6:
          case 8:
          case 9:
          case 10:
          case 11:
          case 32:
          case 34:
            v15 = 0xFFFFLL;
            goto LABEL_48;
          case 12:
          case 13:
          case 14:
          case 15:
            v15 = 4LL;
LABEL_48:
            v11 = 0x1C0000000uLL;
            switch ( (int)v6 )
            {
              case 0:
              case 1:
              case 2:
              case 3:
              case 4:
              case 6:
              case 8:
              case 9:
              case 10:
              case 11:
              case 32:
              case 34:
              case 36:
              case 38:
              case 40:
              case 42:
              case 62:
              case 63:
              case 68:
              case 69:
                goto LABEL_29;
              case 12:
              case 13:
              case 14:
              case 15:
                v13 = 5;
                goto LABEL_29;
              case 16:
              case 18:
              case 24:
              case 26:
                goto LABEL_35;
              case 20:
              case 22:
                goto LABEL_44;
              case 28:
              case 30:
                goto LABEL_39;
              case 44:
              case 46:
              case 48:
              case 50:
              case 52:
              case 54:
              case 64:
                goto LABEL_20;
              case 65:
                goto LABEL_17;
              case 66:
              case 67:
              case 85:
              case 86:
                goto LABEL_65;
              case 70:
              case 71:
                goto LABEL_46;
              case 74:
              case 75:
              case 76:
              case 77:
                goto LABEL_24;
              case 83:
              case 84:
                goto LABEL_62;
              default:
                __fastfail(0x25u);
            }
          case 16:
          case 18:
          case 24:
          case 26:
            goto LABEL_34;
          case 20:
          case 22:
            v15 = 3LL;
LABEL_44:
            v13 = 4;
            goto LABEL_66;
          case 28:
          case 30:
            goto LABEL_38;
          case 36:
          case 40:
          case 42:
          case 62:
          case 63:
          case 68:
          case 69:
            goto LABEL_28;
          case 38:
            goto LABEL_31;
          case 44:
          case 46:
          case 48:
          case 50:
          case 52:
          case 54:
          case 64:
            goto LABEL_19;
          case 65:
            goto LABEL_16;
          case 66:
          case 67:
          case 85:
          case 86:
            goto LABEL_64;
          case 70:
          case 71:
            v15 = 2LL;
LABEL_46:
            v13 = 3;
            goto LABEL_66;
          case 74:
          case 75:
          case 76:
          case 77:
            goto LABEL_23;
          case 83:
          case 84:
            goto LABEL_61;
          default:
            __fastfail(0x25u);
        }
      case 36:
      case 38:
      case 40:
      case 42:
      case 62:
      case 63:
      case 68:
      case 69:
LABEL_13:
        v14 = -1;
LABEL_14:
        switch ( (int)v6 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 6:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 20:
          case 22:
          case 32:
          case 34:
          case 40:
          case 42:
          case 70:
          case 71:
            goto LABEL_41;
          case 16:
          case 18:
          case 24:
          case 26:
            goto LABEL_34;
          case 28:
          case 30:
            goto LABEL_38;
          case 36:
          case 62:
          case 63:
          case 68:
          case 69:
LABEL_28:
            v15 = 4LL;
            goto LABEL_29;
          case 38:
LABEL_31:
            v15 = 4LL;
LABEL_29:
            FlagsField = GetFlagsField((unsigned __int16)v6, v11, 4LL, v15);
            v21 = v6 - 72;
            goto LABEL_30;
          case 44:
          case 46:
          case 48:
          case 50:
          case 52:
          case 54:
          case 64:
            goto LABEL_19;
          case 65:
            goto LABEL_16;
          case 66:
          case 67:
          case 85:
          case 86:
            goto LABEL_64;
          case 74:
          case 75:
          case 76:
          case 77:
            goto LABEL_23;
          case 83:
          case 84:
            goto LABEL_61;
          default:
            __fastfail(0x25u);
        }
      case 44:
LABEL_21:
        v14 = 6;
        v15 = 4LL;
        v13 = 7;
        goto LABEL_66;
      case 46:
      case 48:
      case 50:
      case 52:
      case 54:
      case 64:
LABEL_18:
        v14 = 6;
LABEL_19:
        v15 = 4LL;
LABEL_20:
        v13 = 7;
        goto LABEL_66;
      case 65:
LABEL_15:
        v14 = 6;
LABEL_16:
        v15 = 4LL;
LABEL_17:
        v13 = 7;
        goto LABEL_66;
      case 66:
      case 67:
      case 85:
      case 86:
LABEL_63:
        v14 = 6;
LABEL_64:
        v15 = 4LL;
LABEL_65:
        v13 = 8;
        goto LABEL_66;
      case 74:
      case 75:
      case 76:
      case 77:
LABEL_22:
        v14 = 1;
LABEL_23:
        v15 = 3LL;
LABEL_24:
        v13 = 4;
        FlagsField = GetFlagsField((unsigned __int16)v6, v11, 4LL, v15);
        v21 = v6 - 72;
        break;
      case 83:
      case 84:
LABEL_60:
        v14 = 8;
LABEL_61:
        v15 = 6LL;
LABEL_62:
        v13 = 9;
LABEL_66:
        FlagsField = GetFlagsField((unsigned __int16)v6, v11, 4LL, v15);
LABEL_67:
        v22 = -1;
        switch ( (int)v93 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 32:
          case 34:
            v12 = 3;
            goto LABEL_52;
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
          case 17:
          case 18:
          case 19:
          case 24:
          case 26:
          case 62:
          case 63:
            v12 = 6;
            goto LABEL_52;
          case 20:
          case 22:
          case 66:
          case 67:
          case 68:
          case 69:
          case 74:
          case 75:
          case 76:
          case 77:
          case 85:
          case 86:
            goto LABEL_51;
          case 28:
          case 30:
          case 36:
          case 38:
            goto LABEL_52;
          case 40:
          case 42:
            v12 = 5;
            goto LABEL_52;
          case 44:
          case 46:
            v12 = 10;
            goto LABEL_52;
          case 48:
          case 50:
          case 52:
          case 54:
            v12 = 11;
            goto LABEL_52;
          case 64:
          case 65:
            v12 = 8;
            goto LABEL_52;
          case 70:
          case 71:
            v12 = v16;
            goto LABEL_52;
          default:
            goto LABEL_266;
        }
      default:
        __fastfail(0x25u);
    }
LABEL_30:
    switch ( v21 )
    {
      case 0:
      case 1:
LABEL_266:
        __fastfail(0x25u);
      case 2:
      case 3:
      case 4:
      case 5:
        v22 = 7;
LABEL_51:
        v12 = -1;
LABEL_52:
        if ( v19 == 0xFFFF )
        {
          v26 = LayerToProtocol(a1, 0xFFFFFFFFLL);
          v23 = v92;
          LODWORD(v99[17]) = v26;
        }
        else
        {
          v23 = v92;
          v24 = (_DWORD *)(*(_QWORD *)(v92 + 8) + 16LL * v19);
          if ( *v24 )
          {
            if ( *v24 == 1 )
            {
              v25 = a1;
              LODWORD(v99[17]) = *((unsigned __int8 *)v24 + 8);
            }
            else if ( *v24 == 2 )
            {
              v25 = a1;
              LODWORD(v99[17]) = *((unsigned __int16 *)v24 + 4);
            }
            else
            {
              v25 = a1;
              if ( *v24 == 3 )
                LODWORD(v99[17]) = v24[2];
              else
                *(_QWORD *)&v99[17] = *((_QWORD *)v24 + 1);
            }
          }
          else
          {
            v25 = a1;
            LODWORD(v99[17]) = 0;
          }
        }
        if ( v17 == 0xFFFF || (v24 = (_DWORD *)(*(_QWORD *)(v23 + 8) + 16LL * v17), !*v24) )
        {
          LOWORD(v89) = 0;
        }
        else
        {
          switch ( *v24 )
          {
            case 1:
              LOWORD(v89) = *((unsigned __int8 *)v24 + 8);
              break;
            case 2:
              LOWORD(v89) = *((_WORD *)v24 + 4);
              break;
            case 3:
              LODWORD(v89) = v24[2];
              break;
            default:
              v89 = *((_QWORD *)v24 + 1);
              break;
          }
        }
        if ( v13 == 0xFFFF || (v24 = (_DWORD *)(*(_QWORD *)(v23 + 8) + 16LL * v13), !*v24) )
        {
          LODWORD(v91) = 0;
        }
        else
        {
          switch ( *v24 )
          {
            case 1:
              LODWORD(v91) = *((unsigned __int8 *)v24 + 8);
              break;
            case 2:
              LODWORD(v91) = *((unsigned __int16 *)v24 + 4);
              break;
            case 3:
              LODWORD(v91) = v24[2];
              break;
            default:
              v91 = *((_QWORD *)v24 + 1);
              break;
          }
        }
        v98 = 0LL;
        v27 = 23LL;
        if ( v18 == 0xFFFF || (v24 = (_DWORD *)(*(_QWORD *)(v23 + 8) + 16LL * v18), (v28 = *v24) == 0) )
        {
          v31 = LayerToAddressFamily(v25, v24, v23, 23LL);
          v23 = v92;
          WORD4(v99[0]) = 2;
          if ( v31 != 2 )
            WORD4(v99[0]) = v27;
        }
        else if ( v28 == 3 )
        {
          WORD5(v99[0]) = __ROR2__(v89, 8);
          WORD4(v99[0]) = 2;
          HIDWORD(v99[0]) = _byteswap_ulong(v24[2]);
        }
        else if ( v28 == 11 )
        {
          WORD4(v99[0]) = 23;
          v30 = *(_OWORD *)*((_QWORD *)v24 + 1);
          WORD5(v99[0]) = __ROR2__(v89, 8);
          v99[1] = v30;
        }
        else
        {
          WORD4(v99[0]) = 33;
          v29 = *((_QWORD *)v24 + 1);
          *(_DWORD *)((char *)v99 + 10) = *(_DWORD *)v29;
          HIWORD(v99[0]) = *(_WORD *)(v29 + 4);
        }
        v32 = -1;
        v98 = 0LL;
        if ( v14 == 0xFFFF || (v24 = (_DWORD *)(*(_QWORD *)(v23 + 8) + 16LL * v14), (v33 = *v24) == 0) )
        {
          v36 = LayerToAddressFamily(v25, v24, v23, v27);
          WORD4(v99[8]) = 2;
          if ( v36 != 2 )
            WORD4(v99[8]) = v37;
        }
        else if ( v33 == 3 )
        {
          WORD5(v99[8]) = __ROR2__(v91, 8);
          WORD4(v99[8]) = 2;
          HIDWORD(v99[8]) = _byteswap_ulong(v24[2]);
        }
        else if ( v33 == 11 )
        {
          WORD4(v99[8]) = v27;
          v35 = *(_OWORD *)*((_QWORD *)v24 + 1);
          WORD5(v99[8]) = __ROR2__(v91, 8);
          v99[9] = v35;
        }
        else
        {
          WORD4(v99[8]) = 33;
          v34 = *((_QWORD *)v24 + 1);
          *(_DWORD *)((char *)&v99[8] + 10) = *(_DWORD *)v34;
          HIWORD(v99[8]) = *(_WORD *)(v34 + 4);
        }
        if ( v32 == FlagsField )
        {
          v39 = v92;
        }
        else
        {
          v38 = FlagsField;
          v39 = v92;
          v40 = *(_QWORD *)(v92 + 8) + 16 * v38;
          if ( *(_DWORD *)v40 )
          {
            switch ( *(_DWORD *)v40 )
            {
              case 1:
                LODWORD(v94) = *(unsigned __int8 *)(v40 + 8);
                break;
              case 2:
                LODWORD(v94) = *(unsigned __int16 *)(v40 + 8);
                break;
              case 3:
                LODWORD(v94) = *(_DWORD *)(v40 + 8);
                break;
              default:
                v94 = *(_QWORD *)(v40 + 8);
                break;
            }
          }
        }
        if ( v12 != v32 )
        {
          v41 = *(_QWORD *)(v39 + 8);
          if ( *(_DWORD *)(v41 + 16LL * v12) )
          {
            v42 = *(_QWORD **)(v41 + 16LL * v12 + 8);
            if ( v42 )
              *((_QWORD *)&v99[23] + 1) = *v42;
          }
        }
        v43 = v25;
        v44 = v25 - 36;
        v90 = v44;
        switch ( v25 )
        {
          case '$':
          case '%':
          case '&':
          case '\'':
          case '(':
          case ')':
          case '*':
          case '+':
          case ',':
          case '-':
          case '.':
          case '/':
          case '0':
          case '1':
          case '2':
          case '3':
          case '4':
          case '5':
          case '6':
          case '7':
          case '>':
          case '?':
          case '@':
          case 'A':
          case 'B':
          case 'C':
          case 'D':
          case 'E':
          case 'S':
          case 'T':
          case 'U':
          case 'V':
            switch ( (int)v93 )
            {
              case '$':
              case '&':
              case '(':
              case '*':
              case ',':
              case '.':
              case '0':
              case '2':
              case '4':
              case '6':
              case '>':
              case '?':
              case '@':
              case 'A':
              case 'B':
              case 'C':
              case 'D':
              case 'E':
              case 'S':
              case 'T':
              case 'U':
              case 'V':
                v45 = *(_QWORD *)(v39 + 8);
                *(_OWORD *)((char *)&v99[18] + 8) = 0LL;
                RtlInitUnicodeString((PUNICODE_STRING)((char *)&v99[18] + 8), *(PCWSTR *)(*(_QWORD *)(v45 + 8) + 8LL));
                v25 = a1;
                break;
              default:
                __fastfail(0x25u);
            }
            goto LABEL_135;
          case '8':
          case '9':
          case ':':
          case ';':
          case '<':
          case '=':
          case 'F':
          case 'G':
          case 'H':
          case 'I':
          case 'J':
          case 'K':
          case 'L':
          case 'M':
          case 'N':
          case 'O':
          case 'P':
          case 'Q':
          case 'R':
LABEL_135:
            switch ( v44 )
            {
              case 0:
              case 1:
              case 2:
              case 3:
              case 4:
              case 5:
              case 6:
              case 7:
              case 8:
              case 9:
              case 10:
              case 11:
              case 12:
              case 13:
              case 14:
              case 15:
              case 16:
              case 17:
              case 18:
              case 19:
              case 26:
              case 27:
              case 28:
              case 29:
              case 30:
              case 31:
              case 32:
              case 33:
              case 47:
              case 48:
              case 49:
              case 50:
                UserIdField = GetUserIdField(v25);
                *((_QWORD *)&v99[19] + 1) = 0LL;
                if ( UserIdField != v47 )
                  *((_QWORD *)&v99[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v39 + 8)
                                                                                    + 16LL * UserIdField
                                                                                    + 8)
                                                                        + 8LL)
                                                          + 8LL);
                break;
              default:
                goto LABEL_139;
            }
            break;
          default:
            break;
        }
LABEL_139:
        if ( ((v43 - 44) & 0xFFFFFFF9) != 0 )
        {
          v48 = v25;
          *(_QWORD *)&v99[24] = 0LL;
          DWORD2(v99[24]) = 0;
          switch ( v25 )
          {
            case 0u:
            case 1u:
            case 2u:
            case 3u:
              HIDWORD(v99[24]) = 14592;
              break;
            case 4u:
              HIDWORD(v99[24]) = 14593;
              break;
            default:
              __fastfail(0x25u);
          }
        }
        else
        {
          if ( v25 == 44 || v25 == 46 )
            v49 = 29;
          else
            v49 = 28;
          v50 = *(_QWORD *)(v39 + 8) + 16LL * v49;
          if ( *(_DWORD *)v50 )
          {
            switch ( *(_DWORD *)v50 )
            {
              case 1:
                LODWORD(v99[24]) = *(unsigned __int8 *)(v50 + 8);
                break;
              case 2:
                LODWORD(v99[24]) = *(unsigned __int16 *)(v50 + 8);
                break;
              case 3:
                LODWORD(v99[24]) = *(_DWORD *)(v50 + 8);
                break;
              default:
                *(_QWORD *)&v99[24] = *(_QWORD *)(v50 + 8);
                break;
            }
          }
          else
          {
            LODWORD(v99[24]) = 0;
          }
          v51 = 27;
          if ( v25 == 44 || v25 == 46 )
            v52 = 27;
          else
            v52 = 26;
          v53 = *(_QWORD *)(v39 + 8) + 16LL * v52;
          if ( *(_DWORD *)v53 )
          {
            switch ( *(_DWORD *)v53 )
            {
              case 1:
                DWORD1(v99[24]) = *(unsigned __int8 *)(v53 + 8);
                break;
              case 2:
                DWORD1(v99[24]) = *(unsigned __int16 *)(v53 + 8);
                break;
              case 3:
                DWORD1(v99[24]) = *(_DWORD *)(v53 + 8);
                break;
              default:
                *(_QWORD *)((char *)&v99[24] + 4) = *(_QWORD *)(v53 + 8);
                break;
            }
          }
          else
          {
            DWORD1(v99[24]) = 0;
          }
          if ( v25 == 44 || v25 == 46 )
            v51 = 28;
          v54 = *(_QWORD *)(v39 + 8) + 16LL * v51;
          if ( *(_DWORD *)v54 )
          {
            switch ( *(_DWORD *)v54 )
            {
              case 1:
                DWORD2(v99[24]) = *(unsigned __int8 *)(v54 + 8);
                break;
              case 2:
                DWORD2(v99[24]) = *(unsigned __int16 *)(v54 + 8);
                break;
              case 3:
                DWORD2(v99[24]) = *(_DWORD *)(v54 + 8);
                break;
              default:
                *((_QWORD *)&v99[24] + 1) = *(_QWORD *)(v54 + 8);
                break;
            }
          }
          else
          {
            DWORD2(v99[24]) = 0;
          }
          v55 = *(_DWORD *)(v96 + 140);
          if ( v55 == 1 )
          {
            HIDWORD(v99[24]) = 14592;
          }
          else
          {
            v56 = HIDWORD(v99[24]);
            if ( !v55 )
              v56 = 14593;
            HIDWORD(v99[24]) = v56;
          }
          v48 = v25;
          if ( (v43 == 48 || v43 == 50) && *(_DWORD *)(*(_QWORD *)(v39 + 8) + 560LL) == 12 )
            ConvertFieldToUnicodeString(35LL, v39, &v99[48]);
        }
        *((_QWORD *)&v99[16] + 1) = v48;
        FilterById = 0LL;
        LODWORD(v99[0]) = 1;
        v58 = *((_QWORD *)v97 + 1);
        DWORD1(v99[21]) = *(_DWORD *)(v96 + 280);
        v59 = v58 & 0xFFFFFFFFFFFFLL;
        v91 = 0LL;
        *((_QWORD *)&v99[17] + 1) = v59;
        WORD4(v99[21]) = 16;
        *(_QWORD *)&v99[23] = a5;
        v93 = 0LL;
        RtlInitUnicodeString((PUNICODE_STRING)((char *)&v99[50] + 8), L"Unknown");
        if ( !v59 )
          goto LABEL_223;
        FilterById = KfdFindFilterById((unsigned __int16)v48, v59, &v91, &v93);
        if ( FilterById )
          goto LABEL_223;
        v60 = v91;
        if ( !v91 )
          goto LABEL_223;
        v61 = *(_QWORD *)(v91 + 56);
        if ( !v61 )
          goto LABEL_216;
        if ( (*(_BYTE *)(v91 + 26) & 0x40) != 0 && *(_DWORD *)(v61 + 64) == 8 )
        {
          v62 = *(_QWORD *)(v61 + 72);
          v63 = *(const wchar_t **)(v62 + 8);
          v64 = *(_DWORD *)v62;
        }
        else
        {
          v63 = *(const wchar_t **)(v61 + 16);
          if ( v63 )
          {
            v65 = wcsnlen(v63, 0x100uLL);
            v60 = v91;
          }
          else
          {
            v65 = 0;
          }
          v64 = 2 * v65 + 2;
        }
        if ( !v63 || v64 <= 2 )
          goto LABEL_216;
        v66 = v64;
        FilterById = 0LL;
        P = (PVOID)ExAllocatePool2(64LL, v64, 1264938049LL);
        v68 = (const WCHAR *)P;
        *(_QWORD *)&v98 = P;
        if ( !P )
        {
          v69 = WfpReportSysErrorAsNtStatus((__int64)v67, (int)"ExAllocatePool2", -1073741801);
          v68 = (const WCHAR *)P;
          FilterById = v69;
        }
        if ( FilterById )
        {
          WfpReportError(FilterById, "WfpPoolAllocNonPaged");
          goto LABEL_220;
        }
        v70 = v66 >> 1;
        if ( v70 )
        {
          v67 = (WCHAR *)v68;
          v71 = 2147483646 - v70;
          v72 = 0LL;
          v73 = (char *)v63 - (char *)v68;
          while ( v71 + v70 )
          {
            v74 = *(WCHAR *)((char *)v67 + v73);
            if ( !v74 )
              break;
            *v67++ = v74;
            if ( !--v70 )
            {
              --v67;
              v72 = 2147483653LL;
              break;
            }
          }
          *v67 = 0;
          if ( (int)v72 >= 0 )
          {
            RtlInitUnicodeString((PUNICODE_STRING)((char *)&v99[50] + 8), v68);
            v60 = v91;
LABEL_216:
            v44 = v90;
            if ( v60 )
              BYTE12(v99[51]) = *(_BYTE *)(v60 + 26) & 0x80;
LABEL_223:
            if ( v93 )
              KfdReleaseFilterContext();
            if ( !FilterById )
            {
              v75 = v99[25];
              v76 = v92;
              if ( (v94 & 1) != 0 )
                v75 = 1;
              LODWORD(v99[25]) = v75;
              if ( v22 != 0xFFFF )
              {
                v77 = *(_QWORD *)(v92 + 8) + 16LL * v22;
                *(_QWORD *)&v99[43] = *(_QWORD *)(*(_QWORD *)(v77 + 8) + 8LL);
                WORD4(v99[42]) = **(_WORD **)(v77 + 8);
              }
              if ( (*(_DWORD *)v96 & 0x20) != 0 )
                *(_QWORD *)&v99[22] = *(_QWORD *)(v96 + 64);
              v78 = *(_DWORD *)(v96 + 224);
              if ( (v78 & 4) != 0 )
                DWORD2(v99[43]) = *(_DWORD *)(v96 + 240);
              if ( (v78 & 0x20) != 0 )
                HIDWORD(v99[43]) = *(_DWORD *)(v96 + 248);
              if ( LODWORD(v99[18]) == 5152 )
                KfdAuditEvent(v99);
              DWORD2(v99[22]) = 0;
              if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
              {
                switch ( v48 )
                {
                  case 0LL:
                  case 1LL:
                  case 2LL:
                  case 3LL:
                    LocalAddressTypeField = GetLocalAddressTypeField(a1);
                    if ( LocalAddressTypeField != v82 )
                    {
                      v83 = *(_QWORD *)(v76 + 8) + 16LL * LocalAddressTypeField;
                      if ( *(_BYTE *)(v83 + 8) == 3 )
                        v8 = v81;
                      DWORD2(v99[22]) = v8;
                      if ( *(_BYTE *)(v83 + 8) == 4 )
                        v8 = 2;
                      if ( v97[1] == 4 )
                        v8 = 32;
                      DWORD2(v99[22]) = v8;
                    }
                    goto LABEL_250;
                  case 4LL:
                    break;
                  default:
                    __fastfail(0x25u);
                }
              }
              v80 = a1;
LABEL_250:
              switch ( v80 )
              {
                case '0':
                case '2':
                  *((_QWORD *)&v99[44] + 1) = *(_QWORD *)(*(_QWORD *)(v76 + 8) + 536LL);
                  break;
                case ',':
                  *((_QWORD *)&v99[44] + 1) = *(_QWORD *)(*(_QWORD *)(v76 + 8) + 520LL);
                  break;
                case '.':
                  *((_QWORD *)&v99[44] + 1) = *(_QWORD *)(*(_QWORD *)(v76 + 8) + 520LL);
                  break;
              }
              switch ( v44 )
              {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                case 16:
                case 17:
                case 18:
                case 19:
                case 26:
                case 27:
                case 28:
                case 29:
                case 30:
                case 31:
                case 32:
                case 33:
                case 47:
                case 48:
                case 49:
                case 50:
                  SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(v80);
                  if ( SecurityAttributeFqbnValueField != v85 )
                  {
                    v86 = *(_QWORD *)(v76 + 8) + 16LL * SecurityAttributeFqbnValueField;
                    v87 = *(_QWORD *)(v86 + 8);
                    if ( *(_DWORD *)v87 )
                    {
                      *((_QWORD *)&v99[45] + 1) = *(_QWORD *)(v87 + 8) + 8LL;
                      *(_QWORD *)&v99[45] = **(unsigned __int8 **)(*(_QWORD *)(v86 + 8) + 8LL);
                    }
                  }
                  break;
                default:
                  break;
              }
              LOBYTE(v99[44]) = 1;
              KfdDiagnoseEvent(v99);
            }
            if ( P )
              ExFreePoolWithTag(P, 0);
            return;
          }
        }
        else
        {
          v72 = 3221225485LL;
        }
        FilterById = WfpReportSysErrorAsHResult(v67, "RtlStringCbCopyW", v72);
        if ( !FilterById )
        {
LABEL_222:
          v44 = v90;
          goto LABEL_223;
        }
LABEL_220:
        if ( P )
        {
          WfpPoolFree((void **)&v98);
          P = 0LL;
        }
        goto LABEL_222;
      default:
        goto LABEL_67;
    }
  }
}
