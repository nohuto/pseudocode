/*
 * XREFs of IndicateDropAudit
 * Callers:
 *     IndicateDropAuditNoDiscard
 *     ShimIndicateDiscard
 *     ShimIndicateDiscardNoClassify
 *     WfpAlepAuthorizeReceive
 *     WfpAlepReauthorizeInboundConnection
 *     WfpInTransportShimV4Discard
 *     WfpNlShimLogShimPacketDrop
 * Callees:
 *     __security_check_cookie
 *     ConvertFieldToUnicodeString
 *     GetFlagsField
 *     GetLocalAddressTypeField
 *     GetSecurityAttributeFqbnValueField
 *     GetUserIdField
 *     LayerToAddressFamily
 *     LayerToProtocol
 *     memset
 *     WfpPoolFree
 *     WfpReportError
 *     WfpReportSysErrorAsHResult
 *     WfpReportSysErrorAsNtStatus
 */

void __fastcall IndicateDropAudit(__int16 a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  int v6; // esi
  int v8; // r12d
  __int128 v9; // xmm0
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  unsigned __int16 v13; // di
  unsigned __int16 v14; // bx
  unsigned __int16 v15; // r14
  unsigned __int16 v16; // r8
  unsigned __int16 v17; // r9
  unsigned __int16 v18; // r10
  unsigned __int16 v19; // r11
  unsigned __int16 FlagsField; // r15
  int v21; // eax
  unsigned __int16 v22; // si
  __int64 v23; // r8
  __int64 v24; // rdx
  unsigned __int16 v25; // r11
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int16 v29; // r9
  _DWORD *v30; // rdx
  int v31; // eax
  __int64 v32; // rcx
  __int128 v33; // xmm0
  __int16 v34; // ax
  __int16 v35; // r10
  _DWORD *v36; // rdx
  int v37; // eax
  __int64 v38; // rcx
  __int128 v39; // xmm0
  __int16 v40; // ax
  __int16 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // r15
  __int64 v44; // rdx
  __int64 v45; // rax
  _QWORD *v46; // rax
  int v47; // ebx
  int v48; // r14d
  __int64 v49; // rax
  unsigned __int16 UserIdField; // ax
  __int16 v51; // r10
  __int64 v52; // rdi
  unsigned __int16 v53; // ax
  __int64 v54; // rdx
  unsigned __int16 v55; // r8
  unsigned __int16 v56; // ax
  __int64 v57; // rdx
  __int64 v58; // rdx
  int v59; // edx
  int v60; // eax
  __int64 FilterById; // r15
  __int64 v62; // rbx
  __int64 v63; // rbx
  __int64 v64; // rcx
  __int64 v65; // r14
  unsigned int *v66; // rax
  const wchar_t *v67; // r14
  SIZE_T v68; // rdx
  int v69; // eax
  unsigned __int64 v70; // rbx
  WCHAR *v71; // rcx
  const WCHAR *v72; // r9
  __int64 v73; // rax
  unsigned __int64 v74; // rbx
  unsigned __int64 v75; // rdx
  int v76; // r8d
  signed __int64 v77; // r14
  WCHAR v78; // ax
  int v79; // eax
  __int64 v80; // rbx
  __int64 v81; // rdx
  int v82; // ecx
  unsigned __int16 LocalAddressTypeField; // ax
  __int16 v84; // r8
  int v85; // r9d
  __int16 v86; // r10
  __int64 v87; // rax
  unsigned __int16 SecurityAttributeFqbnValueField; // ax
  __int16 v89; // r10
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v93; // [rsp+28h] [rbp-D8h]
  int v94; // [rsp+28h] [rbp-D8h]
  __int64 v95; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v96; // [rsp+38h] [rbp-C8h]
  __int64 v97; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v98; // [rsp+48h] [rbp-B8h]
  PVOID P; // [rsp+50h] [rbp-B0h]
  __int64 v100; // [rsp+58h] [rbp-A8h]
  _DWORD *v101; // [rsp+60h] [rbp-A0h]
  __int128 v102; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v103[53]; // [rsp+80h] [rbp-80h] BYREF

  v6 = a1;
  v96 = a2;
  v100 = a3;
  v101 = a4;
  memset(v103, 0, 0x348uLL);
  v8 = 0;
  LODWORD(v98) = 0;
  P = 0LL;
  if ( *(_WORD *)(a3 + 600) )
  {
    *(_QWORD *)&v103[47] = *(_QWORD *)(a3 + 608);
  }
  v9 = *(_OWORD *)(a3 + 640);
  v10 = *a4;
  *((_QWORD *)&v103[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE1(v103[49]) = *(_BYTE *)(a3 + 592);
  LOWORD(v103[50]) = *(_WORD *)(a3 + 632);
  *((_QWORD *)&v103[49] + 1) = *(_QWORD *)(a3 + 624);
  *(_QWORD *)&v103[52] = *(unsigned int *)(a3 + 80);
  v103[46] = v9;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        v12 = a4[1];
        if ( !v12 || (LODWORD(v103[18]) = -1, v12 == 4) )
        {
          LODWORD(v103[18]) = 5152;
        }
      }
      else if ( !LODWORD(v103[18]) )
      {
        return;
      }
      LODWORD(v97) = v6;
      v13 = 7;
      v14 = -1;
      v15 = 3;
      switch ( v6 )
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
          switch ( v6 )
          {
            case 0:
            case 1:
            case 2:
            case 3:
            case 8:
            case 9:
            case 10:
            case 11:
              v15 = 1;
              goto LABEL_13;
            case 4:
            case 6:
            case 20:
            case 22:
              goto LABEL_29;
            case 12:
            case 13:
            case 14:
            case 15:
              v15 = 2;
              goto LABEL_13;
            case 16:
            case 18:
              goto LABEL_28;
            case 24:
            case 26:
              goto LABEL_30;
            case 28:
            case 30:
              goto LABEL_31;
            case 32:
            case 34:
            case 70:
            case 71:
              goto LABEL_32;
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
              goto LABEL_18;
            case 46:
            case 48:
            case 50:
            case 52:
            case 54:
            case 64:
              goto LABEL_16;
            case 65:
              goto LABEL_14;
            case 66:
            case 67:
            case 85:
            case 86:
              goto LABEL_50;
            case 74:
            case 75:
            case 76:
            case 77:
              goto LABEL_19;
            case 83:
            case 84:
              goto LABEL_48;
            default:
              __fastfail(0x25u);
          }
        case 4:
        case 6:
        case 20:
        case 22:
LABEL_29:
          v15 = 2;
          goto LABEL_33;
        case 16:
        case 18:
LABEL_28:
          v14 = 5;
          goto LABEL_52;
        case 24:
        case 26:
LABEL_30:
          v15 = 2;
          v14 = 5;
          goto LABEL_52;
        case 28:
        case 30:
LABEL_31:
          v14 = 6;
          goto LABEL_52;
        case 32:
        case 34:
        case 70:
        case 71:
LABEL_32:
          v15 = 1;
LABEL_33:
          switch ( v6 )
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
            case 32:
            case 34:
              switch ( v6 )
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
                  goto LABEL_24;
                case 12:
                case 13:
                case 14:
                case 15:
                  v14 = 5;
                  goto LABEL_24;
                case 16:
                case 18:
                case 24:
                case 26:
                  goto LABEL_28;
                case 20:
                case 22:
                  goto LABEL_34;
                case 28:
                case 30:
                  goto LABEL_31;
                case 44:
                case 46:
                case 48:
                case 50:
                case 52:
                case 54:
                case 64:
                  goto LABEL_17;
                case 65:
                  goto LABEL_15;
                case 66:
                case 67:
                case 85:
                case 86:
                  goto LABEL_51;
                case 70:
                case 71:
                  goto LABEL_35;
                case 74:
                case 75:
                case 76:
                case 77:
                  goto LABEL_20;
                case 83:
                case 84:
                  goto LABEL_49;
                default:
                  __fastfail(0x25u);
              }
            case 16:
            case 18:
            case 24:
            case 26:
              goto LABEL_28;
            case 20:
            case 22:
LABEL_34:
              v14 = 4;
              goto LABEL_52;
            case 28:
            case 30:
              goto LABEL_31;
            case 36:
            case 38:
            case 40:
            case 42:
            case 62:
            case 63:
            case 68:
            case 69:
              goto LABEL_24;
            case 44:
            case 46:
            case 48:
            case 50:
            case 52:
            case 54:
            case 64:
              goto LABEL_17;
            case 65:
              goto LABEL_15;
            case 66:
            case 67:
            case 85:
            case 86:
              goto LABEL_51;
            case 70:
            case 71:
LABEL_35:
              v14 = 3;
              goto LABEL_52;
            case 74:
            case 75:
            case 76:
            case 77:
              goto LABEL_20;
            case 83:
            case 84:
              goto LABEL_49;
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
          v15 = -1;
LABEL_13:
          switch ( v6 )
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
              goto LABEL_33;
            case 16:
            case 18:
            case 24:
            case 26:
              goto LABEL_28;
            case 28:
            case 30:
              goto LABEL_31;
            case 36:
            case 38:
            case 62:
            case 63:
            case 68:
            case 69:
LABEL_24:
              FlagsField = GetFlagsField(v6);
              v21 = v6 - 72;
              goto LABEL_25;
            case 44:
            case 46:
            case 48:
            case 50:
            case 52:
            case 54:
            case 64:
              goto LABEL_17;
            case 65:
              goto LABEL_15;
            case 66:
            case 67:
            case 85:
            case 86:
              goto LABEL_51;
            case 74:
            case 75:
            case 76:
            case 77:
              goto LABEL_20;
            case 83:
            case 84:
              goto LABEL_49;
            default:
              __fastfail(0x25u);
          }
        case 44:
LABEL_18:
          v15 = 6;
          v14 = 7;
          goto LABEL_52;
        case 46:
        case 48:
        case 50:
        case 52:
        case 54:
        case 64:
LABEL_16:
          v15 = 6;
LABEL_17:
          v14 = 7;
          goto LABEL_52;
        case 65:
LABEL_14:
          v15 = 6;
LABEL_15:
          v14 = 7;
          goto LABEL_52;
        case 66:
        case 67:
        case 85:
        case 86:
LABEL_50:
          v15 = 6;
LABEL_51:
          v14 = 8;
          goto LABEL_52;
        case 74:
        case 75:
        case 76:
        case 77:
LABEL_19:
          v15 = 1;
LABEL_20:
          v14 = 4;
          FlagsField = GetFlagsField(v6);
          v21 = v6 - 72;
          break;
        case 83:
        case 84:
LABEL_48:
          v15 = 8;
LABEL_49:
          v14 = 9;
LABEL_52:
          FlagsField = GetFlagsField(v6);
LABEL_53:
          v22 = -1;
          switch ( (int)v97 )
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
              v13 = 3;
              goto LABEL_40;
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
              v13 = 6;
              goto LABEL_40;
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
              goto LABEL_39;
            case 28:
            case 30:
            case 36:
            case 38:
              goto LABEL_40;
            case 40:
            case 42:
              v13 = 5;
              goto LABEL_40;
            case 44:
            case 46:
              v13 = 10;
              goto LABEL_40;
            case 48:
            case 50:
            case 52:
            case 54:
              v13 = 11;
              goto LABEL_40;
            case 64:
            case 65:
              v13 = 8;
              goto LABEL_40;
            case 70:
            case 71:
              v13 = v16;
              goto LABEL_40;
            default:
              goto LABEL_252;
          }
        default:
          __fastfail(0x25u);
      }
LABEL_25:
      switch ( v21 )
      {
        case 0:
        case 1:
LABEL_252:
          __fastfail(0x25u);
        case 2:
        case 3:
        case 4:
        case 5:
          v22 = 7;
LABEL_39:
          v13 = -1;
LABEL_40:
          if ( v19 == 0xFFFF )
          {
            v26 = LayerToProtocol(a1);
            v23 = v96;
            LODWORD(v103[17]) = v26;
          }
          else
          {
            v23 = v96;
            v24 = *(_QWORD *)(v96 + 8) + 16LL * v19;
            if ( *(_DWORD *)v24 )
            {
              if ( *(_DWORD *)v24 == 1 )
              {
                v25 = a1;
                LODWORD(v103[17]) = *(unsigned __int8 *)(v24 + 8);
              }
              else if ( *(_DWORD *)v24 == 2 )
              {
                v25 = a1;
                LODWORD(v103[17]) = *(unsigned __int16 *)(v24 + 8);
              }
              else
              {
                v25 = a1;
                if ( *(_DWORD *)v24 == 3 )
                {
                  LODWORD(v103[17]) = *(_DWORD *)(v24 + 8);
                }
                else
                {
                  *(_QWORD *)&v103[17] = *(_QWORD *)(v24 + 8);
                }
              }
            }
            else
            {
              v25 = a1;
              LODWORD(v103[17]) = 0;
            }
          }
          if ( v17 == 0xFFFF || (v27 = *(_QWORD *)(v23 + 8) + 16LL * v17, !*(_DWORD *)v27) )
          {
            LOWORD(v93) = 0;
          }
          else
          {
            switch ( *(_DWORD *)v27 )
            {
              case 1:
                LOWORD(v93) = *(unsigned __int8 *)(v27 + 8);
                break;
              case 2:
                LOWORD(v93) = *(_WORD *)(v27 + 8);
                break;
              case 3:
                LODWORD(v93) = *(_DWORD *)(v27 + 8);
                break;
              default:
                v93 = *(_QWORD *)(v27 + 8);
                break;
            }
          }
          if ( v14 == 0xFFFF || (v28 = *(_QWORD *)(v23 + 8) + 16LL * v14, !*(_DWORD *)v28) )
          {
            LODWORD(v95) = 0;
          }
          else
          {
            switch ( *(_DWORD *)v28 )
            {
              case 1:
                LODWORD(v95) = *(unsigned __int8 *)(v28 + 8);
                break;
              case 2:
                LODWORD(v95) = *(unsigned __int16 *)(v28 + 8);
                break;
              case 3:
                LODWORD(v95) = *(_DWORD *)(v28 + 8);
                break;
              default:
                v95 = *(_QWORD *)(v28 + 8);
                break;
            }
          }
          v102 = 0LL;
          v29 = 23;
          if ( v18 == 0xFFFF || (v30 = (_DWORD *)(*(_QWORD *)(v23 + 8) + 16LL * v18), (v31 = *v30) == 0) )
          {
            v34 = LayerToAddressFamily(v25);
            v23 = v96;
            WORD4(v103[0]) = 2;
            if ( v34 != 2 )
            {
              WORD4(v103[0]) = v29;
            }
          }
          else if ( v31 == 3 )
          {
            WORD5(v103[0]) = __ROR2__(v93, 8);
            WORD4(v103[0]) = 2;
            HIDWORD(v103[0]) = _byteswap_ulong(v30[2]);
          }
          else if ( v31 == 11 )
          {
            WORD4(v103[0]) = 23;
            v33 = *(_OWORD *)*((_QWORD *)v30 + 1);
            WORD5(v103[0]) = __ROR2__(v93, 8);
            v103[1] = v33;
          }
          else
          {
            WORD4(v103[0]) = 33;
            v32 = *((_QWORD *)v30 + 1);
            *(_DWORD *)((char *)v103 + 10) = *(_DWORD *)v32;
            HIWORD(v103[0]) = *(_WORD *)(v32 + 4);
          }
          v35 = -1;
          v102 = 0LL;
          if ( v15 == 0xFFFF || (v36 = (_DWORD *)(*(_QWORD *)(v23 + 8) + 16LL * v15), (v37 = *v36) == 0) )
          {
            v40 = LayerToAddressFamily(v25);
            WORD4(v103[8]) = 2;
            if ( v40 != 2 )
            {
              WORD4(v103[8]) = v41;
            }
          }
          else if ( v37 == 3 )
          {
            WORD5(v103[8]) = __ROR2__(v95, 8);
            WORD4(v103[8]) = 2;
            HIDWORD(v103[8]) = _byteswap_ulong(v36[2]);
          }
          else if ( v37 == 11 )
          {
            WORD4(v103[8]) = v29;
            v39 = *(_OWORD *)*((_QWORD *)v36 + 1);
            WORD5(v103[8]) = __ROR2__(v95, 8);
            v103[9] = v39;
          }
          else
          {
            WORD4(v103[8]) = 33;
            v38 = *((_QWORD *)v36 + 1);
            *(_DWORD *)((char *)&v103[8] + 10) = *(_DWORD *)v38;
            HIWORD(v103[8]) = *(_WORD *)(v38 + 4);
          }
          if ( v35 == FlagsField )
          {
            v43 = v96;
          }
          else
          {
            v42 = FlagsField;
            v43 = v96;
            v44 = *(_QWORD *)(v96 + 8) + 16 * v42;
            if ( *(_DWORD *)v44 )
            {
              switch ( *(_DWORD *)v44 )
              {
                case 1:
                  LODWORD(v98) = *(unsigned __int8 *)(v44 + 8);
                  break;
                case 2:
                  LODWORD(v98) = *(unsigned __int16 *)(v44 + 8);
                  break;
                case 3:
                  LODWORD(v98) = *(_DWORD *)(v44 + 8);
                  break;
                default:
                  v98 = *(_QWORD *)(v44 + 8);
                  break;
              }
            }
          }
          if ( v13 != v35 )
          {
            v45 = *(_QWORD *)(v43 + 8);
            if ( *(_DWORD *)(v45 + 16LL * v13) )
            {
              v46 = *(_QWORD **)(v45 + 16LL * v13 + 8);
              if ( v46 )
              {
                *((_QWORD *)&v103[23] + 1) = *v46;
              }
            }
          }
          v47 = v25;
          v48 = v25 - 36;
          v94 = v48;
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
              switch ( (int)v97 )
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
                  v49 = *(_QWORD *)(v43 + 8);
                  *(_OWORD *)((char *)&v103[18] + 8) = 0LL;
                  RtlInitUnicodeString(
                    (PUNICODE_STRING)((char *)&v103[18] + 8),
                    *(PCWSTR *)(*(_QWORD *)(v49 + 8) + 8LL));
                  v25 = a1;
                  break;
                default:
                  __fastfail(0x25u);
              }
              goto LABEL_121;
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
LABEL_121:
              switch ( v48 )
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
                  *((_QWORD *)&v103[19] + 1) = 0LL;
                  if ( UserIdField != v51 )
                  {
                    *((_QWORD *)&v103[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v43 + 8)
                                                                                       + 16LL * UserIdField
                                                                                       + 8)
                                                                           + 8LL)
                                                             + 8LL);
                  }
                  break;
                default:
                  goto LABEL_125;
              }
              break;
            default:
              break;
          }
LABEL_125:
          if ( ((v47 - 44) & 0xFFFFFFF9) != 0 )
          {
            v52 = v25;
            *(_QWORD *)&v103[24] = 0LL;
            DWORD2(v103[24]) = 0;
            switch ( v25 )
            {
              case 0u:
              case 1u:
              case 2u:
              case 3u:
                HIDWORD(v103[24]) = 14592;
                break;
              case 4u:
                HIDWORD(v103[24]) = 14593;
                break;
              default:
                __fastfail(0x25u);
            }
          }
          else
          {
            if ( v25 == 44 || v25 == 46 )
            {
              v53 = 29;
            }
            else
            {
              v53 = 28;
            }
            v54 = *(_QWORD *)(v43 + 8) + 16LL * v53;
            if ( *(_DWORD *)v54 )
            {
              switch ( *(_DWORD *)v54 )
              {
                case 1:
                  LODWORD(v103[24]) = *(unsigned __int8 *)(v54 + 8);
                  break;
                case 2:
                  LODWORD(v103[24]) = *(unsigned __int16 *)(v54 + 8);
                  break;
                case 3:
                  LODWORD(v103[24]) = *(_DWORD *)(v54 + 8);
                  break;
                default:
                  *(_QWORD *)&v103[24] = *(_QWORD *)(v54 + 8);
                  break;
              }
            }
            else
            {
              LODWORD(v103[24]) = 0;
            }
            v55 = 27;
            if ( v25 == 44 || v25 == 46 )
            {
              v56 = 27;
            }
            else
            {
              v56 = 26;
            }
            v57 = *(_QWORD *)(v43 + 8) + 16LL * v56;
            if ( *(_DWORD *)v57 )
            {
              switch ( *(_DWORD *)v57 )
              {
                case 1:
                  DWORD1(v103[24]) = *(unsigned __int8 *)(v57 + 8);
                  break;
                case 2:
                  DWORD1(v103[24]) = *(unsigned __int16 *)(v57 + 8);
                  break;
                case 3:
                  DWORD1(v103[24]) = *(_DWORD *)(v57 + 8);
                  break;
                default:
                  *(_QWORD *)((char *)&v103[24] + 4) = *(_QWORD *)(v57 + 8);
                  break;
              }
            }
            else
            {
              DWORD1(v103[24]) = 0;
            }
            if ( v25 == 44 || v25 == 46 )
            {
              v55 = 28;
            }
            v58 = *(_QWORD *)(v43 + 8) + 16LL * v55;
            if ( *(_DWORD *)v58 )
            {
              switch ( *(_DWORD *)v58 )
              {
                case 1:
                  DWORD2(v103[24]) = *(unsigned __int8 *)(v58 + 8);
                  break;
                case 2:
                  DWORD2(v103[24]) = *(unsigned __int16 *)(v58 + 8);
                  break;
                case 3:
                  DWORD2(v103[24]) = *(_DWORD *)(v58 + 8);
                  break;
                default:
                  *((_QWORD *)&v103[24] + 1) = *(_QWORD *)(v58 + 8);
                  break;
              }
            }
            else
            {
              DWORD2(v103[24]) = 0;
            }
            v59 = *(_DWORD *)(v100 + 140);
            if ( v59 == 1 )
            {
              HIDWORD(v103[24]) = 14592;
            }
            else
            {
              v60 = HIDWORD(v103[24]);
              if ( !v59 )
              {
                v60 = 14593;
              }
              HIDWORD(v103[24]) = v60;
            }
            v52 = v25;
            if ( (v47 == 48 || v47 == 50) && *(_DWORD *)(*(_QWORD *)(v43 + 8) + 560LL) == 12 )
            {
              ConvertFieldToUnicodeString(0x23u, v43, (UNICODE_STRING *)&v103[48]);
            }
          }
          *((_QWORD *)&v103[16] + 1) = v52;
          FilterById = 0LL;
          LODWORD(v103[0]) = 1;
          v62 = *((_QWORD *)v101 + 1);
          DWORD1(v103[21]) = *(_DWORD *)(v100 + 280);
          v63 = v62 & 0xFFFFFFFFFFFFLL;
          v95 = 0LL;
          *((_QWORD *)&v103[17] + 1) = v63;
          WORD4(v103[21]) = 16;
          *(_QWORD *)&v103[23] = a5;
          v97 = 0LL;
          RtlInitUnicodeString((PUNICODE_STRING)((char *)&v103[50] + 8), L"Unknown");
          if ( !v63 )
          {
            goto LABEL_209;
          }
          FilterById = KfdFindFilterById((unsigned __int16)v52, v63, (__int64)&v95, (__int64)&v97);
          if ( FilterById )
          {
            goto LABEL_209;
          }
          v64 = v95;
          if ( !v95 )
          {
            goto LABEL_209;
          }
          v65 = *(_QWORD *)(v95 + 56);
          if ( !v65 )
          {
            goto LABEL_202;
          }
          if ( (*(_BYTE *)(v95 + 26) & 0x40) != 0 && *(_DWORD *)(v65 + 64) == 8 )
          {
            v66 = *(unsigned int **)(v65 + 72);
            v67 = (const wchar_t *)*((_QWORD *)v66 + 1);
            v68 = *v66;
          }
          else
          {
            v67 = *(const wchar_t **)(v65 + 16);
            if ( v67 )
            {
              v69 = wcsnlen(v67, 0x100uLL);
              v64 = v95;
            }
            else
            {
              v69 = 0;
            }
            v68 = (unsigned int)(2 * v69 + 2);
          }
          if ( !v67 || (unsigned int)v68 <= 2 )
          {
            goto LABEL_202;
          }
          v70 = (unsigned int)v68;
          FilterById = 0LL;
          P = ExAllocatePool2(POOL_FLAG_NON_PAGED, v68, 'KelA');
          v72 = (const WCHAR *)P;
          *(_QWORD *)&v102 = P;
          if ( !P )
          {
            v73 = WfpReportSysErrorAsNtStatus((__int64)v71, "ExAllocatePool2", -1073741801);
            v72 = (const WCHAR *)P;
            FilterById = v73;
          }
          if ( FilterById )
          {
            WfpReportError(FilterById, "WfpPoolAllocNonPaged");
            goto LABEL_206;
          }
          v74 = v70 >> 1;
          if ( v74 )
          {
            v71 = (WCHAR *)v72;
            v75 = 2147483646 - v74;
            v76 = 0;
            v77 = (char *)v67 - (char *)v72;
            while ( v75 + v74 )
            {
              v78 = *(WCHAR *)((char *)v71 + v77);
              if ( !v78 )
              {
                break;
              }
              *v71++ = v78;
              if ( !--v74 )
              {
                --v71;
                v76 = -2147483643;
                break;
              }
            }
            *v71 = 0;
            if ( v76 >= 0 )
            {
              RtlInitUnicodeString((PUNICODE_STRING)((char *)&v103[50] + 8), v72);
              v64 = v95;
LABEL_202:
              v48 = v94;
              if ( v64 )
              {
                BYTE12(v103[51]) = *(_BYTE *)(v64 + 26) & 0x80;
              }
LABEL_209:
              if ( v97 )
              {
                KfdReleaseFilterContext();
              }
              if ( !FilterById )
              {
                v79 = v103[25];
                v80 = v96;
                if ( (v98 & 1) != 0 )
                {
                  v79 = 1;
                }
                LODWORD(v103[25]) = v79;
                if ( v22 != 0xFFFF )
                {
                  v81 = *(_QWORD *)(v96 + 8) + 16LL * v22;
                  *(_QWORD *)&v103[43] = *(_QWORD *)(*(_QWORD *)(v81 + 8) + 8LL);
                  WORD4(v103[42]) = **(_WORD **)(v81 + 8);
                }
                if ( (*(_DWORD *)v100 & 0x20) != 0 )
                {
                  *(_QWORD *)&v103[22] = *(_QWORD *)(v100 + 64);
                }
                v82 = *(_DWORD *)(v100 + 224);
                if ( (v82 & 4) != 0 )
                {
                  DWORD2(v103[43]) = *(_DWORD *)(v100 + 240);
                }
                if ( (v82 & 0x20) != 0 )
                {
                  HIDWORD(v103[43]) = *(_DWORD *)(v100 + 248);
                }
                if ( LODWORD(v103[18]) == 5152 )
                {
                  KfdAuditEvent((__int64)v103);
                }
                DWORD2(v103[22]) = 0;
                if ( WPP_GLOBAL_Control->Level < 4u || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0 )
                {
                  switch ( v52 )
                  {
                    case 0LL:
                    case 1LL:
                    case 2LL:
                    case 3LL:
                      LocalAddressTypeField = GetLocalAddressTypeField(a1);
                      if ( LocalAddressTypeField != v86 )
                      {
                        v87 = *(_QWORD *)(v80 + 8) + 16LL * LocalAddressTypeField;
                        if ( *(_BYTE *)(v87 + 8) == 3 )
                        {
                          v8 = v85;
                        }
                        DWORD2(v103[22]) = v8;
                        if ( *(_BYTE *)(v87 + 8) == 4 )
                        {
                          v8 = 2;
                        }
                        if ( v101[1] == 4 )
                        {
                          v8 = 32;
                        }
                        DWORD2(v103[22]) = v8;
                      }
                      goto LABEL_236;
                    case 4LL:
                      break;
                    default:
                      __fastfail(0x25u);
                  }
                }
                v84 = a1;
LABEL_236:
                switch ( v84 )
                {
                  case '0':
                  case '2':
                    *((_QWORD *)&v103[44] + 1) = *(_QWORD *)(*(_QWORD *)(v80 + 8) + 536LL);
                    break;
                  case ',':
                    *((_QWORD *)&v103[44] + 1) = *(_QWORD *)(*(_QWORD *)(v80 + 8) + 520LL);
                    break;
                  case '.':
                    *((_QWORD *)&v103[44] + 1) = *(_QWORD *)(*(_QWORD *)(v80 + 8) + 520LL);
                    break;
                }
                switch ( v48 )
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
                    SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(v84);
                    if ( SecurityAttributeFqbnValueField != v89 )
                    {
                      v90 = *(_QWORD *)(v80 + 8) + 16LL * SecurityAttributeFqbnValueField;
                      v91 = *(_QWORD *)(v90 + 8);
                      if ( *(_DWORD *)v91 )
                      {
                        *((_QWORD *)&v103[45] + 1) = *(_QWORD *)(v91 + 8) + 8LL;
                        *(_QWORD *)&v103[45] = **(unsigned __int8 **)(*(_QWORD *)(v90 + 8) + 8LL);
                      }
                    }
                    break;
                  default:
                    break;
                }
                LOBYTE(v103[44]) = 1;
                KfdDiagnoseEvent(v103);
              }
              if ( P )
              {
                ExFreePoolWithTag(P, 0);
              }
              return;
            }
          }
          else
          {
            v76 = -1073741811;
          }
          FilterById = WfpReportSysErrorAsHResult((__int64)v71, "RtlStringCbCopyW", v76);
          if ( !FilterById )
          {
LABEL_208:
            v48 = v94;
            goto LABEL_209;
          }
LABEL_206:
          if ( P )
          {
            WfpPoolFree((void **)&v102);
            P = 0LL;
          }
          goto LABEL_208;
        default:
          goto LABEL_53;
      }
    }
  }
}
