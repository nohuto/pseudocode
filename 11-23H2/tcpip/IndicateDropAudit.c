/*
 * XREFs of IndicateDropAudit @ 0x1C0062990
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0023FD0 (WfpAlepReauthorizeInboundConnection.c)
 *     ShimIndicateDiscard @ 0x1C005F504 (ShimIndicateDiscard.c)
 *     WfpInTransportShimV4Discard @ 0x1C00624A0 (WfpInTransportShimV4Discard.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00647D8 (WfpAlepAuthorizeReceive.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C015CF70 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C0160A30 (IndicateDropAuditNoDiscard.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C01639C8 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     GetFlagsField @ 0x1C0063928 (GetFlagsField.c)
 *     GetLocalAddressTypeField @ 0x1C00639E8 (GetLocalAddressTypeField.c)
 *     GetSecurityAttributeFqbnValueField @ 0x1C0063C24 (GetSecurityAttributeFqbnValueField.c)
 *     GetUserIdField @ 0x1C0063C74 (GetUserIdField.c)
 *     LayerToProtocol @ 0x1C0087FE0 (LayerToProtocol.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     ConvertFieldToUnicodeString @ 0x1C015FD4C (ConvertFieldToUnicodeString.c)
 *     LayerToAddressFamily @ 0x1C0160D34 (LayerToAddressFamily.c)
 *     WfpReportSysErrorAsHResult @ 0x1C017D154 (WfpReportSysErrorAsHResult.c)
 */

void __fastcall IndicateDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  unsigned __int64 v6; // rsi
  int v8; // r12d
  __int128 v9; // xmm0
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  unsigned __int64 v13; // rdx
  unsigned __int16 v14; // di
  unsigned __int16 v15; // bx
  unsigned __int16 v16; // r14
  __int64 v17; // r9
  unsigned __int16 v18; // r8
  unsigned __int16 v19; // r9
  unsigned __int16 v20; // r10
  unsigned __int16 v21; // r11
  unsigned __int16 FlagsField; // r15
  int v23; // eax
  unsigned __int16 v24; // si
  __int64 v25; // r8
  _DWORD *v26; // rdx
  unsigned __int16 v27; // r11
  int v28; // eax
  __int64 v29; // r9
  int v30; // eax
  __int64 v31; // rcx
  __int128 v32; // xmm0
  __int16 v33; // ax
  __int16 v34; // r10
  int v35; // eax
  __int64 v36; // rcx
  __int128 v37; // xmm0
  __int16 v38; // ax
  __int16 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // r15
  __int64 v42; // rdx
  __int64 v43; // rax
  _QWORD *v44; // rax
  int v45; // ebx
  int v46; // r14d
  __int64 v47; // rax
  unsigned __int16 UserIdField; // ax
  __int16 v49; // r10
  __int64 v50; // rdi
  unsigned __int16 v51; // ax
  __int64 v52; // rdx
  unsigned __int16 v53; // r8
  unsigned __int16 v54; // ax
  __int64 v55; // rdx
  __int64 v56; // rdx
  int v57; // edx
  int v58; // eax
  __int64 FilterById; // r15
  __int64 v60; // rbx
  __int64 v61; // rbx
  __int64 v62; // rcx
  __int64 v63; // r14
  unsigned int *v64; // rax
  const wchar_t *v65; // r14
  __int64 v66; // rdx
  int v67; // eax
  unsigned __int64 v68; // rbx
  WCHAR *v69; // rcx
  const WCHAR *v70; // r9
  __int64 v71; // rax
  unsigned __int64 v72; // rbx
  unsigned __int64 v73; // rdx
  __int64 v74; // r8
  signed __int64 v75; // r14
  WCHAR v76; // ax
  int v77; // eax
  __int64 v78; // rbx
  __int64 v79; // rdx
  int v80; // ecx
  unsigned __int16 LocalAddressTypeField; // ax
  unsigned __int16 v82; // r8
  int v83; // r9d
  __int16 v84; // r10
  __int64 v85; // rax
  unsigned __int16 SecurityAttributeFqbnValueField; // ax
  __int16 v87; // r10
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v91; // [rsp+28h] [rbp-D8h]
  int v92; // [rsp+28h] [rbp-D8h]
  __int64 v93; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v94; // [rsp+38h] [rbp-C8h]
  __int64 v95; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v96; // [rsp+48h] [rbp-B8h]
  PVOID P; // [rsp+50h] [rbp-B0h]
  __int64 v98; // [rsp+58h] [rbp-A8h]
  _DWORD *v99; // [rsp+60h] [rbp-A0h]
  __int128 v100; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v101[53]; // [rsp+80h] [rbp-80h] BYREF

  v6 = (__int16)a1;
  v94 = a2;
  v98 = a3;
  v99 = a4;
  memset(v101, 0, 0x348uLL);
  v8 = 0;
  LODWORD(v96) = 0;
  P = 0LL;
  if ( *(_WORD *)(a3 + 600) )
    *(_QWORD *)&v101[47] = *(_QWORD *)(a3 + 608);
  v9 = *(_OWORD *)(a3 + 640);
  v10 = *a4;
  *((_QWORD *)&v101[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE1(v101[49]) = *(_BYTE *)(a3 + 592);
  LOWORD(v101[50]) = *(_WORD *)(a3 + 632);
  *((_QWORD *)&v101[49] + 1) = *(_QWORD *)(a3 + 624);
  *(_QWORD *)&v101[52] = *(unsigned int *)(a3 + 80);
  v101[46] = v9;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        v12 = a4[1];
        if ( !v12 || (LODWORD(v101[18]) = -1, v12 == 4) )
          LODWORD(v101[18]) = 5152;
      }
      else if ( !LODWORD(v101[18]) )
      {
        return;
      }
      v13 = v6;
      LODWORD(v95) = v6;
      v14 = 7;
      v15 = -1;
      v16 = 3;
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
              v16 = 1;
              goto LABEL_13;
            case 4:
            case 6:
            case 20:
            case 22:
              goto LABEL_35;
            case 12:
            case 13:
            case 14:
            case 15:
              v16 = 2;
              goto LABEL_13;
            case 16:
            case 18:
              goto LABEL_33;
            case 24:
            case 26:
              goto LABEL_36;
            case 28:
            case 30:
              goto LABEL_37;
            case 32:
            case 34:
            case 70:
            case 71:
              goto LABEL_39;
            case 36:
            case 38:
            case 40:
            case 42:
            case 62:
            case 63:
            case 68:
            case 69:
              goto LABEL_12;
            case 44:
              goto LABEL_20;
            case 46:
            case 48:
            case 50:
            case 52:
            case 54:
            case 64:
              goto LABEL_17;
            case 65:
              goto LABEL_14;
            case 66:
            case 67:
            case 85:
            case 86:
              goto LABEL_62;
            case 74:
            case 75:
            case 76:
            case 77:
              goto LABEL_21;
            case 83:
            case 84:
              goto LABEL_59;
            default:
              __fastfail(0x25u);
          }
        case 4:
        case 6:
        case 20:
        case 22:
LABEL_35:
          v16 = 2;
          goto LABEL_40;
        case 16:
        case 18:
LABEL_33:
          v17 = 4LL;
LABEL_34:
          v15 = 5;
          goto LABEL_65;
        case 24:
        case 26:
LABEL_36:
          v16 = 2;
          v17 = 4LL;
          v15 = 5;
          goto LABEL_65;
        case 28:
        case 30:
LABEL_37:
          v17 = 5LL;
LABEL_38:
          v15 = 6;
          goto LABEL_65;
        case 32:
        case 34:
        case 70:
        case 71:
LABEL_39:
          v16 = 1;
LABEL_40:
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
              v17 = 0xFFFFLL;
              goto LABEL_47;
            case 12:
            case 13:
            case 14:
            case 15:
              v17 = 4LL;
LABEL_47:
              v13 = 0x1C0000000uLL;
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
                  goto LABEL_28;
                case 12:
                case 13:
                case 14:
                case 15:
                  v15 = 5;
                  goto LABEL_28;
                case 16:
                case 18:
                case 24:
                case 26:
                  goto LABEL_34;
                case 20:
                case 22:
                  goto LABEL_43;
                case 28:
                case 30:
                  goto LABEL_38;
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
                  goto LABEL_45;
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
            case 16:
            case 18:
            case 24:
            case 26:
              goto LABEL_33;
            case 20:
            case 22:
              v17 = 3LL;
LABEL_43:
              v15 = 4;
              goto LABEL_65;
            case 28:
            case 30:
              goto LABEL_37;
            case 36:
            case 40:
            case 42:
            case 62:
            case 63:
            case 68:
            case 69:
              goto LABEL_27;
            case 38:
              goto LABEL_30;
            case 44:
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
            case 70:
            case 71:
              v17 = 2LL;
LABEL_45:
              v15 = 3;
              goto LABEL_65;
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
        case 36:
        case 38:
        case 40:
        case 42:
        case 62:
        case 63:
        case 68:
        case 69:
LABEL_12:
          v16 = -1;
LABEL_13:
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
              goto LABEL_40;
            case 16:
            case 18:
            case 24:
            case 26:
              goto LABEL_33;
            case 28:
            case 30:
              goto LABEL_37;
            case 36:
            case 62:
            case 63:
            case 68:
            case 69:
LABEL_27:
              v17 = 4LL;
              goto LABEL_28;
            case 38:
LABEL_30:
              v17 = 4LL;
LABEL_28:
              FlagsField = GetFlagsField((unsigned __int16)v6, v13, 4LL, v17);
              v23 = v6 - 72;
              goto LABEL_29;
            case 44:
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
        case 44:
LABEL_20:
          v16 = 6;
          v17 = 4LL;
          v15 = 7;
          goto LABEL_65;
        case 46:
        case 48:
        case 50:
        case 52:
        case 54:
        case 64:
LABEL_17:
          v16 = 6;
LABEL_18:
          v17 = 4LL;
LABEL_19:
          v15 = 7;
          goto LABEL_65;
        case 65:
LABEL_14:
          v16 = 6;
LABEL_15:
          v17 = 4LL;
LABEL_16:
          v15 = 7;
          goto LABEL_65;
        case 66:
        case 67:
        case 85:
        case 86:
LABEL_62:
          v16 = 6;
LABEL_63:
          v17 = 4LL;
LABEL_64:
          v15 = 8;
          goto LABEL_65;
        case 74:
        case 75:
        case 76:
        case 77:
LABEL_21:
          v16 = 1;
LABEL_22:
          v17 = 3LL;
LABEL_23:
          v15 = 4;
          FlagsField = GetFlagsField((unsigned __int16)v6, v13, 4LL, v17);
          v23 = v6 - 72;
          break;
        case 83:
        case 84:
LABEL_59:
          v16 = 8;
LABEL_60:
          v17 = 6LL;
LABEL_61:
          v15 = 9;
LABEL_65:
          FlagsField = GetFlagsField((unsigned __int16)v6, v13, 4LL, v17);
LABEL_66:
          v24 = -1;
          switch ( (int)v95 )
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
              v14 = 3;
              goto LABEL_51;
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
              v14 = 6;
              goto LABEL_51;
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
              goto LABEL_50;
            case 28:
            case 30:
            case 36:
            case 38:
              goto LABEL_51;
            case 40:
            case 42:
              v14 = 5;
              goto LABEL_51;
            case 44:
            case 46:
              v14 = 10;
              goto LABEL_51;
            case 48:
            case 50:
            case 52:
            case 54:
              v14 = 11;
              goto LABEL_51;
            case 64:
            case 65:
              v14 = 8;
              goto LABEL_51;
            case 70:
            case 71:
              v14 = v18;
              goto LABEL_51;
            default:
              goto LABEL_265;
          }
        default:
          __fastfail(0x25u);
      }
LABEL_29:
      switch ( v23 )
      {
        case 0:
        case 1:
LABEL_265:
          __fastfail(0x25u);
        case 2:
        case 3:
        case 4:
        case 5:
          v24 = 7;
LABEL_50:
          v14 = -1;
LABEL_51:
          if ( v21 == 0xFFFF )
          {
            v28 = LayerToProtocol(a1, 0xFFFFFFFFLL);
            v25 = v94;
            LODWORD(v101[17]) = v28;
          }
          else
          {
            v25 = v94;
            v26 = (_DWORD *)(*(_QWORD *)(v94 + 8) + 16LL * v21);
            if ( *v26 )
            {
              if ( *v26 == 1 )
              {
                v27 = a1;
                LODWORD(v101[17]) = *((unsigned __int8 *)v26 + 8);
              }
              else if ( *v26 == 2 )
              {
                v27 = a1;
                LODWORD(v101[17]) = *((unsigned __int16 *)v26 + 4);
              }
              else
              {
                v27 = a1;
                if ( *v26 == 3 )
                  LODWORD(v101[17]) = v26[2];
                else
                  *(_QWORD *)&v101[17] = *((_QWORD *)v26 + 1);
              }
            }
            else
            {
              v27 = a1;
              LODWORD(v101[17]) = 0;
            }
          }
          if ( v19 == 0xFFFF || (v26 = (_DWORD *)(*(_QWORD *)(v25 + 8) + 16LL * v19), !*v26) )
          {
            LOWORD(v91) = 0;
          }
          else
          {
            switch ( *v26 )
            {
              case 1:
                LOWORD(v91) = *((unsigned __int8 *)v26 + 8);
                break;
              case 2:
                LOWORD(v91) = *((_WORD *)v26 + 4);
                break;
              case 3:
                LODWORD(v91) = v26[2];
                break;
              default:
                v91 = *((_QWORD *)v26 + 1);
                break;
            }
          }
          if ( v15 == 0xFFFF || (v26 = (_DWORD *)(*(_QWORD *)(v25 + 8) + 16LL * v15), !*v26) )
          {
            LODWORD(v93) = 0;
          }
          else
          {
            switch ( *v26 )
            {
              case 1:
                LODWORD(v93) = *((unsigned __int8 *)v26 + 8);
                break;
              case 2:
                LODWORD(v93) = *((unsigned __int16 *)v26 + 4);
                break;
              case 3:
                LODWORD(v93) = v26[2];
                break;
              default:
                v93 = *((_QWORD *)v26 + 1);
                break;
            }
          }
          v100 = 0LL;
          v29 = 23LL;
          if ( v20 == 0xFFFF || (v26 = (_DWORD *)(*(_QWORD *)(v25 + 8) + 16LL * v20), (v30 = *v26) == 0) )
          {
            v33 = LayerToAddressFamily(v27, v26, v25, 23LL);
            v25 = v94;
            WORD4(v101[0]) = 2;
            if ( v33 != 2 )
              WORD4(v101[0]) = v29;
          }
          else if ( v30 == 3 )
          {
            WORD5(v101[0]) = __ROR2__(v91, 8);
            WORD4(v101[0]) = 2;
            HIDWORD(v101[0]) = _byteswap_ulong(v26[2]);
          }
          else if ( v30 == 11 )
          {
            WORD4(v101[0]) = 23;
            v32 = *(_OWORD *)*((_QWORD *)v26 + 1);
            WORD5(v101[0]) = __ROR2__(v91, 8);
            v101[1] = v32;
          }
          else
          {
            WORD4(v101[0]) = 33;
            v31 = *((_QWORD *)v26 + 1);
            *(_DWORD *)((char *)v101 + 10) = *(_DWORD *)v31;
            HIWORD(v101[0]) = *(_WORD *)(v31 + 4);
          }
          v34 = -1;
          v100 = 0LL;
          if ( v16 == 0xFFFF || (v26 = (_DWORD *)(*(_QWORD *)(v25 + 8) + 16LL * v16), (v35 = *v26) == 0) )
          {
            v38 = LayerToAddressFamily(v27, v26, v25, v29);
            WORD4(v101[8]) = 2;
            if ( v38 != 2 )
              WORD4(v101[8]) = v39;
          }
          else if ( v35 == 3 )
          {
            WORD5(v101[8]) = __ROR2__(v93, 8);
            WORD4(v101[8]) = 2;
            HIDWORD(v101[8]) = _byteswap_ulong(v26[2]);
          }
          else if ( v35 == 11 )
          {
            WORD4(v101[8]) = v29;
            v37 = *(_OWORD *)*((_QWORD *)v26 + 1);
            WORD5(v101[8]) = __ROR2__(v93, 8);
            v101[9] = v37;
          }
          else
          {
            WORD4(v101[8]) = 33;
            v36 = *((_QWORD *)v26 + 1);
            *(_DWORD *)((char *)&v101[8] + 10) = *(_DWORD *)v36;
            HIWORD(v101[8]) = *(_WORD *)(v36 + 4);
          }
          if ( v34 == FlagsField )
          {
            v41 = v94;
          }
          else
          {
            v40 = FlagsField;
            v41 = v94;
            v42 = *(_QWORD *)(v94 + 8) + 16 * v40;
            if ( *(_DWORD *)v42 )
            {
              switch ( *(_DWORD *)v42 )
              {
                case 1:
                  LODWORD(v96) = *(unsigned __int8 *)(v42 + 8);
                  break;
                case 2:
                  LODWORD(v96) = *(unsigned __int16 *)(v42 + 8);
                  break;
                case 3:
                  LODWORD(v96) = *(_DWORD *)(v42 + 8);
                  break;
                default:
                  v96 = *(_QWORD *)(v42 + 8);
                  break;
              }
            }
          }
          if ( v14 != v34 )
          {
            v43 = *(_QWORD *)(v41 + 8);
            if ( *(_DWORD *)(v43 + 16LL * v14) )
            {
              v44 = *(_QWORD **)(v43 + 16LL * v14 + 8);
              if ( v44 )
                *((_QWORD *)&v101[23] + 1) = *v44;
            }
          }
          v45 = v27;
          v46 = v27 - 36;
          v92 = v46;
          switch ( v27 )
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
              switch ( (int)v95 )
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
                  v47 = *(_QWORD *)(v41 + 8);
                  *(_OWORD *)((char *)&v101[18] + 8) = 0LL;
                  RtlInitUnicodeString(
                    (PUNICODE_STRING)((char *)&v101[18] + 8),
                    *(PCWSTR *)(*(_QWORD *)(v47 + 8) + 8LL));
                  v27 = a1;
                  break;
                default:
                  __fastfail(0x25u);
              }
              goto LABEL_134;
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
LABEL_134:
              switch ( v46 )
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
                  UserIdField = GetUserIdField(v27);
                  *((_QWORD *)&v101[19] + 1) = 0LL;
                  if ( UserIdField != v49 )
                    *((_QWORD *)&v101[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v41 + 8)
                                                                                       + 16LL * UserIdField
                                                                                       + 8)
                                                                           + 8LL)
                                                             + 8LL);
                  break;
                default:
                  goto LABEL_138;
              }
              break;
            default:
              break;
          }
LABEL_138:
          if ( ((v45 - 44) & 0xFFFFFFF9) != 0 )
          {
            v50 = v27;
            *(_QWORD *)&v101[24] = 0LL;
            DWORD2(v101[24]) = 0;
            switch ( v27 )
            {
              case 0u:
              case 1u:
              case 2u:
              case 3u:
                HIDWORD(v101[24]) = 14592;
                break;
              case 4u:
                HIDWORD(v101[24]) = 14593;
                break;
              default:
                __fastfail(0x25u);
            }
          }
          else
          {
            if ( v27 == 44 || v27 == 46 )
              v51 = 29;
            else
              v51 = 28;
            v52 = *(_QWORD *)(v41 + 8) + 16LL * v51;
            if ( *(_DWORD *)v52 )
            {
              switch ( *(_DWORD *)v52 )
              {
                case 1:
                  LODWORD(v101[24]) = *(unsigned __int8 *)(v52 + 8);
                  break;
                case 2:
                  LODWORD(v101[24]) = *(unsigned __int16 *)(v52 + 8);
                  break;
                case 3:
                  LODWORD(v101[24]) = *(_DWORD *)(v52 + 8);
                  break;
                default:
                  *(_QWORD *)&v101[24] = *(_QWORD *)(v52 + 8);
                  break;
              }
            }
            else
            {
              LODWORD(v101[24]) = 0;
            }
            v53 = 27;
            if ( v27 == 44 || v27 == 46 )
              v54 = 27;
            else
              v54 = 26;
            v55 = *(_QWORD *)(v41 + 8) + 16LL * v54;
            if ( *(_DWORD *)v55 )
            {
              switch ( *(_DWORD *)v55 )
              {
                case 1:
                  DWORD1(v101[24]) = *(unsigned __int8 *)(v55 + 8);
                  break;
                case 2:
                  DWORD1(v101[24]) = *(unsigned __int16 *)(v55 + 8);
                  break;
                case 3:
                  DWORD1(v101[24]) = *(_DWORD *)(v55 + 8);
                  break;
                default:
                  *(_QWORD *)((char *)&v101[24] + 4) = *(_QWORD *)(v55 + 8);
                  break;
              }
            }
            else
            {
              DWORD1(v101[24]) = 0;
            }
            if ( v27 == 44 || v27 == 46 )
              v53 = 28;
            v56 = *(_QWORD *)(v41 + 8) + 16LL * v53;
            if ( *(_DWORD *)v56 )
            {
              switch ( *(_DWORD *)v56 )
              {
                case 1:
                  DWORD2(v101[24]) = *(unsigned __int8 *)(v56 + 8);
                  break;
                case 2:
                  DWORD2(v101[24]) = *(unsigned __int16 *)(v56 + 8);
                  break;
                case 3:
                  DWORD2(v101[24]) = *(_DWORD *)(v56 + 8);
                  break;
                default:
                  *((_QWORD *)&v101[24] + 1) = *(_QWORD *)(v56 + 8);
                  break;
              }
            }
            else
            {
              DWORD2(v101[24]) = 0;
            }
            v57 = *(_DWORD *)(v98 + 140);
            if ( v57 == 1 )
            {
              HIDWORD(v101[24]) = 14592;
            }
            else
            {
              v58 = HIDWORD(v101[24]);
              if ( !v57 )
                v58 = 14593;
              HIDWORD(v101[24]) = v58;
            }
            v50 = v27;
            if ( (v45 == 48 || v45 == 50) && *(_DWORD *)(*(_QWORD *)(v41 + 8) + 560LL) == 12 )
              ConvertFieldToUnicodeString(35LL, v41, &v101[48]);
          }
          *((_QWORD *)&v101[16] + 1) = v50;
          FilterById = 0LL;
          LODWORD(v101[0]) = 1;
          v60 = *((_QWORD *)v99 + 1);
          DWORD1(v101[21]) = *(_DWORD *)(v98 + 280);
          v61 = v60 & 0xFFFFFFFFFFFFLL;
          v93 = 0LL;
          *((_QWORD *)&v101[17] + 1) = v61;
          WORD4(v101[21]) = 16;
          *(_QWORD *)&v101[23] = a5;
          v95 = 0LL;
          RtlInitUnicodeString((PUNICODE_STRING)((char *)&v101[50] + 8), L"Unknown");
          if ( !v61 )
            goto LABEL_222;
          FilterById = KfdFindFilterById((unsigned __int16)v50, v61, &v93, &v95);
          if ( FilterById )
            goto LABEL_222;
          v62 = v93;
          if ( !v93 )
            goto LABEL_222;
          v63 = *(_QWORD *)(v93 + 56);
          if ( !v63 )
            goto LABEL_215;
          if ( (*(_BYTE *)(v93 + 26) & 0x40) != 0 && *(_DWORD *)(v63 + 64) == 8 )
          {
            v64 = *(unsigned int **)(v63 + 72);
            v65 = (const wchar_t *)*((_QWORD *)v64 + 1);
            v66 = *v64;
          }
          else
          {
            v65 = *(const wchar_t **)(v63 + 16);
            if ( v65 )
            {
              v67 = wcsnlen(v65, 0x100uLL);
              v62 = v93;
            }
            else
            {
              v67 = 0;
            }
            v66 = (unsigned int)(2 * v67 + 2);
          }
          if ( !v65 || (unsigned int)v66 <= 2 )
            goto LABEL_215;
          v68 = (unsigned int)v66;
          FilterById = 0LL;
          P = (PVOID)ExAllocatePool2(64LL, v66, 1264938049LL);
          v70 = (const WCHAR *)P;
          *(_QWORD *)&v100 = P;
          if ( !P )
          {
            v71 = WfpReportSysErrorAsNtStatus((__int64)v69, (int)"ExAllocatePool2", -1073741801);
            v70 = (const WCHAR *)P;
            FilterById = v71;
          }
          if ( FilterById )
          {
            WfpReportError(FilterById, "WfpPoolAllocNonPaged");
            goto LABEL_219;
          }
          v72 = v68 >> 1;
          if ( v72 )
          {
            v69 = (WCHAR *)v70;
            v73 = 2147483646 - v72;
            v74 = 0LL;
            v75 = (char *)v65 - (char *)v70;
            while ( v73 + v72 )
            {
              v76 = *(WCHAR *)((char *)v69 + v75);
              if ( !v76 )
                break;
              *v69++ = v76;
              if ( !--v72 )
              {
                --v69;
                v74 = 2147483653LL;
                break;
              }
            }
            *v69 = 0;
            if ( (int)v74 >= 0 )
            {
              RtlInitUnicodeString((PUNICODE_STRING)((char *)&v101[50] + 8), v70);
              v62 = v93;
LABEL_215:
              v46 = v92;
              if ( v62 )
                BYTE12(v101[51]) = *(_BYTE *)(v62 + 26) & 0x80;
LABEL_222:
              if ( v95 )
                KfdReleaseFilterContext();
              if ( !FilterById )
              {
                v77 = v101[25];
                v78 = v94;
                if ( (v96 & 1) != 0 )
                  v77 = 1;
                LODWORD(v101[25]) = v77;
                if ( v24 != 0xFFFF )
                {
                  v79 = *(_QWORD *)(v94 + 8) + 16LL * v24;
                  *(_QWORD *)&v101[43] = *(_QWORD *)(*(_QWORD *)(v79 + 8) + 8LL);
                  WORD4(v101[42]) = **(_WORD **)(v79 + 8);
                }
                if ( (*(_DWORD *)v98 & 0x20) != 0 )
                  *(_QWORD *)&v101[22] = *(_QWORD *)(v98 + 64);
                v80 = *(_DWORD *)(v98 + 224);
                if ( (v80 & 4) != 0 )
                  DWORD2(v101[43]) = *(_DWORD *)(v98 + 240);
                if ( (v80 & 0x20) != 0 )
                  HIDWORD(v101[43]) = *(_DWORD *)(v98 + 248);
                if ( LODWORD(v101[18]) == 5152 )
                  KfdAuditEvent(v101);
                DWORD2(v101[22]) = 0;
                if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
                {
                  switch ( v50 )
                  {
                    case 0LL:
                    case 1LL:
                    case 2LL:
                    case 3LL:
                      LocalAddressTypeField = GetLocalAddressTypeField(a1);
                      if ( LocalAddressTypeField != v84 )
                      {
                        v85 = *(_QWORD *)(v78 + 8) + 16LL * LocalAddressTypeField;
                        if ( *(_BYTE *)(v85 + 8) == 3 )
                          v8 = v83;
                        DWORD2(v101[22]) = v8;
                        if ( *(_BYTE *)(v85 + 8) == 4 )
                          v8 = 2;
                        if ( v99[1] == 4 )
                          v8 = 32;
                        DWORD2(v101[22]) = v8;
                      }
                      goto LABEL_249;
                    case 4LL:
                      break;
                    default:
                      __fastfail(0x25u);
                  }
                }
                v82 = a1;
LABEL_249:
                switch ( v82 )
                {
                  case '0':
                  case '2':
                    *((_QWORD *)&v101[44] + 1) = *(_QWORD *)(*(_QWORD *)(v78 + 8) + 536LL);
                    break;
                  case ',':
                    *((_QWORD *)&v101[44] + 1) = *(_QWORD *)(*(_QWORD *)(v78 + 8) + 520LL);
                    break;
                  case '.':
                    *((_QWORD *)&v101[44] + 1) = *(_QWORD *)(*(_QWORD *)(v78 + 8) + 520LL);
                    break;
                }
                switch ( v46 )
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
                    SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(v82);
                    if ( SecurityAttributeFqbnValueField != v87 )
                    {
                      v88 = *(_QWORD *)(v78 + 8) + 16LL * SecurityAttributeFqbnValueField;
                      v89 = *(_QWORD *)(v88 + 8);
                      if ( *(_DWORD *)v89 )
                      {
                        *((_QWORD *)&v101[45] + 1) = *(_QWORD *)(v89 + 8) + 8LL;
                        *(_QWORD *)&v101[45] = **(unsigned __int8 **)(*(_QWORD *)(v88 + 8) + 8LL);
                      }
                    }
                    break;
                  default:
                    break;
                }
                LOBYTE(v101[44]) = 1;
                KfdDiagnoseEvent(v101);
              }
              if ( P )
                ExFreePoolWithTag(P, 0);
              return;
            }
          }
          else
          {
            v74 = 3221225485LL;
          }
          FilterById = WfpReportSysErrorAsHResult(v69, "RtlStringCbCopyW", v74);
          if ( !FilterById )
          {
LABEL_221:
            v46 = v92;
            goto LABEL_222;
          }
LABEL_219:
          if ( P )
          {
            WfpPoolFree((void **)&v100);
            P = 0LL;
          }
          goto LABEL_221;
        default:
          goto LABEL_66;
      }
    }
  }
}
