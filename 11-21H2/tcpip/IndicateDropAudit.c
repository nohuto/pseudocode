/*
 * XREFs of IndicateDropAudit @ 0x1C00190A0
 * Callers:
 *     ShimIndicateDiscardNoClassify @ 0x1C00021C8 (ShimIndicateDiscardNoClassify.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0015B68 (WfpAlepAuthorizeReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C0018C00 (WfpInTransportShimV4Discard.c)
 *     ShimIndicateDiscard @ 0x1C001C168 (ShimIndicateDiscard.c)
 *     IndicateDropAuditNoDiscard @ 0x1C01510BC (IndicateDropAuditNoDiscard.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0153D10 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     ConvertFieldToUnicodeString @ 0x1C0150464 (ConvertFieldToUnicodeString.c)
 *     WfpReportSysErrorAsHResult @ 0x1C016EC6C (WfpReportSysErrorAsHResult.c)
 */

void __fastcall IndicateDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3, int *a4, __int64 a5)
{
  int v6; // edi
  __int128 v8; // xmm0
  int v9; // eax
  int v10; // eax
  int v11; // r14d
  int v12; // kr00_4
  unsigned __int16 v13; // di
  unsigned __int16 v14; // dx
  unsigned __int16 v15; // r13
  unsigned __int16 v16; // r15
  unsigned __int16 v17; // r12
  unsigned __int16 v18; // si
  unsigned __int16 v19; // r14
  int v20; // r11d
  int v21; // eax
  int v22; // eax
  unsigned __int16 v23; // r9
  __int64 v24; // rbx
  __int64 v25; // r8
  unsigned __int16 v26; // si
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // rdx
  int v30; // edi
  _DWORD *v31; // rdx
  int v32; // eax
  __int64 v33; // rcx
  __int128 v34; // xmm0
  _DWORD *v35; // rdx
  int v36; // eax
  __int64 v37; // rcx
  __int128 v38; // xmm0
  __int64 v39; // rdx
  int v40; // eax
  __int64 v41; // rax
  _QWORD *v42; // rax
  int v43; // ebx
  int v44; // r15d
  __int64 v45; // r14
  __int64 v46; // rax
  __int64 v47; // rsi
  __int64 v48; // rax
  __int64 v49; // r9
  int v50; // ecx
  __int64 v51; // rdx
  int v52; // ecx
  int v53; // ecx
  __int64 v54; // r8
  __int64 v55; // rdx
  int v56; // ecx
  int v57; // ecx
  int v58; // ecx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // edx
  int v63; // eax
  int v64; // eax
  __int64 FilterById; // rsi
  __int64 v66; // rbx
  __int64 v67; // rcx
  __int64 v68; // rdi
  unsigned int *v69; // rax
  const wchar_t *v70; // rdi
  __int64 v71; // rdx
  int v72; // eax
  unsigned __int64 v73; // rbx
  WCHAR *v74; // rcx
  const WCHAR *v75; // r9
  __int64 v76; // rax
  unsigned __int64 v77; // rbx
  __int64 v78; // r8
  unsigned __int64 v79; // rdx
  signed __int64 v80; // rdi
  WCHAR v81; // ax
  int v82; // eax
  __int64 v83; // rbx
  __int64 v84; // rdx
  int v85; // ecx
  int v86; // edx
  unsigned __int16 v87; // ax
  __int64 v88; // rcx
  char v89; // al
  __int64 v90; // rcx
  unsigned __int16 v91; // ax
  __int64 v92; // rcx
  __int64 v93; // rax
  int v94; // [rsp+20h] [rbp-E0h]
  __int64 v96; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v97; // [rsp+30h] [rbp-D0h]
  __int64 v98; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v99; // [rsp+40h] [rbp-C0h]
  __int64 v100; // [rsp+48h] [rbp-B8h]
  PVOID P; // [rsp+50h] [rbp-B0h]
  int *v102; // [rsp+58h] [rbp-A8h]
  __int128 v103; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v104[52]; // [rsp+70h] [rbp-90h] BYREF

  v6 = (__int16)a1;
  v97 = a2;
  v99 = a3;
  v102 = a4;
  memset(v104, 0, sizeof(v104));
  LODWORD(v100) = 0;
  P = 0LL;
  if ( *(_WORD *)(a3 + 600) )
    *(_QWORD *)&v104[47] = *(_QWORD *)(a3 + 608);
  v8 = *(_OWORD *)(a3 + 640);
  *((_QWORD *)&v104[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE1(v104[49]) = *(_BYTE *)(a3 + 592);
  LOWORD(v104[50]) = *(_WORD *)(a3 + 632);
  *((_QWORD *)&v104[49] + 1) = *(_QWORD *)(a3 + 624);
  v9 = *a4;
  v104[46] = v8;
  if ( v9 < 0 )
    goto LABEL_9;
  if ( v9 <= 1 )
    return;
  if ( v9 == 2 )
  {
    v10 = 5152;
    if ( (a4[1] & 0xFFFFFFFB) != 0 )
      v10 = -1;
    LODWORD(v104[18]) = v10;
  }
  else
  {
LABEL_9:
    if ( !LODWORD(v104[18]) )
      return;
  }
  v11 = v6;
  v94 = v6;
  v12 = v6;
  v13 = 6;
  v14 = 2;
  v15 = 7;
  switch ( v12 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 8:
    case 9:
    case 10:
    case 11:
      v16 = 0;
      goto LABEL_57;
    case 4:
    case 6:
    case 20:
    case 22:
      v16 = 0;
LABEL_75:
      v17 = 2;
      goto LABEL_87;
    case 12:
    case 13:
    case 14:
    case 15:
      v16 = 1;
LABEL_57:
      switch ( v11 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 8:
        case 9:
        case 10:
        case 11:
          v17 = 1;
          goto LABEL_13;
        case 4:
        case 6:
        case 20:
        case 22:
          goto LABEL_75;
        case 12:
        case 13:
        case 14:
        case 15:
          v17 = 2;
          goto LABEL_13;
        case 16:
        case 18:
          goto LABEL_69;
        case 24:
        case 26:
          goto LABEL_77;
        case 28:
        case 30:
          goto LABEL_81;
        case 32:
        case 34:
        case 70:
        case 71:
          goto LABEL_86;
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
          goto LABEL_34;
        case 46:
          goto LABEL_38;
        case 48:
        case 50:
          goto LABEL_30;
        case 52:
        case 54:
          goto LABEL_40;
        case 64:
          goto LABEL_16;
        case 65:
          goto LABEL_22;
        case 66:
        case 67:
          goto LABEL_26;
        case 74:
        case 75:
          goto LABEL_45;
        case 76:
        case 77:
          goto LABEL_51;
        case 83:
        case 84:
          goto LABEL_129;
        default:
          __fastfail(0x25u);
      }
    case 16:
    case 18:
      v16 = 1;
LABEL_69:
      v17 = 3;
LABEL_70:
      v18 = 0;
LABEL_71:
      v14 = 4;
LABEL_72:
      v13 = 5;
LABEL_73:
      v20 = v94;
      v19 = 10;
      v23 = 6;
      goto LABEL_136;
    case 24:
    case 26:
      v16 = 1;
LABEL_77:
      v17 = 2;
LABEL_78:
      v18 = 0;
LABEL_79:
      v13 = 5;
      v14 = 4;
LABEL_107:
      v20 = v94;
      v19 = 10;
      v23 = 6;
      goto LABEL_136;
    case 28:
    case 30:
      v16 = 1;
LABEL_81:
      v17 = 3;
LABEL_82:
      v18 = 0;
LABEL_83:
      v14 = 5;
LABEL_84:
      v19 = 18;
      goto LABEL_134;
    case 32:
    case 34:
    case 70:
    case 71:
      v16 = 0;
LABEL_86:
      v17 = 1;
LABEL_87:
      v18 = -1;
LABEL_88:
      switch ( v11 )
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
          v14 = -1;
          goto LABEL_94;
        case 12:
        case 13:
        case 14:
        case 15:
          v14 = 4;
LABEL_94:
          switch ( v11 )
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
              goto LABEL_62;
            case 12:
            case 13:
            case 14:
            case 15:
              v13 = 5;
              goto LABEL_63;
            case 16:
            case 18:
              goto LABEL_72;
            case 20:
            case 22:
              goto LABEL_91;
            case 24:
            case 26:
              v13 = 5;
              goto LABEL_107;
            case 28:
            case 30:
              goto LABEL_84;
            case 44:
            case 46:
              v13 = 7;
              goto LABEL_114;
            case 48:
            case 50:
              v13 = 7;
              goto LABEL_113;
            case 52:
            case 54:
              v13 = 7;
              goto LABEL_109;
            case 64:
              goto LABEL_19;
            case 65:
              v13 = 7;
              goto LABEL_112;
            case 66:
            case 67:
              v13 = 8;
              goto LABEL_112;
            case 70:
            case 71:
              goto LABEL_102;
            case 74:
            case 75:
              goto LABEL_48;
            case 76:
            case 77:
              goto LABEL_54;
            case 83:
            case 84:
              goto LABEL_132;
            default:
              __fastfail(0x25u);
          }
        case 16:
        case 18:
          goto LABEL_71;
        case 20:
        case 22:
          v14 = 3;
LABEL_91:
          v13 = 4;
LABEL_92:
          v20 = v94;
          v23 = 6;
          v19 = 6;
          goto LABEL_136;
        case 24:
        case 26:
          goto LABEL_79;
        case 28:
        case 30:
          goto LABEL_83;
        case 36:
        case 38:
        case 40:
        case 42:
        case 62:
        case 63:
        case 68:
        case 69:
          goto LABEL_61;
        case 44:
        case 46:
          goto LABEL_36;
        case 48:
        case 50:
          goto LABEL_32;
        case 52:
        case 54:
          goto LABEL_42;
        case 64:
          goto LABEL_18;
        case 65:
          goto LABEL_24;
        case 66:
        case 67:
          goto LABEL_28;
        case 70:
        case 71:
LABEL_102:
          v13 = 3;
LABEL_103:
          v19 = 8;
          goto LABEL_134;
        case 74:
        case 75:
          goto LABEL_47;
        case 76:
        case 77:
          goto LABEL_53;
        case 83:
        case 84:
          goto LABEL_131;
        default:
          __fastfail(0x25u);
      }
    case 36:
    case 40:
    case 42:
    case 62:
    case 63:
    case 68:
    case 69:
      v16 = 2;
      goto LABEL_12;
    case 38:
      v16 = 2;
LABEL_12:
      v17 = -1;
LABEL_13:
      switch ( v11 )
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
        case 20:
        case 22:
        case 32:
        case 34:
        case 40:
        case 42:
        case 70:
        case 71:
          goto LABEL_87;
        case 12:
        case 13:
        case 14:
        case 15:
          v18 = 0;
          goto LABEL_88;
        case 16:
        case 18:
          goto LABEL_70;
        case 24:
        case 26:
          goto LABEL_78;
        case 28:
        case 30:
          goto LABEL_82;
        case 36:
        case 62:
        case 63:
        case 68:
        case 69:
          v18 = 5;
          goto LABEL_61;
        case 38:
          v18 = 5;
LABEL_61:
          v14 = 4;
LABEL_62:
          v13 = -1;
LABEL_63:
          v22 = v11;
          switch ( v11 )
          {
            case 0:
            case 1:
            case 2:
            case 3:
              v19 = 6;
              goto LABEL_116;
            case 4:
            case 6:
            case 40:
            case 42:
            case 68:
            case 69:
              v19 = 6;
              v20 = v22;
              v23 = 6;
              goto LABEL_136;
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
              v19 = 9;
              goto LABEL_116;
            case 16:
            case 18:
              goto LABEL_73;
            case 20:
            case 22:
              goto LABEL_92;
            case 24:
            case 26:
              goto LABEL_107;
            case 28:
            case 30:
              goto LABEL_84;
            case 32:
            case 34:
              v19 = 10;
              v20 = v22;
              v23 = 6;
              goto LABEL_136;
            case 36:
            case 38:
              v19 = 8;
              v20 = v22;
              goto LABEL_135;
            case 44:
            case 46:
              goto LABEL_114;
            case 48:
            case 50:
              goto LABEL_113;
            case 52:
            case 54:
              goto LABEL_109;
            case 62:
            case 63:
              v19 = 7;
              v20 = v22;
              goto LABEL_135;
            case 64:
              goto LABEL_20;
            case 65:
            case 66:
            case 67:
              goto LABEL_112;
            case 70:
            case 71:
              goto LABEL_103;
            case 74:
            case 75:
              goto LABEL_49;
            case 76:
            case 77:
              goto LABEL_55;
            case 83:
            case 84:
              goto LABEL_133;
            default:
              v19 = -1;
LABEL_116:
              v20 = v94;
              v21 = v94 - 72;
              break;
          }
          goto LABEL_117;
        case 44:
        case 46:
          goto LABEL_35;
        case 48:
        case 50:
          goto LABEL_31;
        case 52:
        case 54:
          goto LABEL_41;
        case 64:
          goto LABEL_17;
        case 65:
          goto LABEL_23;
        case 66:
        case 67:
          goto LABEL_27;
        case 74:
        case 75:
          goto LABEL_46;
        case 76:
        case 77:
          goto LABEL_52;
        case 83:
        case 84:
          goto LABEL_130;
        default:
          __fastfail(0x25u);
      }
    case 44:
      v16 = 2;
LABEL_34:
      v17 = 6;
LABEL_35:
      v18 = 5;
LABEL_36:
      v13 = 7;
      v14 = 4;
      goto LABEL_114;
    case 46:
      v16 = 2;
LABEL_38:
      v17 = 6;
      v14 = 4;
      v13 = 7;
      v18 = 5;
LABEL_114:
      v20 = v94;
      v19 = 11;
      v23 = 6;
      goto LABEL_136;
    case 48:
    case 50:
      v16 = 2;
LABEL_30:
      v17 = 6;
LABEL_31:
      v18 = 5;
LABEL_32:
      v13 = 7;
      v14 = 4;
LABEL_113:
      v20 = v94;
      v19 = 12;
      v23 = 6;
      goto LABEL_136;
    case 52:
    case 54:
      v16 = 2;
LABEL_40:
      v17 = 6;
LABEL_41:
      v18 = 5;
LABEL_42:
      v13 = 7;
      v14 = 4;
LABEL_109:
      v20 = v94;
      v19 = 15;
      v23 = 6;
      goto LABEL_136;
    case 64:
      v16 = 2;
LABEL_16:
      v17 = 6;
LABEL_17:
      v18 = 5;
LABEL_18:
      v14 = 4;
LABEL_19:
      v13 = 7;
LABEL_20:
      v19 = 9;
      goto LABEL_134;
    case 65:
      v16 = 2;
LABEL_22:
      v17 = 6;
LABEL_23:
      v18 = 5;
LABEL_24:
      v13 = 7;
      v14 = 4;
      goto LABEL_112;
    case 66:
    case 67:
      v16 = 2;
LABEL_26:
      v17 = 6;
LABEL_27:
      v18 = 5;
LABEL_28:
      v13 = 8;
      v14 = 4;
LABEL_112:
      v20 = v94;
      v19 = 9;
      v23 = 6;
      goto LABEL_136;
    case 74:
    case 75:
      v16 = 0;
LABEL_45:
      v17 = 1;
LABEL_46:
      v18 = 2;
LABEL_47:
      v14 = 3;
LABEL_48:
      v13 = 4;
LABEL_49:
      v20 = v94;
      v19 = 12;
      v21 = v94 - 72;
      break;
    case 76:
    case 77:
      v16 = 0;
LABEL_51:
      v17 = 1;
LABEL_52:
      v18 = 2;
LABEL_53:
      v14 = 3;
LABEL_54:
      v13 = 4;
LABEL_55:
      v20 = v94;
      v19 = 15;
      v21 = v94 - 72;
      break;
    case 83:
      v16 = 4;
      goto LABEL_129;
    case 84:
      v16 = 4;
LABEL_129:
      v17 = 8;
LABEL_130:
      v18 = 7;
LABEL_131:
      v14 = 6;
LABEL_132:
      v13 = 9;
LABEL_133:
      v19 = 11;
LABEL_134:
      v20 = v94;
LABEL_135:
      v23 = 6;
LABEL_136:
      v15 = -1;
      switch ( v20 )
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
          v23 = 3;
          goto LABEL_119;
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
          goto LABEL_119;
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
          goto LABEL_118;
        case 28:
        case 30:
        case 36:
        case 38:
          v23 = 7;
          goto LABEL_119;
        case 40:
        case 42:
          v23 = 5;
          goto LABEL_119;
        case 44:
        case 46:
          v23 = 10;
          goto LABEL_119;
        case 48:
        case 50:
        case 52:
        case 54:
          v23 = 11;
          goto LABEL_119;
        case 64:
        case 65:
          v23 = 8;
          goto LABEL_119;
        case 70:
        case 71:
          v23 = 4;
          goto LABEL_119;
        default:
          goto LABEL_357;
      }
    default:
      __fastfail(0x25u);
  }
LABEL_117:
  switch ( v21 )
  {
    case 0:
    case 1:
LABEL_357:
      __fastfail(0x25u);
    case 2:
    case 3:
    case 4:
    case 5:
LABEL_118:
      v23 = -1;
LABEL_119:
      if ( v18 == 0xFFFF )
      {
        v26 = a1;
        switch ( a1 )
        {
          case 0x14u:
          case 0x16u:
          case 0x28u:
          case 0x2Au:
          case 0x46u:
          case 0x47u:
            v24 = v97;
            LODWORD(v104[17]) = 6;
            break;
          case 0x20u:
            v24 = v97;
            LODWORD(v104[17]) = 1;
            break;
          case 0x22u:
            v24 = v97;
            LODWORD(v104[17]) = 58;
            break;
          default:
            v24 = v97;
            goto LABEL_152;
        }
      }
      else
      {
        v24 = v97;
        v25 = v18;
        v26 = a1;
        v27 = *(_QWORD *)(v97 + 8) + 16 * v25;
        if ( *(_DWORD *)v27 )
        {
          switch ( *(_DWORD *)v27 )
          {
            case 1:
              LODWORD(v104[17]) = *(unsigned __int8 *)(v27 + 8);
              break;
            case 2:
              LODWORD(v104[17]) = *(unsigned __int16 *)(v27 + 8);
              break;
            case 3:
              LODWORD(v104[17]) = *(_DWORD *)(v27 + 8);
              break;
            default:
              *(_QWORD *)&v104[17] = *(_QWORD *)(v27 + 8);
              break;
          }
        }
        else
        {
LABEL_152:
          LODWORD(v104[17]) = 0;
        }
      }
      if ( v14 == 0xFFFF || (v28 = *(_QWORD *)(v24 + 8) + 16LL * v14, !*(_DWORD *)v28) )
      {
        LODWORD(v98) = 0;
      }
      else
      {
        switch ( *(_DWORD *)v28 )
        {
          case 1:
            LODWORD(v98) = *(unsigned __int8 *)(v28 + 8);
            break;
          case 2:
            LODWORD(v98) = *(unsigned __int16 *)(v28 + 8);
            break;
          case 3:
            LODWORD(v98) = *(_DWORD *)(v28 + 8);
            break;
          default:
            v98 = *(_QWORD *)(v28 + 8);
            break;
        }
      }
      if ( v13 == 0xFFFF || (v29 = *(_QWORD *)(v24 + 8) + 16LL * v13, !*(_DWORD *)v29) )
      {
        v30 = 0;
        LODWORD(v96) = 0;
      }
      else if ( *(_DWORD *)v29 == 1 )
      {
        v30 = 0;
        LODWORD(v96) = *(unsigned __int8 *)(v29 + 8);
      }
      else if ( *(_DWORD *)v29 == 2 )
      {
        v30 = 0;
        LODWORD(v96) = *(unsigned __int16 *)(v29 + 8);
      }
      else
      {
        v30 = 0;
        if ( *(_DWORD *)v29 == 3 )
          LODWORD(v96) = *(_DWORD *)(v29 + 8);
        else
          v96 = *(_QWORD *)(v29 + 8);
      }
      v103 = 0LL;
      v31 = (_DWORD *)(*(_QWORD *)(v24 + 8) + 16LL * v16);
      v32 = *v31;
      if ( *v31 )
      {
        if ( v32 == 3 )
        {
          WORD5(v104[0]) = __ROR2__(v98, 8);
          WORD4(v104[0]) = 2;
          HIDWORD(v104[0]) = _byteswap_ulong(v31[2]);
        }
        else if ( v32 == 11 )
        {
          WORD4(v104[0]) = 23;
          v34 = *(_OWORD *)*((_QWORD *)v31 + 1);
          WORD5(v104[0]) = __ROR2__(v98, 8);
          v104[1] = v34;
        }
        else
        {
          WORD4(v104[0]) = 33;
          v33 = *((_QWORD *)v31 + 1);
          *(_DWORD *)((char *)v104 + 10) = *(_DWORD *)v33;
          HIWORD(v104[0]) = *(_WORD *)(v33 + 4);
        }
      }
      else
      {
        switch ( v26 )
        {
          case 0u:
          case 4u:
          case 8u:
          case 0xCu:
          case 0x10u:
          case 0x14u:
          case 0x18u:
          case 0x1Cu:
          case 0x20u:
          case 0x24u:
          case 0x28u:
          case 0x2Cu:
          case 0x30u:
          case 0x34u:
          case 0x3Eu:
          case 0x40u:
          case 0x42u:
          case 0x44u:
          case 0x46u:
          case 0x53u:
            WORD4(v104[0]) = 2;
            break;
          default:
            WORD4(v104[0]) = 23;
            break;
        }
      }
      v103 = 0LL;
      if ( v17 == 0xFFFF || (v35 = (_DWORD *)(*(_QWORD *)(v24 + 8) + 16LL * v17), (v36 = *v35) == 0) )
      {
        switch ( v26 )
        {
          case 0u:
          case 4u:
          case 8u:
          case 0xCu:
          case 0x10u:
          case 0x14u:
          case 0x18u:
          case 0x1Cu:
          case 0x20u:
          case 0x24u:
          case 0x28u:
          case 0x2Cu:
          case 0x30u:
          case 0x34u:
          case 0x3Eu:
          case 0x40u:
          case 0x42u:
          case 0x44u:
          case 0x46u:
          case 0x53u:
            WORD4(v104[8]) = 2;
            break;
          default:
            WORD4(v104[8]) = 23;
            break;
        }
      }
      else if ( v36 == 3 )
      {
        WORD5(v104[8]) = __ROR2__(v96, 8);
        WORD4(v104[8]) = 2;
        HIDWORD(v104[8]) = _byteswap_ulong(v35[2]);
      }
      else if ( v36 == 11 )
      {
        WORD4(v104[8]) = 23;
        v38 = *(_OWORD *)*((_QWORD *)v35 + 1);
        WORD5(v104[8]) = __ROR2__(v96, 8);
        v104[9] = v38;
      }
      else
      {
        WORD4(v104[8]) = 33;
        v37 = *((_QWORD *)v35 + 1);
        *(_DWORD *)((char *)&v104[8] + 10) = *(_DWORD *)v37;
        HIWORD(v104[8]) = *(_WORD *)(v37 + 4);
      }
      if ( v19 == 0xFFFF )
        goto LABEL_202;
      v39 = *(_QWORD *)(v24 + 8) + 16LL * v19;
      switch ( *(_DWORD *)v39 )
      {
        case 0:
          goto LABEL_202;
        case 1:
          v40 = *(unsigned __int8 *)(v39 + 8);
          break;
        case 2:
          v40 = *(unsigned __int16 *)(v39 + 8);
          break;
        case 3:
          v40 = *(_DWORD *)(v39 + 8);
          break;
        default:
          v100 = *(_QWORD *)(v39 + 8);
          goto LABEL_202;
      }
      LODWORD(v100) = v40;
LABEL_202:
      if ( v23 != 0xFFFF )
      {
        v41 = *(_QWORD *)(v24 + 8);
        if ( *(_DWORD *)(v41 + 16LL * v23) )
        {
          v42 = *(_QWORD **)(v41 + 16LL * v23 + 8);
          if ( v42 )
            *((_QWORD *)&v104[23] + 1) = *v42;
        }
      }
      v43 = v26;
      v44 = v26 - 36;
      switch ( v26 )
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
          switch ( v20 )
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
              v45 = v97;
              *(_OWORD *)((char *)&v104[18] + 8) = 0LL;
              RtlInitUnicodeString(
                (PUNICODE_STRING)((char *)&v104[18] + 8),
                *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(v97 + 8) + 8LL) + 8LL));
              v20 = v94;
              break;
            default:
              __fastfail(0x25u);
          }
          goto LABEL_211;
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
          v45 = v97;
LABEL_211:
          switch ( v26 )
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
              switch ( v20 )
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
                  v46 = *(_QWORD *)(v45 + 8);
                  *((_QWORD *)&v104[19] + 1) = 0LL;
                  *((_QWORD *)&v104[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(v46 + 24) + 8LL) + 8LL);
                  break;
                default:
                  __fastfail(0x25u);
              }
              return;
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
              goto LABEL_216;
            default:
              goto LABEL_215;
          }
        default:
LABEL_215:
          v45 = v97;
          break;
      }
LABEL_216:
      if ( ((v26 - 44) & 0xFFFFFFF9) != 0 )
      {
        *(_QWORD *)&v104[24] = 0LL;
        DWORD2(v104[24]) = 0;
        switch ( v26 )
        {
          case 0u:
          case 1u:
          case 2u:
          case 3u:
            v47 = v99;
            HIDWORD(v104[24]) = 14592;
            break;
          case 4u:
            v47 = v99;
            HIDWORD(v104[24]) = 14593;
            break;
          default:
            __fastfail(0x25u);
        }
      }
      else
      {
        if ( v26 == 44 || (v48 = 448LL, v26 == 46) )
          v48 = 464LL;
        v49 = *(_QWORD *)(v45 + 8);
        v50 = *(_DWORD *)(v48 + v49);
        v51 = v48 + v49;
        if ( v50 )
        {
          v52 = v50 - 1;
          if ( v52 )
          {
            v53 = v52 - 1;
            if ( v53 )
            {
              if ( v53 == 1 )
                LODWORD(v104[24]) = *(_DWORD *)(v51 + 8);
              else
                *(_QWORD *)&v104[24] = *(_QWORD *)(v51 + 8);
            }
            else
            {
              LODWORD(v104[24]) = *(unsigned __int16 *)(v51 + 8);
            }
          }
          else
          {
            LODWORD(v104[24]) = *(unsigned __int8 *)(v51 + 8);
          }
        }
        else
        {
          LODWORD(v104[24]) = 0;
        }
        v54 = 432LL;
        if ( v26 == 44 || (v55 = 416LL, v26 == 46) )
          v55 = 432LL;
        v56 = *(_DWORD *)(v55 + v49);
        if ( v56 )
        {
          v57 = v56 - 1;
          if ( v57 )
          {
            v58 = v57 - 1;
            if ( v58 )
            {
              if ( v58 == 1 )
                DWORD1(v104[24]) = *(_DWORD *)(v55 + v49 + 8);
              else
                *(_QWORD *)((char *)&v104[24] + 4) = *(_QWORD *)(v55 + v49 + 8);
            }
            else
            {
              DWORD1(v104[24]) = *(unsigned __int16 *)(v55 + v49 + 8);
            }
          }
          else
          {
            DWORD1(v104[24]) = *(unsigned __int8 *)(v55 + v49 + 8);
          }
        }
        else
        {
          DWORD1(v104[24]) = 0;
        }
        if ( v26 == 44 || v26 == 46 )
          v54 = 448LL;
        v59 = *(_DWORD *)(v54 + v49);
        if ( v59 )
        {
          v60 = v59 - 1;
          if ( v60 )
          {
            v61 = v60 - 1;
            if ( v61 )
            {
              if ( v61 == 1 )
                DWORD2(v104[24]) = *(_DWORD *)(v54 + v49 + 8);
              else
                *((_QWORD *)&v104[24] + 1) = *(_QWORD *)(v54 + v49 + 8);
            }
            else
            {
              DWORD2(v104[24]) = *(unsigned __int16 *)(v54 + v49 + 8);
            }
          }
          else
          {
            DWORD2(v104[24]) = *(unsigned __int8 *)(v54 + v49 + 8);
          }
        }
        else
        {
          DWORD2(v104[24]) = 0;
        }
        v47 = v99;
        v62 = *(_DWORD *)(v99 + 140);
        if ( v62 == 1 )
        {
          HIDWORD(v104[24]) = 14592;
        }
        else
        {
          v63 = HIDWORD(v104[24]);
          if ( !v62 )
            v63 = 14593;
          HIDWORD(v104[24]) = v63;
        }
        if ( ((v43 - 48) & 0xFFFFFFFD) == 0 && *(_DWORD *)(v49 + 560) == 12 )
          ConvertFieldToUnicodeString(35LL, v45, &v104[48]);
      }
      v64 = *(_DWORD *)(v47 + 280);
      FilterById = 0LL;
      DWORD1(v104[21]) = v64;
      *((_QWORD *)&v104[16] + 1) = a1;
      v66 = *((_QWORD *)v102 + 1) & 0xFFFFFFFFFFFFLL;
      LODWORD(v104[0]) = 1;
      *((_QWORD *)&v104[17] + 1) = v66;
      WORD4(v104[21]) = 16;
      *(_QWORD *)&v104[23] = a5;
      v96 = 0LL;
      v98 = 0LL;
      RtlInitUnicodeString((PUNICODE_STRING)((char *)&v104[50] + 8), L"Unknown");
      if ( !v66 )
        goto LABEL_298;
      FilterById = KfdFindFilterById(a1, v66, &v96, &v98);
      if ( FilterById )
        goto LABEL_298;
      v67 = v96;
      if ( !v96 )
        goto LABEL_298;
      v68 = *(_QWORD *)(v96 + 56);
      if ( v68 )
      {
        if ( (*(_BYTE *)(v96 + 26) & 0x40) != 0 && *(_DWORD *)(v68 + 64) == 8 )
        {
          v69 = *(unsigned int **)(v68 + 72);
          v70 = (const wchar_t *)*((_QWORD *)v69 + 1);
          v71 = *v69;
        }
        else
        {
          v70 = *(const wchar_t **)(v68 + 16);
          if ( v70 )
          {
            v72 = wcsnlen(v70, 0x100uLL);
            v67 = v96;
          }
          else
          {
            v72 = 0;
          }
          v71 = (unsigned int)(2 * v72 + 2);
        }
        if ( v70 && (unsigned int)v71 > 2 )
        {
          FilterById = 0LL;
          v73 = (unsigned int)v71;
          P = (PVOID)ExAllocatePool2(64LL, v71, 1264938049LL);
          v75 = (const WCHAR *)P;
          *(_QWORD *)&v103 = P;
          if ( !P )
          {
            v76 = WfpReportSysErrorAsNtStatus(v74, "ExAllocatePool2", 3221225495LL);
            FilterById = v76;
            if ( v76 )
            {
              WfpReportError(v76, "WfpPoolAllocNonPaged");
LABEL_292:
              if ( P )
              {
                WfpPoolFree(&v103);
                v30 = 0;
                P = 0LL;
              }
              else
              {
                v30 = 0;
              }
              goto LABEL_298;
            }
            v75 = (const WCHAR *)P;
          }
          v77 = v73 >> 1;
          if ( v77 )
          {
            v78 = 0LL;
            v79 = 2147483646 - v77;
            v74 = (WCHAR *)v75;
            v80 = (char *)v70 - (char *)v75;
            while ( v79 + v77 )
            {
              v81 = *(WCHAR *)((char *)v74 + v80);
              if ( !v81 )
                break;
              *v74++ = v81;
              if ( !--v77 )
              {
                --v74;
                v78 = 2147483653LL;
                break;
              }
            }
            v30 = 0;
            *v74 = 0;
            if ( (int)v78 >= 0 )
            {
              RtlInitUnicodeString((PUNICODE_STRING)((char *)&v104[50] + 8), v75);
              v67 = v96;
              goto LABEL_295;
            }
          }
          else
          {
            v30 = 0;
            v78 = 3221225485LL;
          }
          FilterById = WfpReportSysErrorAsHResult(v74, "RtlStringCbCopyW", v78);
          if ( !FilterById )
            goto LABEL_298;
          goto LABEL_292;
        }
      }
      v30 = 0;
LABEL_295:
      if ( v67 )
        BYTE12(v104[51]) = *(_BYTE *)(v67 + 26) & 0x80;
LABEL_298:
      if ( v98 )
        KfdReleaseFilterContext();
      if ( FilterById )
        goto LABEL_352;
      v82 = v104[25];
      v83 = v97;
      if ( (v100 & 1) != 0 )
        v82 = 1;
      LODWORD(v104[25]) = v82;
      if ( v15 != 0xFFFF )
      {
        v84 = *(_QWORD *)(v97 + 8) + 16LL * v15;
        *(_QWORD *)&v104[43] = *(_QWORD *)(*(_QWORD *)(v84 + 8) + 8LL);
        WORD4(v104[42]) = **(_WORD **)(v84 + 8);
      }
      if ( (*(_DWORD *)v99 & 0x20) != 0 )
        *(_QWORD *)&v104[22] = *(_QWORD *)(v99 + 64);
      v85 = *(_DWORD *)(v99 + 224);
      if ( (v85 & 4) != 0 )
        DWORD2(v104[43]) = *(_DWORD *)(v99 + 240);
      if ( (v85 & 0x20) != 0 )
        HIDWORD(v104[43]) = *(_DWORD *)(v99 + 248);
      if ( LODWORD(v104[18]) == 5152 )
        KfdAuditEvent(v104);
      DWORD2(v104[22]) = 0;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      {
        switch ( a1 )
        {
          case 0u:
          case 1u:
          case 2u:
          case 3u:
            v86 = v94;
            switch ( v94 )
            {
              case 0:
              case 1:
              case 2:
              case 3:
              case 16:
              case 18:
              case 32:
              case 34:
                v87 = 2;
                goto LABEL_322;
              case 4:
              case 6:
              case 20:
              case 22:
                v87 = 1;
                goto LABEL_322;
              case 8:
              case 9:
              case 10:
              case 11:
              case 70:
              case 71:
              case 72:
              case 73:
              case 74:
              case 75:
              case 76:
              case 77:
                goto LABEL_330;
              case 12:
              case 13:
              case 14:
              case 15:
              case 24:
              case 26:
              case 36:
              case 38:
              case 40:
              case 42:
              case 44:
              case 46:
              case 48:
              case 50:
              case 52:
              case 54:
              case 62:
              case 63:
              case 64:
              case 65:
              case 66:
              case 67:
              case 68:
              case 69:
                v87 = 3;
                goto LABEL_322;
              case 28:
              case 30:
                v87 = 4;
                goto LABEL_322;
              case 83:
              case 84:
                v87 = 5;
LABEL_322:
                v88 = *(_QWORD *)(v83 + 8) + 16LL * v87;
                v89 = *(_BYTE *)(v88 + 8);
                if ( v89 == 3 )
                {
                  DWORD2(v104[22]) = 1;
                  v30 = 1;
                  v89 = *(_BYTE *)(v88 + 8);
                }
                if ( v89 == 4 )
                  v30 = 2;
                DWORD2(v104[22]) = v30;
                if ( v102[1] == 4 )
                  DWORD2(v104[22]) = 32;
                break;
              default:
                __fastfail(0x25u);
            }
            goto LABEL_330;
          case 4u:
            break;
          default:
            __fastfail(0x25u);
        }
      }
      v86 = v94;
LABEL_330:
      switch ( a1 )
      {
        case '0':
          v90 = *(_QWORD *)(*(_QWORD *)(v83 + 8) + 536LL);
          break;
        case '2':
          v90 = *(_QWORD *)(*(_QWORD *)(v83 + 8) + 536LL);
          break;
        case ',':
        case '.':
          v90 = *(_QWORD *)(*(_QWORD *)(v83 + 8) + 520LL);
          break;
        default:
          goto LABEL_338;
      }
      *((_QWORD *)&v104[44] + 1) = v90;
LABEL_338:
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
          switch ( v86 )
          {
            case '$':
            case '&':
              v91 = 14;
              break;
            case '(':
            case '*':
            case 'B':
            case 'C':
              v91 = 12;
              break;
            case ',':
            case '.':
              v91 = 33;
              break;
            case '0':
            case '2':
              v91 = 34;
              break;
            case '4':
            case '6':
              v91 = 18;
              break;
            case '>':
            case '?':
              v91 = 9;
              break;
            case '@':
            case 'A':
              v91 = 11;
              break;
            case 'D':
            case 'E':
              v91 = 8;
              break;
            case 'S':
            case 'T':
              v91 = 3;
              break;
            default:
              __fastfail(0x25u);
          }
          v92 = *(_QWORD *)(v83 + 8) + 16LL * v91;
          v93 = *(_QWORD *)(v92 + 8);
          if ( *(_DWORD *)v93 )
          {
            *((_QWORD *)&v104[45] + 1) = *(_QWORD *)(v93 + 8) + 8LL;
            *(_QWORD *)&v104[45] = **(unsigned __int8 **)(*(_QWORD *)(v92 + 8) + 8LL);
          }
          break;
        default:
          break;
      }
      LOBYTE(v104[44]) = 1;
      KfdDiagnoseEvent(v104);
LABEL_352:
      if ( P )
        ExFreePoolWithTag(P, 0);
      return;
    default:
      goto LABEL_135;
  }
}
