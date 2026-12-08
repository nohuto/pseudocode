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
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rdx
  int v35; // ecx
  unsigned int v36; // r14d
  int v37; // ecx
  int v38; // ecx
  int v39; // eax
  unsigned int v40; // esi
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rdx
  unsigned int v44; // r12d
  char v45; // r9
  int v46; // r8d
  int v47; // eax
  __int64 v48; // rdx
  int v49; // eax
  void *v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rdx
  void *v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r13
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rdx
  unsigned int v61; // ecx
  __int64 v62; // rax
  unsigned int v63; // r8d
  __int64 v64; // rdx
  unsigned int v65; // ebx
  int v66; // eax
  signed __int32 v68[8]; // [rsp+0h] [rbp-99h] BYREF
  int v69; // [rsp+20h] [rbp-79h]
  char v70[4]; // [rsp+30h] [rbp-69h]
  char v71[4]; // [rsp+38h] [rbp-61h]
  char v72[4]; // [rsp+40h] [rbp-59h]
  char v73[8]; // [rsp+48h] [rbp-51h]
  char v74[4]; // [rsp+50h] [rbp-49h]
  char v75[4]; // [rsp+58h] [rbp-41h]
  __int128 v76; // [rsp+60h] [rbp-39h] BYREF
  __int64 v77; // [rsp+70h] [rbp-29h]
  char v78[8]; // [rsp+78h] [rbp-21h]
  __int64 v79; // [rsp+80h] [rbp-19h]
  int v80; // [rsp+88h] [rbp-11h]
  int v81; // [rsp+8Ch] [rbp-Dh]
  __int64 v82; // [rsp+90h] [rbp-9h]
  __int64 v83; // [rsp+98h] [rbp-1h]
  __int64 v84; // [rsp+A0h] [rbp+7h]
  unsigned int v85; // [rsp+100h] [rbp+67h]
  unsigned int v86; // [rsp+108h] [rbp+6Fh]
  unsigned int v87; // [rsp+110h] [rbp+77h]
  unsigned int v88; // [rsp+118h] [rbp+7Fh]

  v1 = *(_QWORD *)a1;
  v84 = v1;
  v86 = 0;
  v3 = *(_QWORD *)(v1 + 56);
  v4 = *(_QWORD *)(v1 + 48);
  v5 = *(_DWORD *)(a1 + 40);
  v6 = *(_QWORD *)(v3 + 40);
  v79 = *(_QWORD *)(v6 + 456);
  if ( _bittest64((const signed __int64 *)(v6 + 336), 0x22u)
    && (v42 = *(_QWORD *)(v3 + 48), *(_DWORD *)(v42 + 40))
    && (v43 = *(_QWORD *)(v3 + 56), *(char *)(v43 + 98) < 0)
    && *(_DWORD *)(v42 + 20) <= 1u
    && (v44 = *(_WORD *)(v43 + 100) & 0x7FF, v5 % v44) )
  {
    v7 = v44 - v5 % v44;
  }
  else
  {
    v7 = 0;
  }
  v80 = *(_DWORD *)(v4 + 32) & 1;
  PacketCount = TR_GetPacketCount(v3, v5);
  v9 = *(_DWORD *)(a1 + 80);
  v10 = 5;
  *(_DWORD *)(a1 + 88) = v11;
  v12 = *(unsigned int *)(v3 + 192);
  v81 = PacketCount;
  v13 = *(_QWORD *)(v3 + 40);
  v14 = *(_QWORD *)(v3 + 184) + 16 * v12;
  v77 = v11;
  v15 = *(_QWORD *)(v13 + 336);
  v87 = v11;
  v88 = v11;
  v83 = v14;
  v85 = v9;
  if ( (v15 & 8) != 0 )
  {
    v45 = 1;
    v46 = 5;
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
        *(_QWORD *)v78 = v18;
        v76 = 0LL;
        if ( v16 + v9 <= (unsigned int)v17 )
        {
          break;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v51 = *(_QWORD *)(v3 + 48);
          v52 = *(_QWORD *)(v3 + 56);
          *(_QWORD *)v73 = v18;
          *(_DWORD *)v72 = v16;
          v53 = *(unsigned __int8 *)(v51 + 135);
          *(_DWORD *)v71 = *(_DWORD *)(v3 + 64);
          LODWORD(v51) = *(_DWORD *)(v52 + 144);
          v54 = *(void **)(v52 + 80);
          *(_DWORD *)v70 = v51;
          WPP_RECORDER_SF_DDDDq(v54, v53, v17, 0x11u, v69, v53);
        }
        Bulk_InsertLinkTrb(v3, (_QWORD *)a1, v10, v18 == v14);
        v9 = v85;
      }
      if ( (*(_QWORD *)(*(_QWORD *)(v3 + 40) + 336LL) & 0x2000000000000LL) == 0
        || (v19 = (__int64 *)(v3 + 48), v55 = *(_QWORD *)(v3 + 48), v82 = v3 + 48, *(_DWORD *)(v55 + 20) != 3)
        || (v20 = v3 + 56, v56 = *(_QWORD *)(v3 + 56), *(_DWORD *)(v56 + 120) != 6) )
      {
        v19 = (__int64 *)(v3 + 48);
        v82 = v3 + 48;
        v20 = v3 + 56;
        break;
      }
      if ( v10 != 7 )
      {
        break;
      }
      v82 = v3 + 48;
      if ( v16 + 9 <= (unsigned int)v17 )
      {
        break;
      }
      v57 = *(_QWORD *)v78;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v47 = *(_DWORD *)(v3 + 64);
        v48 = *(unsigned __int8 *)(v55 + 135);
        *(_QWORD *)v73 = *(_QWORD *)v78;
        *(_DWORD *)v72 = v16;
        *(_DWORD *)v71 = v47;
        v49 = *(_DWORD *)(v56 + 144);
        v50 = *(void **)(v56 + 80);
        *(_DWORD *)v70 = v49;
        WPP_RECORDER_SF_DDDDq(v50, v48, 0LL, 0x12u, v69, v48);
      }
      v46 = 7;
      v45 = v57 == v14;
LABEL_43:
      Bulk_InsertLinkTrb(v3, (_QWORD *)a1, v46, v45);
      v9 = v85;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v58 = *v19;
      v59 = *(_QWORD *)v20;
      *(_DWORD *)v75 = v9;
      v60 = *(unsigned __int8 *)(v58 + 135);
      *(_DWORD *)v74 = *(_DWORD *)(a1 + 88);
      *(_QWORD *)v73 = *(_QWORD *)v78;
      LODWORD(v58) = *(_DWORD *)(v3 + 64);
      *(_DWORD *)v72 = v16;
      WPP_RECORDER_SF_DDDDqDD(*(PVOID *)(v59 + 80), v60, v17, (__int64)v19, v69, v60, *(_DWORD *)(v59 + 144), v58);
      v9 = v85;
    }
    if ( v10 == 5 )
    {
      v35 = *(_DWORD *)(v1 + 76);
      v36 = HIDWORD(v76) & 0xFFFF03FF | 0x400;
      HIDWORD(v76) = v36;
      if ( v35 )
      {
        v37 = v35 - 1;
        if ( v37 )
        {
          v38 = v37 - 1;
          if ( v38 )
          {
            if ( v38 == 1 )
            {
              v61 = v87;
              if ( v87 )
              {
                v64 = v77;
                v63 = v86;
              }
              else
              {
                v62 = *(_QWORD *)(a1 + 56);
                v63 = v86;
                v64 = *(_QWORD *)(v62 + 24LL * v86 + 16);
                v61 = *(_DWORD *)(v62 + 24LL * v86 + 24);
                v77 = v64;
              }
              *(_QWORD *)&v76 = v64;
              if ( v61 > 0x10000 )
              {
                v77 = v64 + 0x10000;
                v40 = DWORD2(v76) & 0xFFFE0000 | 0x10000;
                v10 = 5;
                v87 = v61 - 0x10000;
              }
              else
              {
                v86 = v63 + 1;
                v10 = 7;
                v40 = (v61 ^ DWORD2(v76)) & 0x1FFFF ^ DWORD2(v76);
                v87 = 0;
                if ( **(_DWORD **)(a1 + 56) != v63 + 1 )
                {
                  v10 = 5;
                }
              }
            }
            else
            {
              v40 = DWORD2(v76);
            }
            goto LABEL_31;
          }
          if ( !v80 )
          {
            memmove(*(void **)(*(_QWORD *)(a1 + 72) + 16LL), *(const void **)(a1 + 64), *(unsigned int *)(a1 + 40));
          }
          v39 = (*(_DWORD *)(a1 + 40) ^ DWORD2(v76)) & 0x1FFFF;
          *(_QWORD *)&v76 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 24LL);
          v40 = v39 ^ DWORD2(v76);
        }
        else
        {
          v65 = *(_DWORD *)(a1 + 40);
          memmove(&v76, *(const void **)(a1 + 64), v65);
          v36 = HIDWORD(v76) | 0x40;
          v40 = (DWORD2(v76) ^ v65) & 0x1FFFF ^ DWORD2(v76);
        }
      }
      else
      {
        v40 = DWORD2(v76) & 0xFFFE0000;
      }
      v10 = 7;
LABEL_31:
      v88 += v40 & 0x1FFFF;
      v41 = TR_CalculateTDSize(v3, v81, v88, v10 == 7);
      v9 = v85;
      v23 = v79;
      v21 = (v40 ^ (v41 << 17)) & 0x3E0000 ^ v40;
      v22 = v36 | 0x10;
      goto LABEL_32;
    }
    v21 = DWORD2(v76);
    if ( v10 == 7 )
    {
      v10 = 9;
      *(_QWORD *)&v76 = a1 ^ ((unsigned __int8)a1 ^ *(_BYTE *)(*(_QWORD *)v20 + 99LL)) & 3;
      v22 = HIDWORD(v76) & 0xFFFF03DF | 0x1C20;
      v23 = v79;
      goto LABEL_13;
    }
    v23 = v79;
    *(_QWORD *)&v76 = *(_QWORD *)(v79 + 24);
    v21 = v7 & 0x1FFFF | DWORD2(v76) & 0xFFC00000;
    v22 = HIDWORD(v76) & 0xFFFF03EF | 0x410;
    v7 = 0;
    v10 = 7;
LABEL_32:
    v85 = --v9;
LABEL_13:
    HIDWORD(v76) = v22;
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
      v85 = v9;
LABEL_15:
      v25 = 8LL;
      goto LABEL_16;
    }
    if ( !v7 || !v23 )
    {
      v22 |= 2u;
      v9 = 1;
      HIDWORD(v76) = v22;
      goto LABEL_35;
    }
    v25 = 8LL;
    v10 = 8;
    v21 ^= (v21 ^ ((v21 & 0xFFFE0000) + 0x20000)) & 0x3E0000;
LABEL_16:
    if ( *(_QWORD *)v78 != v83 )
    {
      HIDWORD(v76) = (*(_DWORD *)(v3 + 200) ^ v22) & 1 ^ v22;
    }
    v26 = v21 & 0x3FFFFF | (*(unsigned __int16 *)(v3 + 112) << 22);
    v1 = v84;
    DWORD2(v76) = v26;
    **(_OWORD **)v78 = v76;
    v27 = (unsigned int)(*(_DWORD *)(v3 + 192) + 1);
    *(_DWORD *)(v3 + 192) = v27;
    if ( v10 == 9 )
    {
      break;
    }
    v14 = v83;
  }
  if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v3 + 40) + 336LL), 0x31u)
    && *(_DWORD *)(*(_QWORD *)v82 + 20LL) == 3
    && *(_DWORD *)(*(_QWORD *)v20 + 120LL) == 6 )
  {
    do
    {
      v66 = *(_DWORD *)(v3 + 200) & 1 | 0x2000;
      v76 = 0LL;
      HIDWORD(v76) = v66;
      *(_OWORD *)(*(_QWORD *)(v3 + 184) + 16 * v27) = v76;
      v27 = (unsigned int)++*(_DWORD *)(v3 + 192);
      --v25;
    }
    while ( v25 );
  }
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(v3 + 192);
  *(_OWORD *)(*(_QWORD *)(v3 + 184) + 16LL * *(unsigned int *)(v3 + 192)) = 0LL;
  v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 96));
  v29 = v84;
  *(_BYTE *)(v3 + 104) = v28;
  ++*(_DWORD *)(v29 + 120);
  *(_DWORD *)(v29 + 112) += *(_DWORD *)(a1 + 40);
  v30 = *(_BYTE *)(v3 + 104);
  ++*(_DWORD *)(v3 + 348);
  *(_DWORD *)(v3 + 324) |= 1u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 96), v30);
  *(_BYTE *)(v83 + 12) ^= 1u;
  _InterlockedOr(v68, 0);
  TR_AddTRBRangeToSecureTransferRing(
    v3,
    (_QWORD *)(a1 + 24),
    *(_QWORD *)(a1 + 112),
    *(unsigned int *)(a1 + 104),
    *(_DWORD *)(a1 + 120),
    (_OWORD *)(a1 + 128));
  v31 = *(_QWORD *)v20;
  v32 = *(unsigned int *)(v3 + 64);
  v33 = *(_QWORD *)(*(_QWORD *)v20 + 16LL);
  v34 = *(unsigned int *)(*(_QWORD *)v20 + 144LL);
  if ( *(_QWORD *)(v33 + 160) )
  {
    LODWORD(v31) = (unsigned int)UsbDevice_DirectWriteDoorbell(v33, v34, v32);
  }
  else if ( !*(_BYTE *)(v3 + 280) )
  {
    LODWORD(v31) = XilUsbDevice_SendRequestToRingDoorbell((__int64 *)(v33 + 608), v34, v32);
  }
  return v31;
}
