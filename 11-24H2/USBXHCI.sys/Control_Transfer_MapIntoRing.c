/*
 * XREFs of Control_Transfer_MapIntoRing
 * Callers:
 *     Control_EvtDmaCallback
 *     Control_Transfer_Map
 * Callees:
 *     ESM_AddEvent
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0uqq_EtwWriteTransfer
 *     memmove
 *     TR_AddTRBRangeToSecureTransferRing
 *     WPP_RECORDER_SF_DDDqD
 *     WPP_RECORDER_SF_DDqq
 *     XilUsbDevice_SendRequestToRingDoorbell
 */

void __fastcall Control_Transfer_MapIntoRing(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  char v5; // r15
  int v7; // esi
  int v8; // r14d
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int16 v14; // bx
  __int64 v15; // rsi
  unsigned __int16 v16; // cx
  __int64 v17; // rdx
  unsigned int v18; // r11d
  __int64 v19; // rcx
  unsigned int v20; // r10d
  __int64 v21; // r12
  int v22; // ebx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // r12
  __int64 v27; // r8
  int v28; // esi
  __int64 v29; // rdx
  int v30; // esi
  int v31; // ecx
  unsigned __int16 v32; // ax
  unsigned int v33; // ecx
  int v34; // esi
  int v35; // ecx
  unsigned int v36; // r14d
  __int64 v37; // rcx
  unsigned int v38; // r14d
  __int64 v39; // rcx
  bool v40; // zf
  int v41; // r12d
  int v42; // r14d
  KIRQL v43; // dl
  __int64 v44; // r8
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rsi
  __int64 v49; // rdx
  int v50; // ebx
  char v51; // r9
  __int64 v52; // r15
  int v53; // r8d
  int v54; // r8d
  unsigned int v55; // r8d
  int v56; // edx
  __int64 v57; // rax
  __int64 v58; // rax
  _DWORD *v59; // rax
  __int64 v60; // rax
  __int64 v61; // rcx
  int v62; // edx
  void *v63; // rcx
  int v64; // edx
  int v65; // r9d
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rdx
  int v69; // eax
  void *v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rdx
  int v73; // eax
  void *v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rax
  signed __int32 v77[8]; // [rsp+0h] [rbp-79h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-59h]
  char v79[8]; // [rsp+28h] [rbp-51h]
  __int64 v80; // [rsp+30h] [rbp-49h]
  char v81[8]; // [rsp+38h] [rbp-41h]
  char v82[8]; // [rsp+40h] [rbp-39h]
  char v83[4]; // [rsp+48h] [rbp-31h]
  unsigned int v84; // [rsp+50h] [rbp-29h]
  unsigned int v85; // [rsp+54h] [rbp-25h]
  unsigned int v86; // [rsp+58h] [rbp-21h]
  __int64 v87; // [rsp+60h] [rbp-19h]
  __int64 v88; // [rsp+68h] [rbp-11h]
  __int64 v89; // [rsp+70h] [rbp-9h]
  __int64 v90; // [rsp+78h] [rbp-1h]
  __int128 v91; // [rsp+80h] [rbp+7h] BYREF
  char v92; // [rsp+E0h] [rbp+67h]
  int v93; // [rsp+E8h] [rbp+6Fh]
  int v94; // [rsp+F0h] [rbp+77h]
  unsigned int v95; // [rsp+F8h] [rbp+7Fh]

  v4 = *(_QWORD *)(a1 + 360);
  v5 = 0;
  v93 = 0;
  v7 = 0;
  v8 = *(_DWORD *)(v4 + 104);
  v89 = *(_QWORD *)(v4 + 48);
  v94 = *(_DWORD *)(v89 + 32) & 1;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 40) + 720LL) )
  {
    v9 = *(_QWORD *)(a1 + 56);
    if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(a1, a2, a3, a4)
      || *(_WORD *)(v9 + 108)
      || !*(_BYTE *)(v9 + 43)
      || ((*(_DWORD *)(v9 + 136) - 1) & 0xFFFFFFFB) != 0 )
    {
      v14 = *(_WORD *)(v9 + 108) & 0x7FF;
    }
    else
    {
      v14 = *(_WORD *)(v9 + 113);
    }
    v15 = *(_QWORD *)(a1 + 56);
    if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v11, v10, v12, v13)
      || *(_WORD *)(v15 + 108)
      || !*(_BYTE *)(v15 + 43)
      || ((*(_DWORD *)(v15 + 136) - 1) & 0xFFFFFFFB) != 0 )
    {
      v16 = *(_WORD *)(v15 + 108) & 0x7FF;
    }
    else
    {
      v16 = *(_WORD *)(v15 + 113);
    }
    v7 = 0;
    v86 = (v8 + (unsigned int)v14 - 1) / v16;
  }
  else
  {
    v86 = 0;
  }
  v17 = *(unsigned int *)(a1 + 192);
  v18 = 0;
  v19 = *(_QWORD *)(a1 + 40);
  v20 = 0;
  v21 = *(_QWORD *)(a1 + 184) + 16 * v17;
  v22 = 1;
  v84 = 0;
  v23 = (unsigned int)v17;
  v24 = *(_QWORD *)(v19 + 736);
  v87 = 0LL;
  v95 = 0;
  v85 = 0;
  v90 = v17;
  v88 = v21;
  v92 = 0;
  if ( (v24 & 8) != 0 && (unsigned int)(v17 + 21) > *(_DWORD *)(a1 + 196) )
  {
    v64 = *(_DWORD *)(a1 + 200);
    v91 = 0LL;
    v65 = 6145 - (v64 != 0);
    v40 = (*(_QWORD *)(v19 + 736) & 0x800LL) == 0;
    HIDWORD(v91) = v65;
    if ( !v40 )
    {
      v65 = 6161 - (v64 != 0);
    }
    v66 = DWORD2(v91) & 0x3FFFFF | (*(unsigned __int16 *)(a1 + 112) << 22);
    *(_QWORD *)v21 = *(_QWORD *)(*(_QWORD *)(a1 + 176) + 24LL);
    *(_DWORD *)(v21 + 8) = v66;
    *(_DWORD *)(v21 + 12) = v65 | 2;
    v40 = *(_DWORD *)(a1 + 200) == 0;
    *(_DWORD *)(a1 + 192) = 0;
    v23 = 0LL;
    *(_DWORD *)(a1 + 200) = v40;
  }
LABEL_9:
  v25 = 2LL;
  while ( v22 != 9 )
  {
    v26 = *(_QWORD *)(a1 + 184) + 16LL * (unsigned int)v23;
    if ( (unsigned int)(v23 + 1) <= *(_DWORD *)(a1 + 196) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v71 = *(_QWORD *)(a1 + 56);
        v72 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        *(_DWORD *)v83 = *(_DWORD *)(a1 + 200);
        v73 = *(_DWORD *)(v71 + 160);
        v74 = *(void **)(v71 + 88);
        *(_QWORD *)v82 = v26;
        *(_DWORD *)v81 = v23;
        LODWORD(v80) = v73;
        WPP_RECORDER_SF_DDDqD(v74, v72, v23, 0x23u, (int)MessageGuid, v72);
        v20 = v95;
        v25 = 2LL;
        v18 = v84;
      }
      v27 = 0LL;
      v91 = 0LL;
      if ( v22 == 7 )
      {
        goto LABEL_22;
      }
      v28 = 0;
      v29 = 0LL;
      switch ( v22 )
      {
        case 1:
          v7 = v93;
          DWORD2(v91) = 8;
          *(_QWORD *)&v91 = *(_QWORD *)(v89 + 128);
          if ( *(_DWORD *)(v4 + 104) )
          {
            v31 = 133184;
            v22 = 2;
            if ( v94 )
            {
              v31 = 198720;
            }
            goto LABEL_31;
          }
          v31 = 2112;
          break;
        case 2:
          goto LABEL_35;
        case 3:
          v22 = 7;
          v30 = 69632;
          if ( v94 )
          {
            v30 = 4096;
          }
          v28 = v30 | 0x10;
LABEL_29:
          v31 = v28 | 2;
LABEL_30:
          v7 = v93;
LABEL_31:
          if ( v26 == v88 )
          {
            HIDWORD(v91) = v31 & 0xFFFFFFFE | (*(_DWORD *)(a1 + 200) == 0);
          }
          else
          {
            HIDWORD(v91) = v31 & 0xFFFFFFFE | *(_DWORD *)(a1 + 200) & 1;
          }
          v20 = v95;
          v18 = v84;
          DWORD2(v91) = DWORD2(v91) & 0x3FFFFF | (*(unsigned __int16 *)(a1 + 112) << 22);
          *(_OWORD *)v26 = v91;
          v23 = (unsigned int)++*(_DWORD *)(a1 + 192);
          goto LABEL_9;
        case 5:
LABEL_35:
          if ( v22 == 2 )
          {
            v34 = (v94 << 16) | 0xC00;
          }
          else
          {
            v34 = 1024;
          }
          v35 = *(_DWORD *)(v4 + 64);
          HIDWORD(v91) = v34;
          if ( v35 == 2 )
          {
            if ( !v94 )
            {
              memmove(*(void **)(*(_QWORD *)(v4 + 88) + 16LL), *(const void **)(v4 + 80), *(unsigned int *)(v4 + 104));
            }
            v36 = *(_DWORD *)(v4 + 104);
            v37 = *(_QWORD *)(*(_QWORD *)(v4 + 88) + 24LL);
            *(_QWORD *)&v91 = v37;
LABEL_41:
            v22 = 6;
            v38 = DWORD2(v91) & 0xFFFE0000 | v36 & 0x1FFFF;
LABEL_42:
            v85 += v38 & 0x1FFFF;
            if ( v22 == 6 || !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 720LL) )
            {
              LOBYTE(v33) = 0;
            }
            else
            {
              v52 = *(_QWORD *)(a1 + 56);
              if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v37, v29, v27, v25)
                || *(_WORD *)(v52 + 108)
                || !*(_BYTE *)(v52 + 43)
                || ((*(_DWORD *)(v52 + 136) - 1) & 0xFFFFFFFB) != 0 )
              {
                v32 = *(_WORD *)(v52 + 108) & 0x7FF;
              }
              else
              {
                v32 = *(_WORD *)(v52 + 113);
              }
              v33 = v86 - v85 / v32;
              if ( v33 > 0x1F )
              {
                LOBYTE(v33) = 31;
              }
            }
            v5 = v92;
            v28 = v34 | 0x10;
            DWORD2(v91) = v38 & 0xFFC1FFFF | ((v33 & 0x1F) << 17);
            v31 = v28;
            LODWORD(v29) = v28;
LABEL_28:
            if ( v22 == 6 )
            {
              goto LABEL_29;
            }
            v28 = v29;
            if ( v22 == 7 )
            {
              goto LABEL_29;
            }
            goto LABEL_30;
          }
          if ( !v35 )
          {
            return;
          }
          v37 = (unsigned int)(v35 - 1);
          if ( !(_DWORD)v37 )
          {
            v36 = *(_DWORD *)(v4 + 104);
            memmove(&v91, *(const void **)(v4 + 80), v36);
            v34 = HIDWORD(v91) | 0x40;
            goto LABEL_41;
          }
          if ( (_DWORD)v37 != 2 )
          {
            v38 = DWORD2(v91);
            goto LABEL_42;
          }
          if ( !v20 )
          {
            v58 = *(_QWORD *)(v4 + 96);
            v29 = *(_QWORD *)(v58 + 24LL * v18 + 16);
            v20 = *(_DWORD *)(v58 + 24LL * v18 + 24);
            v87 = v29;
          }
          v37 = 0x10000LL;
          if ( v22 == 2 )
          {
            if ( v20 > 0x200 && (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x40) != 0 )
            {
              v37 = 512LL;
              if ( v94 )
              {
                v92 = 1;
              }
LABEL_95:
              v22 = 5;
              *(_QWORD *)&v91 = v87;
              v38 = v37 | DWORD2(v91) & 0xFFFE0000;
              v29 = (unsigned int)v37 + v87;
              v87 = v29;
              v95 = v20 - v37;
              goto LABEL_42;
            }
          }
          else
          {
            v92 = v5;
            if ( v5 )
            {
              v34 |= 0x10000u;
              v92 = v5;
            }
          }
          if ( v20 <= 0x10000 )
          {
            *(_QWORD *)&v91 = v87;
            v59 = *(_DWORD **)(v4 + 96);
            v38 = v20 & 0x1FFFF | DWORD2(v91) & 0xFFFE0000;
            v95 = 0;
            v84 = v18 + 1;
            v22 = (v18 + 1 == *v59) + 5;
            goto LABEL_42;
          }
          goto LABEL_95;
        case 6:
          v7 = v93;
LABEL_22:
          v93 = ++v7;
          *(_QWORD *)&v91 = v4 & 0xFFFFFFFFFFFFFFFCuLL;
          v31 = 7200;
          if ( v22 == 7 )
          {
            v22 = 9;
            *(_QWORD *)&v91 = v4 & 0xFFFFFFFFFFFFFFF8uLL | 4;
            goto LABEL_31;
          }
          break;
        default:
          v31 = HIDWORD(v91);
          goto LABEL_28;
      }
      v22 = 3;
      goto LABEL_31;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v67 = *(_QWORD *)(a1 + 56);
      v68 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
      *(_DWORD *)v83 = *(_DWORD *)(a1 + 200);
      v69 = *(_DWORD *)(v67 + 160);
      v70 = *(void **)(v67 + 88);
      *(_QWORD *)v82 = v26;
      *(_DWORD *)v81 = v23;
      LODWORD(v80) = v69;
      WPP_RECORDER_SF_DDDqD(v70, v68, v23, 0x22u, (int)MessageGuid, v68);
      v20 = v95;
      v25 = 2LL;
      v18 = v84;
    }
    v53 = *(_DWORD *)(a1 + 200);
    v91 = 0LL;
    if ( v26 == v88 )
    {
      v54 = 6145 - (v53 != 0);
    }
    else
    {
      v54 = v53 & 1 | 0x1800;
    }
    if ( (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x800LL) != 0 )
    {
      goto LABEL_85;
    }
    if ( v26 == v88 )
    {
      v55 = v54 & 0xFFFFFFEF;
      goto LABEL_82;
    }
    if ( v22 == 7 || v22 == 5 || v22 == 6 )
    {
LABEL_85:
      v55 = v54 | 0x10;
    }
    else
    {
      v55 = v54 & 0xFFFFFFEF;
    }
LABEL_82:
    v57 = *(_QWORD *)(a1 + 176);
    DWORD2(v91) = DWORD2(v91) & 0x3FFFFF | (*(unsigned __int16 *)(a1 + 112) << 22);
    v56 = DWORD2(v91);
    *(_QWORD *)v26 = *(_QWORD *)(v57 + 24);
    *(_DWORD *)(v26 + 8) = v56;
    *(_DWORD *)(v26 + 12) = v55 | 2;
    v23 = 0LL;
    v40 = *(_DWORD *)(a1 + 200) == 0;
    *(_DWORD *)(a1 + 192) = 0;
    *(_DWORD *)(a1 + 200) = v40;
  }
  *(_DWORD *)(v4 + 160) = v23;
  v39 = *(unsigned int *)(a1 + 192);
  v40 = *(_DWORD *)(a1 + 200) == 0;
  v91 = 0LL;
  HIDWORD(v91) = v40;
  *(_OWORD *)(*(_QWORD *)(a1 + 184) + 16 * v39) = v91;
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v41 = 2;
  *(_DWORD *)(v4 + 128) = v7;
  v42 = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a1 + 368) |= 1u;
  v43 = *(_BYTE *)(a1 + 104);
  if ( v42 != 3 )
  {
    v41 = 0;
  }
  *(_DWORD *)(a1 + 108) = v41;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v43);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v60 = *(_QWORD *)(a1 + 48);
    v61 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)v82 = v4;
    v62 = *(unsigned __int8 *)(v60 + 143);
    *(_QWORD *)v81 = *(_QWORD *)(v4 + 24);
    LODWORD(v60) = *(_DWORD *)(v61 + 160);
    v63 = *(void **)(v61 + 88);
    LODWORD(v80) = v60;
    *(_DWORD *)v79 = v62;
    WPP_RECORDER_SF_DDqq(
      v63,
      4u,
      v44,
      0x24u,
      (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
      *(_QWORD *)v79,
      v80,
      *(_QWORD *)v81,
      v4);
  }
  *(_BYTE *)(v88 + 12) ^= 1u;
  _InterlockedOr(v77, 0);
  TR_AddTRBRangeToSecureTransferRing(a1, 0LL, *(_QWORD *)(v4 + 152), v90, *(_DWORD *)(a1 + 192), (_OWORD *)(v4 + 168));
  v45 = *(_QWORD *)(a1 + 56);
  v46 = *(unsigned __int8 *)(a1 + 288);
  v47 = *(unsigned int *)(a1 + 64);
  v48 = *(_QWORD *)(v45 + 16);
  v49 = *(unsigned int *)(v45 + 160);
  if ( *(_QWORD *)(v48 + 168) )
  {
    v50 = ((_DWORD)v47 << 16) | (unsigned __int8)v49;
    if ( (unk_14006FF71 & 2) != 0 )
    {
      v51 = *(_BYTE *)(v48 + 143);
      *(_DWORD *)v79 = *(_DWORD *)(a1 + 64);
      LODWORD(MessageGuid) = v49;
      McTemplateK0uqq_EtwWriteTransfer(v46, v49, v47, v51, (__int64)MessageGuid, *(__int64 *)v79);
    }
    **(_DWORD **)(v48 + 168) = v50;
    _InterlockedOr(v77, 0);
  }
  else if ( !(_BYTE)v46 )
  {
    XilUsbDevice_SendRequestToRingDoorbell((__int64 *)(v48 + 616), v49, v47);
  }
  if ( v42 != 3 )
  {
    v75 = *(_QWORD *)(a1 + 56);
    if ( !*(_BYTE *)(v75 + 41)
      || (v76 = *(_QWORD *)(v75 + 152),
          _InterlockedIncrement((volatile signed __int32 *)(v76 + 20)) == *(_DWORD *)(v76 + 8)) )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v75 + 320), 20);
    }
  }
}
