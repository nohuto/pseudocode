/*
 * XREFs of Bulk_Stage_MapIntoRing
 * Callers:
 *     Bulk_EvtDmaCallback
 *     Bulk_MapStage
 * Callees:
 *     Bulk_InsertLinkTrb
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     TR_AddTRBRangeToSecureTransferRing
 *     TR_CalculateTDSize
 *     TR_GetPacketCount
 *     WPP_RECORDER_SF_DDDDq
 *     WPP_RECORDER_SF_DDDDqDD
 *     XilUsbDevice_WriteDoorbell
 */

int __fastcall Bulk_Stage_MapIntoRing(__int64 a1)
{
  unsigned int v2; // r12d
  __int64 v3; // rdi
  __int64 v4; // r13
  unsigned int v5; // r15d
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned __int16 v9; // ax
  __int64 v10; // rbx
  unsigned __int16 v11; // r14
  __int64 v12; // rbx
  unsigned __int16 v13; // ax
  int PacketCount; // eax
  unsigned int v15; // r13d
  unsigned int v16; // r14d
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // r15d
  __int64 v21; // rax
  char v22; // r9
  int v23; // r8d
  __int64 v24; // r10
  __int64 v25; // r9
  __int64 v26; // r8
  _OWORD *v27; // r11
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  void *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  int v35; // eax
  int v36; // eax
  void *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r8
  unsigned int v42; // edx
  unsigned int v43; // r14d
  unsigned int v44; // r14d
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  unsigned int v48; // eax
  __int64 v49; // rax
  unsigned int v50; // r8d
  __int64 v51; // rdx
  unsigned int v52; // ebx
  unsigned int v53; // ebx
  char v54; // al
  int v55; // ecx
  __int64 v56; // r11
  __int64 v57; // rcx
  int v58; // eax
  KIRQL v59; // al
  __int64 v60; // rcx
  KIRQL v61; // dl
  signed __int32 v63[8]; // [rsp+0h] [rbp-89h] BYREF
  int v64; // [rsp+20h] [rbp-69h]
  char v65[4]; // [rsp+30h] [rbp-59h]
  char v66[4]; // [rsp+38h] [rbp-51h]
  char v67[4]; // [rsp+40h] [rbp-49h]
  char v68[8]; // [rsp+48h] [rbp-41h]
  char v69[4]; // [rsp+50h] [rbp-39h]
  char v70[4]; // [rsp+58h] [rbp-31h]
  int v71; // [rsp+60h] [rbp-29h]
  __int64 v72; // [rsp+68h] [rbp-21h]
  __int64 v73; // [rsp+70h] [rbp-19h]
  _OWORD *v74; // [rsp+78h] [rbp-11h]
  __int64 v75; // [rsp+80h] [rbp-9h]
  __int64 v76; // [rsp+88h] [rbp-1h]
  __int128 v77; // [rsp+90h] [rbp+7h] BYREF
  unsigned int v78; // [rsp+F0h] [rbp+67h]
  unsigned int v79; // [rsp+F8h] [rbp+6Fh]
  unsigned int v80; // [rsp+100h] [rbp+77h]
  int v81; // [rsp+108h] [rbp+7Fh]

  v2 = 0;
  v75 = *(_QWORD *)a1;
  v78 = 0;
  v3 = *(_QWORD *)(v75 + 56);
  v4 = *(_QWORD *)(v75 + 48);
  v5 = *(_DWORD *)(a1 + 40);
  v6 = *(_QWORD *)(v3 + 40);
  v73 = *(_QWORD *)(v6 + 856);
  if ( _bittest64((const signed __int64 *)(v6 + 736), 0x22u) )
  {
    v7 = *(_QWORD *)(v3 + 48);
    if ( *(_DWORD *)(v7 + 40) )
    {
      v8 = *(_QWORD *)(v3 + 56);
      if ( *(char *)(v8 + 106) < 0 && *(_DWORD *)(v7 + 20) <= 1u )
      {
        v9 = !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
          || *(_WORD *)(v8 + 108)
          || !*(_BYTE *)(v8 + 43)
          || ((*(_DWORD *)(v8 + 136) - 1) & 0xFFFFFFFB) != 0
           ? *(_WORD *)(v8 + 108) & 0x7FF
           : *(_WORD *)(v8 + 113);
        if ( v5 % v9 )
        {
          v10 = *(_QWORD *)(v3 + 56);
          if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
            || *(_WORD *)(v10 + 108)
            || !*(_BYTE *)(v10 + 43)
            || ((*(_DWORD *)(v10 + 136) - 1) & 0xFFFFFFFB) != 0 )
          {
            v11 = *(_WORD *)(v10 + 108) & 0x7FF;
          }
          else
          {
            v11 = *(_WORD *)(v10 + 113);
          }
          v12 = *(_QWORD *)(v3 + 56);
          if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
            || *(_WORD *)(v12 + 108)
            || !*(_BYTE *)(v12 + 43)
            || ((*(_DWORD *)(v12 + 136) - 1) & 0xFFFFFFFB) != 0 )
          {
            v13 = *(_WORD *)(v12 + 108) & 0x7FF;
          }
          else
          {
            v13 = *(_WORD *)(v12 + 113);
          }
          v2 = v11 - v5 % v13;
        }
      }
    }
  }
  v81 = *(_DWORD *)(v4 + 32) & 1;
  PacketCount = TR_GetPacketCount(v3, *(_DWORD *)(a1 + 40));
  v15 = *(_DWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 88) = 0;
  v16 = 0;
  v17 = *(unsigned int *)(v3 + 192);
  v71 = PacketCount;
  v18 = *(_QWORD *)(v3 + 40);
  v19 = *(_QWORD *)(v3 + 184) + 16 * v17;
  v20 = 5;
  v72 = 0LL;
  v21 = *(_QWORD *)(v18 + 736);
  v79 = 0;
  v80 = 0;
  v76 = v19;
  if ( (v21 & 8) != 0 )
  {
    v22 = 1;
    v23 = 5;
LABEL_27:
    Bulk_InsertLinkTrb(v3, (_QWORD *)a1, v23, v22);
    goto LABEL_28;
  }
  do
  {
LABEL_28:
    while ( 1 )
    {
      v24 = *(unsigned int *)(v3 + 192);
      v25 = *(_QWORD *)(v3 + 184);
      v26 = *(unsigned int *)(v3 + 196);
      v27 = (_OWORD *)(v25 + 16 * v24);
      v74 = v27;
      v77 = 0LL;
      if ( (unsigned int)v24 + v15 <= (unsigned int)v26 )
      {
        break;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v28 = *(_QWORD *)(v3 + 48);
          v29 = *(_QWORD *)(v3 + 56);
          *(_QWORD *)v68 = v25 + 16 * v24;
          *(_DWORD *)v67 = v24;
          v30 = *(unsigned __int8 *)(v28 + 143);
          *(_DWORD *)v66 = *(_DWORD *)(v3 + 64);
          LODWORD(v28) = *(_DWORD *)(v29 + 160);
          v31 = *(void **)(v29 + 88);
          *(_DWORD *)v65 = v28;
          WPP_RECORDER_SF_DDDDq(v31, v30, v26, 0x11u, v64, v30);
          v27 = v74;
        }
      }
      Bulk_InsertLinkTrb(v3, (_QWORD *)a1, v20, v27 == (_OWORD *)v19);
      v79 = v16;
    }
    if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v3 + 40) + 736LL), 0x31u) )
    {
      v32 = *(_QWORD *)(v3 + 48);
      if ( *(_DWORD *)(v32 + 20) == 3 )
      {
        v33 = *(_QWORD *)(v3 + 56);
        if ( *(_DWORD *)(v33 + 136) == 6 && v20 == 7 && (int)v24 + 9 > (unsigned int)v26 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v34 = *(unsigned __int8 *)(v32 + 143);
            *(_QWORD *)v68 = v25 + 16 * v24;
            v35 = *(_DWORD *)(v3 + 64);
            *(_DWORD *)v67 = v24;
            *(_DWORD *)v66 = v35;
            v36 = *(_DWORD *)(v33 + 160);
            v37 = *(void **)(v33 + 88);
            *(_DWORD *)v65 = v36;
            WPP_RECORDER_SF_DDDDq(v37, v34, 0LL, 0x12u, v64, v34);
            v27 = v74;
          }
          v23 = 7;
          v22 = v27 == (_OWORD *)v19;
          goto LABEL_27;
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v38 = *(_QWORD *)(v3 + 48);
      v39 = *(_QWORD *)(v3 + 56);
      *(_DWORD *)v70 = v15;
      v40 = *(unsigned __int8 *)(v38 + 143);
      *(_DWORD *)v69 = *(_DWORD *)(a1 + 88);
      LODWORD(v38) = *(_DWORD *)(v3 + 64);
      *(_QWORD *)v68 = v25 + 16 * v24;
      *(_DWORD *)v67 = v24;
      WPP_RECORDER_SF_DDDDqDD(*(PVOID *)(v39 + 88), *(__int64 *)v68, v40, v25, v64, v40, *(_DWORD *)(v39 + 160), v38);
    }
    if ( v20 == 5 )
    {
      v44 = HIDWORD(v77) & 0xFFFF03FF | 0x400;
      HIDWORD(v77) = v44;
      v45 = *(_DWORD *)(v75 + 76);
      if ( v45 )
      {
        v46 = v45 - 1;
        if ( v46 )
        {
          v47 = v46 - 1;
          if ( v47 )
          {
            if ( v47 == 1 )
            {
              v48 = v79;
              if ( v79 )
              {
                v51 = v72;
                v50 = v78;
              }
              else
              {
                v49 = *(_QWORD *)(a1 + 56);
                v50 = v78;
                v51 = *(_QWORD *)(v49 + 24LL * v78 + 16);
                v48 = *(_DWORD *)(v49 + 24LL * v78 + 24);
                v72 = v51;
              }
              *(_QWORD *)&v77 = v51;
              if ( v48 > 0x10000 )
              {
                v72 = v51 + 0x10000;
                v52 = DWORD2(v77) & 0xFFFE0000 | 0x10000;
                v20 = 5;
                v79 = v48 - 0x10000;
              }
              else
              {
                v79 = 0;
                v52 = v48 & 0x1FFFF | DWORD2(v77) & 0xFFFE0000;
                v78 = v50 + 1;
                v20 = 7;
                if ( **(_DWORD **)(a1 + 56) != v50 + 1 )
                {
                  v20 = 5;
                }
              }
            }
            else
            {
              v52 = DWORD2(v77);
            }
            goto LABEL_69;
          }
          if ( !v81 )
          {
            memmove(*(void **)(*(_QWORD *)(a1 + 72) + 16LL), *(const void **)(a1 + 64), *(unsigned int *)(a1 + 40));
          }
          v53 = *(_DWORD *)(a1 + 40);
          *(_QWORD *)&v77 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 24LL);
        }
        else
        {
          v53 = *(_DWORD *)(a1 + 40);
          memmove(&v77, *(const void **)(a1 + 64), v53);
          v44 = HIDWORD(v77) | 0x40;
        }
        v52 = DWORD2(v77) & 0xFFFE0000 | v53 & 0x1FFFF;
      }
      else
      {
        v52 = DWORD2(v77) & 0xFFFE0000;
      }
      v20 = 7;
LABEL_69:
      v80 += v52 & 0x1FFFF;
      v54 = TR_CalculateTDSize(v3, v71, v80, v20 == 7);
      v41 = v73;
      v42 = v52 & 0xFFC1FFFF | ((v54 & 0x1F) << 17);
      v19 = v76;
      v43 = v44 | 0x10;
      goto LABEL_70;
    }
    v41 = v73;
    v42 = DWORD2(v77);
    if ( v20 == 7 )
    {
      v20 = 9;
      *(_QWORD *)&v77 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 56) + 107LL) ^ (a1 ^ *(unsigned __int8 *)(*(_QWORD *)(v3 + 56) + 107LL)) & 0xFFFFFFFFFFFFFFFCuLL;
      v43 = HIDWORD(v77) & 0xFFFF03DF | 0x1C20;
      goto LABEL_71;
    }
    v20 = 7;
    *(_QWORD *)&v77 = *(_QWORD *)(v73 + 24);
    v42 = v2 & 0x1FFFF | DWORD2(v77) & 0xFFC00000;
    v2 = 0;
    v43 = HIDWORD(v77) & 0xFFFF03EF | 0x410;
LABEL_70:
    --v15;
LABEL_71:
    HIDWORD(v77) = v43;
    v55 = *(_DWORD *)(a1 + 88) + 1;
    *(_DWORD *)(a1 + 88) = v55;
    if ( v20 == 7 )
    {
      if ( v2 && v41 )
      {
        v56 = 8LL;
        v20 = 8;
        v42 = v42 & 0xFFC1FFFF | ((v42 & 0xFFFE0000) + 0x20000) & 0x3E0000;
        goto LABEL_81;
      }
      v43 |= 2u;
      v15 = 1;
      HIDWORD(v77) = v43;
    }
    else if ( v20 == 5 && !v15 )
    {
      v15 = *(_DWORD *)(a1 + 84) - v55;
      if ( *(_DWORD *)(a1 + 80) < v15 )
      {
        v15 = *(_DWORD *)(a1 + 80);
      }
    }
    v56 = 8LL;
LABEL_81:
    if ( v74 != (_OWORD *)v19 )
    {
      HIDWORD(v77) = v43 & 0xFFFFFFFE | *(_DWORD *)(v3 + 200) & 1;
    }
    v16 = v79;
    DWORD2(v77) = v42 & 0x3FFFFF | (*(unsigned __int16 *)(v3 + 112) << 22);
    *v74 = v77;
    v57 = (unsigned int)(*(_DWORD *)(v3 + 192) + 1);
    *(_DWORD *)(v3 + 192) = v57;
  }
  while ( v20 != 9 );
  if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v3 + 40) + 736LL), 0x31u)
    && *(_DWORD *)(*(_QWORD *)(v3 + 48) + 20LL) == 3
    && *(_DWORD *)(*(_QWORD *)(v3 + 56) + 136LL) == 6 )
  {
    do
    {
      v58 = *(_DWORD *)(v3 + 200) & 1 | 0x2000;
      v77 = 0LL;
      HIDWORD(v77) = v58;
      *(_OWORD *)(*(_QWORD *)(v3 + 184) + 16 * v57) = v77;
      v57 = (unsigned int)++*(_DWORD *)(v3 + 192);
      --v56;
    }
    while ( v56 );
  }
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(v3 + 192);
  *(_OWORD *)(*(_QWORD *)(v3 + 184) + 16LL * *(unsigned int *)(v3 + 192)) = 0LL;
  v59 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 96));
  v60 = v75;
  *(_BYTE *)(v3 + 104) = v59;
  ++*(_DWORD *)(v60 + 120);
  *(_DWORD *)(v60 + 112) += *(_DWORD *)(a1 + 40);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 356));
  v61 = *(_BYTE *)(v3 + 104);
  *(_DWORD *)(v3 + 332) |= 1u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 96), v61);
  *(_BYTE *)(v76 + 12) ^= 1u;
  _InterlockedOr(v63, 0);
  TR_AddTRBRangeToSecureTransferRing(
    v3,
    (_QWORD *)(a1 + 24),
    *(_QWORD *)(a1 + 112),
    *(_DWORD *)(a1 + 104),
    *(_DWORD *)(a1 + 120),
    (_OWORD *)(a1 + 128));
  return XilUsbDevice_WriteDoorbell(
           *(_QWORD *)(*(_QWORD *)(v3 + 56) + 16LL),
           *(unsigned int *)(*(_QWORD *)(v3 + 56) + 160LL),
           *(unsigned int *)(v3 + 64),
           *(_BYTE *)(v3 + 288) == 0);
}
