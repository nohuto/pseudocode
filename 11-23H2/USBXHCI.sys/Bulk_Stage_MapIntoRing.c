/*
 * XREFs of Bulk_Stage_MapIntoRing
 * Callers:
 *     Bulk_EvtDmaCallback
 *     Bulk_MapStage
 * Callees:
 *     Bulk_InsertLinkTrb
 *     memmove
 *     TR_AddTRBRangeToSecureTransferRing
 *     TR_CalculateTDSize
 *     TR_GetPacketCount
 *     UsbDevice_DirectWriteDoorbell
 *     WPP_RECORDER_SF_DDDDq
 *     WPP_RECORDER_SF_DDDDqDD
 *     XilUsbDevice_SendRequestToRingDoorbell
 */

int __fastcall Bulk_Stage_MapIntoRing(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // r9
  unsigned int v5; // r8d
  __int64 v6; // rax
  unsigned int v7; // r12d
  int PacketCount; // eax
  unsigned int v9; // r11d
  int v10; // ebx
  __int64 v11; // r10
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // r14
  __int64 v15; // rax
  unsigned int v16; // r10d
  __int64 v17; // r8
  __int64 v18; // r13
  __int64 *v19; // r9
  __int64 v20; // r13
  unsigned int v21; // esi
  unsigned int v22; // r14d
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rcx
  KIRQL v28; // al
  __int64 v29; // rcx
  KIRQL v30; // dl
  __int64 v31; // rax
  __int64 v32; // r9
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rdx
  int v36; // ecx
  unsigned int v37; // r14d
  int v38; // ecx
  int v39; // ecx
  int v40; // eax
  unsigned int v41; // esi
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rdx
  unsigned int v45; // r12d
  char v46; // r9
  int v47; // r8d
  int v48; // eax
  __int64 v49; // rdx
  int v50; // eax
  void *v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rdx
  void *v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r13
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rdx
  unsigned int v62; // ecx
  __int64 v63; // rax
  unsigned int v64; // r8d
  __int64 v65; // rdx
  unsigned int v66; // ebx
  int v67; // eax
  signed __int32 v69[8]; // [rsp+0h] [rbp-99h] BYREF
  int v70; // [rsp+20h] [rbp-79h]
  char v71[4]; // [rsp+30h] [rbp-69h]
  char v72[4]; // [rsp+38h] [rbp-61h]
  char v73[4]; // [rsp+40h] [rbp-59h]
  char v74[8]; // [rsp+48h] [rbp-51h]
  char v75[4]; // [rsp+50h] [rbp-49h]
  char v76[4]; // [rsp+58h] [rbp-41h]
  __int128 v77; // [rsp+60h] [rbp-39h] BYREF
  __int64 v78; // [rsp+70h] [rbp-29h]
  char v79[8]; // [rsp+78h] [rbp-21h]
  __int64 v80; // [rsp+80h] [rbp-19h]
  int v81; // [rsp+88h] [rbp-11h]
  int v82; // [rsp+8Ch] [rbp-Dh]
  __int64 v83; // [rsp+90h] [rbp-9h]
  __int64 v84; // [rsp+98h] [rbp-1h]
  __int64 v85; // [rsp+A0h] [rbp+7h]
  unsigned int v86; // [rsp+100h] [rbp+67h]
  unsigned int v87; // [rsp+108h] [rbp+6Fh]
  unsigned int v88; // [rsp+110h] [rbp+77h]
  unsigned int v89; // [rsp+118h] [rbp+7Fh]

  v1 = *(_QWORD *)a1;
  v85 = v1;
  v87 = 0;
  v3 = *(_QWORD *)(v1 + 56);
  v4 = *(_QWORD *)(v1 + 48);
  v5 = *(_DWORD *)(a1 + 40);
  v6 = *(_QWORD *)(v3 + 40);
  v80 = *(_QWORD *)(v6 + 456);
  if ( _bittest64((const signed __int64 *)(v6 + 336), 0x22u)
    && (v43 = *(_QWORD *)(v3 + 48), *(_DWORD *)(v43 + 40))
    && (v44 = *(_QWORD *)(v3 + 56), *(char *)(v44 + 98) < 0)
    && *(_DWORD *)(v43 + 20) <= 1u
    && (v45 = *(_WORD *)(v44 + 100) & 0x7FF, v5 % v45) )
  {
    v7 = v45 - v5 % v45;
  }
  else
  {
    v7 = 0;
  }
  v81 = *(_DWORD *)(v4 + 32) & 1;
  PacketCount = TR_GetPacketCount(v3, v5);
  v9 = *(_DWORD *)(a1 + 80);
  v10 = 5;
  *(_DWORD *)(a1 + 88) = v11;
  v12 = *(unsigned int *)(v3 + 192);
  v82 = PacketCount;
  v13 = *(_QWORD *)(v3 + 40);
  v14 = *(_QWORD *)(v3 + 184) + 16 * v12;
  v78 = v11;
  v15 = *(_QWORD *)(v13 + 336);
  v88 = v11;
  v89 = v11;
  v84 = v14;
  v86 = v9;
  if ( (v15 & 8) != 0 )
  {
    v46 = 1;
    v47 = 5;
    goto LABEL_43;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v16 = *(_DWORD *)(v3 + 192);
        v17 = *(unsigned int *)(v3 + 196);
        v18 = *(_QWORD *)(v3 + 184) + 16LL * v16;
        *(_QWORD *)v79 = v18;
        v77 = 0LL;
        if ( v16 + v9 <= (unsigned int)v17 )
        {
          break;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v52 = *(_QWORD *)(v3 + 48);
          v53 = *(_QWORD *)(v3 + 56);
          *(_QWORD *)v74 = v18;
          *(_DWORD *)v73 = v16;
          v54 = *(unsigned __int8 *)(v52 + 135);
          *(_DWORD *)v72 = *(_DWORD *)(v3 + 64);
          LODWORD(v52) = *(_DWORD *)(v53 + 144);
          v55 = *(void **)(v53 + 80);
          *(_DWORD *)v71 = v52;
          WPP_RECORDER_SF_DDDDq(v55, v54, v17, 0x11u, v70, v54);
        }
        Bulk_InsertLinkTrb(v3, (_QWORD *)a1, v10, v18 == v14);
        v9 = v86;
      }
      if ( (*(_QWORD *)(*(_QWORD *)(v3 + 40) + 336LL) & 0x2000000000000LL) == 0
        || (v19 = (__int64 *)(v3 + 48), v56 = *(_QWORD *)(v3 + 48), v83 = v3 + 48, *(_DWORD *)(v56 + 20) != 3)
        || (v20 = v3 + 56, v57 = *(_QWORD *)(v3 + 56), *(_DWORD *)(v57 + 120) != 6) )
      {
        v19 = (__int64 *)(v3 + 48);
        v83 = v3 + 48;
        v20 = v3 + 56;
        break;
      }
      if ( v10 != 7 )
      {
        break;
      }
      v83 = v3 + 48;
      if ( v16 + 9 <= (unsigned int)v17 )
      {
        break;
      }
      v58 = *(_QWORD *)v79;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v48 = *(_DWORD *)(v3 + 64);
        v49 = *(unsigned __int8 *)(v56 + 135);
        *(_QWORD *)v74 = *(_QWORD *)v79;
        *(_DWORD *)v73 = v16;
        *(_DWORD *)v72 = v48;
        v50 = *(_DWORD *)(v57 + 144);
        v51 = *(void **)(v57 + 80);
        *(_DWORD *)v71 = v50;
        WPP_RECORDER_SF_DDDDq(v51, v49, 0LL, 0x12u, v70, v49);
      }
      v47 = 7;
      v46 = v58 == v14;
LABEL_43:
      Bulk_InsertLinkTrb(v3, (_QWORD *)a1, v47, v46);
      v9 = v86;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v59 = *v19;
      v60 = *(_QWORD *)v20;
      *(_DWORD *)v76 = v9;
      v61 = *(unsigned __int8 *)(v59 + 135);
      *(_DWORD *)v75 = *(_DWORD *)(a1 + 88);
      *(_QWORD *)v74 = *(_QWORD *)v79;
      LODWORD(v59) = *(_DWORD *)(v3 + 64);
      *(_DWORD *)v73 = v16;
      WPP_RECORDER_SF_DDDDqDD(*(PVOID *)(v60 + 80), v61, v17, (__int64)v19, v70, v61, *(_DWORD *)(v60 + 144), v59);
      v9 = v86;
    }
    if ( v10 == 5 )
    {
      v36 = *(_DWORD *)(v1 + 76);
      v37 = HIDWORD(v77) & 0xFFFF03FF | 0x400;
      HIDWORD(v77) = v37;
      if ( v36 )
      {
        v38 = v36 - 1;
        if ( v38 )
        {
          v39 = v38 - 1;
          if ( v39 )
          {
            if ( v39 == 1 )
            {
              v62 = v88;
              if ( v88 )
              {
                v65 = v78;
                v64 = v87;
              }
              else
              {
                v63 = *(_QWORD *)(a1 + 56);
                v64 = v87;
                v65 = *(_QWORD *)(v63 + 24LL * v87 + 16);
                v62 = *(_DWORD *)(v63 + 24LL * v87 + 24);
                v78 = v65;
              }
              *(_QWORD *)&v77 = v65;
              if ( v62 > 0x10000 )
              {
                v78 = v65 + 0x10000;
                v41 = DWORD2(v77) & 0xFFFE0000 | 0x10000;
                v10 = 5;
                v88 = v62 - 0x10000;
              }
              else
              {
                v87 = v64 + 1;
                v10 = 7;
                v41 = (v62 ^ DWORD2(v77)) & 0x1FFFF ^ DWORD2(v77);
                v88 = 0;
                if ( **(_DWORD **)(a1 + 56) != v64 + 1 )
                {
                  v10 = 5;
                }
              }
            }
            else
            {
              v41 = DWORD2(v77);
            }
            goto LABEL_31;
          }
          if ( !v81 )
          {
            memmove(*(void **)(*(_QWORD *)(a1 + 72) + 16LL), *(const void **)(a1 + 64), *(unsigned int *)(a1 + 40));
          }
          v40 = (*(_DWORD *)(a1 + 40) ^ DWORD2(v77)) & 0x1FFFF;
          *(_QWORD *)&v77 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 24LL);
          v41 = v40 ^ DWORD2(v77);
        }
        else
        {
          v66 = *(_DWORD *)(a1 + 40);
          memmove(&v77, *(const void **)(a1 + 64), v66);
          v37 = HIDWORD(v77) | 0x40;
          v41 = (DWORD2(v77) ^ v66) & 0x1FFFF ^ DWORD2(v77);
        }
      }
      else
      {
        v41 = DWORD2(v77) & 0xFFFE0000;
      }
      v10 = 7;
LABEL_31:
      v89 += v41 & 0x1FFFF;
      v42 = TR_CalculateTDSize(v3, v82, v89, v10 == 7);
      v9 = v86;
      v23 = v80;
      v21 = (v41 ^ (v42 << 17)) & 0x3E0000 ^ v41;
      v22 = v37 | 0x10;
      goto LABEL_32;
    }
    v21 = DWORD2(v77);
    if ( v10 == 7 )
    {
      v10 = 9;
      *(_QWORD *)&v77 = a1 ^ ((unsigned __int8)a1 ^ *(_BYTE *)(*(_QWORD *)v20 + 99LL)) & 3;
      v22 = HIDWORD(v77) & 0xFFFF03DF | 0x1C20;
      v23 = v80;
      goto LABEL_13;
    }
    v23 = v80;
    *(_QWORD *)&v77 = *(_QWORD *)(v80 + 24);
    v21 = v7 & 0x1FFFF | DWORD2(v77) & 0xFFC00000;
    v22 = HIDWORD(v77) & 0xFFFF03EF | 0x410;
    v7 = 0;
    v10 = 7;
LABEL_32:
    v86 = --v9;
LABEL_13:
    HIDWORD(v77) = v22;
    v24 = *(_DWORD *)(a1 + 88) + 1;
    *(_DWORD *)(a1 + 88) = v24;
    if ( v10 != 7 )
    {
      if ( v10 != 5 || v9 )
      {
        goto LABEL_15;
      }
      v9 = *(_DWORD *)(a1 + 84) - v24;
      if ( *(_DWORD *)(a1 + 80) < v9 )
      {
        v9 = *(_DWORD *)(a1 + 80);
      }
LABEL_35:
      v86 = v9;
LABEL_15:
      v25 = 8LL;
      goto LABEL_16;
    }
    if ( !v7 || !v23 )
    {
      v22 |= 2u;
      v9 = 1;
      HIDWORD(v77) = v22;
      goto LABEL_35;
    }
    v25 = 8LL;
    v10 = 8;
    v21 ^= (v21 ^ ((v21 & 0xFFFE0000) + 0x20000)) & 0x3E0000;
LABEL_16:
    if ( *(_QWORD *)v79 != v84 )
    {
      HIDWORD(v77) = (*(_DWORD *)(v3 + 200) ^ v22) & 1 ^ v22;
    }
    v26 = v21 & 0x3FFFFF | (*(unsigned __int16 *)(v3 + 112) << 22);
    v1 = v85;
    DWORD2(v77) = v26;
    **(_OWORD **)v79 = v77;
    v27 = (unsigned int)(*(_DWORD *)(v3 + 192) + 1);
    *(_DWORD *)(v3 + 192) = v27;
    if ( v10 == 9 )
    {
      break;
    }
    v14 = v84;
  }
  if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v3 + 40) + 336LL), 0x31u)
    && *(_DWORD *)(*(_QWORD *)v83 + 20LL) == 3
    && *(_DWORD *)(*(_QWORD *)v20 + 120LL) == 6 )
  {
    do
    {
      v67 = *(_DWORD *)(v3 + 200) & 1 | 0x2000;
      v77 = 0LL;
      HIDWORD(v77) = v67;
      *(_OWORD *)(*(_QWORD *)(v3 + 184) + 16 * v27) = v77;
      v27 = (unsigned int)++*(_DWORD *)(v3 + 192);
      --v25;
    }
    while ( v25 );
  }
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(v3 + 192);
  *(_OWORD *)(*(_QWORD *)(v3 + 184) + 16LL * *(unsigned int *)(v3 + 192)) = 0LL;
  v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 96));
  v29 = v85;
  *(_BYTE *)(v3 + 104) = v28;
  ++*(_DWORD *)(v29 + 120);
  *(_DWORD *)(v29 + 112) += *(_DWORD *)(a1 + 40);
  v30 = *(_BYTE *)(v3 + 104);
  ++*(_DWORD *)(v3 + 348);
  *(_DWORD *)(v3 + 324) |= 1u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 96), v30);
  *(_BYTE *)(v84 + 12) ^= 1u;
  _InterlockedOr(v69, 0);
  TR_AddTRBRangeToSecureTransferRing(
    v3,
    (_QWORD *)(a1 + 24),
    *(_QWORD *)(a1 + 112),
    *(unsigned int *)(a1 + 104),
    *(_DWORD *)(a1 + 120),
    (_OWORD *)(a1 + 128));
  v31 = *(_QWORD *)v20;
  LOBYTE(v32) = *(_BYTE *)(v3 + 280);
  v33 = *(unsigned int *)(v3 + 64);
  v34 = *(_QWORD *)(*(_QWORD *)v20 + 16LL);
  v35 = *(unsigned int *)(*(_QWORD *)v20 + 144LL);
  if ( *(_QWORD *)(v34 + 160) )
  {
    LODWORD(v31) = (unsigned int)UsbDevice_DirectWriteDoorbell(v34, v35, v33, v32);
  }
  else if ( !(_BYTE)v32 )
  {
    LODWORD(v31) = XilUsbDevice_SendRequestToRingDoorbell((__int64 *)(v34 + 608), v35, v33);
  }
  return v31;
}
