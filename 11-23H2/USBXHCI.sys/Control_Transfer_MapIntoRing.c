/*
 * XREFs of Control_Transfer_MapIntoRing
 * Callers:
 *     Control_EvtDmaCallback
 *     Control_Transfer_Map
 * Callees:
 *     ESM_AddEvent
 *     McTemplateK0uqq_EtwWriteTransfer
 *     memmove
 *     TR_AddTRBRangeToSecureTransferRing
 *     TR_InitializeLinkTrb
 *     WPP_RECORDER_SF_DDDqD
 *     WPP_RECORDER_SF_DDqq
 *     XilUsbDevice_SendRequestToRingDoorbell
 */

void __fastcall Control_Transfer_MapIntoRing(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r8
  int v4; // r9d
  bool v5; // cf
  unsigned int v6; // ecx
  __int64 v7; // rcx
  __int128 v8; // xmm0
  unsigned int v9; // r11d
  __int64 v10; // r15
  int v11; // ebx
  __int64 v12; // r8
  _DWORD *v13; // rdx
  unsigned int v14; // r12d
  _OWORD *v15; // r13
  _DWORD *v16; // r10
  int v17; // r14d
  int v18; // edx
  int v19; // r8d
  int v20; // r9d
  int v21; // r14d
  int v22; // ecx
  __int64 v23; // rcx
  BOOL v24; // eax
  char v25; // r14
  int v26; // eax
  KIRQL v27; // dl
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // edx
  void *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rsi
  __int64 v37; // rdx
  int v38; // ebx
  int v39; // r14d
  int v40; // ecx
  int v41; // eax
  unsigned int v42; // r8d
  char v43; // cl
  unsigned int v44; // ecx
  __int64 v45; // r8
  bool v46; // zf
  int v47; // ecx
  unsigned int v48; // ebx
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rdx
  int v53; // eax
  void *v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rdx
  int v57; // eax
  void *v58; // rcx
  unsigned int v59; // edx
  __int64 v60; // rax
  __int64 v61; // r8
  unsigned int v62; // ecx
  __int64 v63; // rcx
  __int64 v64; // rax
  signed __int32 v65[8]; // [rsp+0h] [rbp-79h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-59h]
  char v67[8]; // [rsp+28h] [rbp-51h]
  __int64 v68; // [rsp+30h] [rbp-49h]
  char v69[8]; // [rsp+38h] [rbp-41h]
  char v70[8]; // [rsp+40h] [rbp-39h]
  char v71[4]; // [rsp+48h] [rbp-31h]
  int v72; // [rsp+50h] [rbp-29h]
  int v73; // [rsp+54h] [rbp-25h]
  unsigned int v74; // [rsp+58h] [rbp-21h]
  __int64 v75; // [rsp+60h] [rbp-19h]
  _DWORD *v76; // [rsp+68h] [rbp-11h]
  __int64 v77; // [rsp+70h] [rbp-9h]
  __int64 v78; // [rsp+78h] [rbp-1h]
  _OWORD v79[5]; // [rsp+80h] [rbp+7h] BYREF
  char v80; // [rsp+E0h] [rbp+67h]
  unsigned int v81; // [rsp+E8h] [rbp+6Fh]
  unsigned int v82; // [rsp+F0h] [rbp+77h]
  unsigned int v83; // [rsp+F8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 344);
  v2 = *(_QWORD *)(a1 + 40);
  v79[0] = 0LL;
  v73 = 0;
  v77 = *(_QWORD *)(v1 + 48);
  v4 = *(_DWORD *)(v77 + 32) & 1;
  v5 = *(_BYTE *)(v2 + 320) == 0;
  v72 = v4;
  if ( v5 )
  {
    v74 = 0;
  }
  else
  {
    v6 = *(_WORD *)(*(_QWORD *)(a1 + 56) + 100LL) & 0x7FF;
    v74 = (v6 + *(_DWORD *)(v1 + 104) - 1) / v6;
  }
  v7 = *(unsigned int *)(a1 + 192);
  v8 = *(_OWORD *)(v2 + 336);
  v9 = 0;
  v83 = 0;
  v80 = 0;
  v10 = *(_QWORD *)(a1 + 184) + 16LL * (unsigned int)v7;
  v82 = 0;
  v11 = 1;
  v75 = 0LL;
  v12 = (unsigned int)v7;
  v81 = 0;
  v78 = v7;
  if ( (v8 & 8) != 0 && (unsigned int)(v7 + 21) > *(_DWORD *)(a1 + 196) )
  {
    TR_InitializeLinkTrb(a1, 1, (__int64)v79, 1);
    v49 = *(_QWORD *)(a1 + 176);
    v50 = *(unsigned int *)(a1 + 192);
    HIDWORD(v79[0]) |= 2u;
    v4 = v72;
    *(_QWORD *)&v79[0] = *(_QWORD *)(v49 + 24);
    *(_OWORD *)(*(_QWORD *)(a1 + 184) + 16 * v50) = v79[0];
    *(_DWORD *)(a1 + 192) = v9;
    v12 = 0LL;
    *(_DWORD *)(a1 + 200) = *(_DWORD *)(a1 + 200) == 0;
  }
  v13 = (_DWORD *)(a1 + 200);
  do
  {
    v14 = v9;
    v15 = (_OWORD *)(*(_QWORD *)(a1 + 184) + 16LL * (unsigned int)v12);
    v16 = v13;
    v76 = v13;
    if ( (unsigned int)(v12 + 1) > *(_DWORD *)(a1 + 196) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v51 = *(_QWORD *)(a1 + 56);
        v52 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
        *(_DWORD *)v71 = *v16;
        v53 = *(_DWORD *)(v51 + 144);
        v54 = *(void **)(v51 + 80);
        *(_QWORD *)v70 = v15;
        *(_DWORD *)v69 = v12;
        LODWORD(v68) = v53;
        WPP_RECORDER_SF_DDDqD(v54, v52, v12, 0x21u, (int)MessageGuid, v52);
      }
      TR_InitializeLinkTrb(a1, v11, (__int64)v79, v15 == (_OWORD *)v10);
      v45 = *(_QWORD *)(a1 + 176);
      HIDWORD(v79[0]) |= 2u;
      v16 = v76;
      v13 = v76;
      *(_QWORD *)&v79[0] = *(_QWORD *)(v45 + 24);
      *v15 = v79[0];
      v46 = *v13 == 0;
      *(_DWORD *)(a1 + 192) = 0;
      v12 = 0LL;
      *v13 = v46;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v55 = *(_QWORD *)(a1 + 56);
        v56 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
        *(_DWORD *)v71 = *v16;
        v57 = *(_DWORD *)(v55 + 144);
        v58 = *(void **)(v55 + 80);
        *(_QWORD *)v70 = v15;
        *(_DWORD *)v69 = v12;
        LODWORD(v68) = v57;
        WPP_RECORDER_SF_DDDqD(v58, v56, v12, 0x22u, (int)MessageGuid, v56);
        v16 = v76;
        v4 = v72;
        v9 = v81;
      }
      v17 = 0;
      v18 = 0;
      v79[0] = 0LL;
      switch ( v11 )
      {
        case 1:
          v19 = 8;
          *(_QWORD *)&v79[0] = *(_QWORD *)(v77 + 128);
          if ( *(_DWORD *)(v1 + 104) )
          {
            if ( v4 )
            {
              v20 = 198720;
            }
            else
            {
              v20 = 133184;
            }
            v11 = 2;
          }
          else
          {
            v11 = 3;
            v20 = 2112;
          }
          goto LABEL_16;
        case 2:
        case 5:
          if ( v11 == 2 )
          {
            v39 = (v4 << 16) | 0xC00;
          }
          else
          {
            v39 = 1024;
          }
          v40 = *(_DWORD *)(v1 + 64);
          HIDWORD(v79[0]) = v39;
          if ( v40 == 2 )
          {
            if ( !v4 )
            {
              memmove(*(void **)(*(_QWORD *)(v1 + 88) + 16LL), *(const void **)(v1 + 80), *(unsigned int *)(v1 + 104));
              v16 = v76;
            }
            v41 = (*(_DWORD *)(v1 + 104) ^ DWORD2(v79[0])) & 0x1FFFF;
            *(_QWORD *)&v79[0] = *(_QWORD *)(*(_QWORD *)(v1 + 88) + 24LL);
            v42 = v41 ^ DWORD2(v79[0]);
            goto LABEL_41;
          }
          if ( !v40 )
          {
            return;
          }
          v47 = v40 - 1;
          if ( !v47 )
          {
            v48 = *(_DWORD *)(v1 + 104);
            memmove(v79, *(const void **)(v1 + 80), v48);
            v16 = v76;
            v39 = HIDWORD(v79[0]) | 0x40;
            v42 = (DWORD2(v79[0]) ^ v48) & 0x1FFFF ^ DWORD2(v79[0]);
LABEL_41:
            v11 = 6;
            v9 = v14 + (v42 & 0x1FFFF);
            v81 = v9;
LABEL_43:
            v43 = 1;
            goto LABEL_44;
          }
          if ( v47 == 2 )
          {
            v59 = v83;
            if ( v83 )
            {
              v61 = v75;
            }
            else
            {
              v60 = *(_QWORD *)(v1 + 96);
              v61 = *(_QWORD *)(v60 + 24LL * v82 + 16);
              v59 = *(_DWORD *)(v60 + 24LL * v82 + 24);
              v75 = v61;
            }
            v62 = 0x10000;
            if ( v11 == 2 )
            {
              if ( v59 > 0x200 && (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 336LL) & 0x40) != 0 )
              {
                v62 = 512;
                if ( v4 )
                {
                  v80 = 1;
                }
LABEL_73:
                *(_QWORD *)&v79[0] = v61;
                v11 = 5;
                v75 += v62;
                v42 = v62 | DWORD2(v79[0]) & 0xFFFE0000;
                v83 = v59 - v62;
                v9 = v14 + (v62 & 0x1FFFF);
                v81 = v9;
                goto LABEL_74;
              }
            }
            else if ( v11 == 5 && v80 )
            {
              v39 |= 0x10000u;
            }
            if ( v59 > 0x10000 )
            {
              goto LABEL_73;
            }
            *(_QWORD *)&v79[0] = v61;
            ++v82;
            v42 = (v59 ^ DWORD2(v79[0])) & 0x1FFFF ^ DWORD2(v79[0]);
            v83 = 0;
            v11 = (v82 == **(_DWORD **)(v1 + 96)) + 5;
          }
          else
          {
            v42 = DWORD2(v79[0]);
          }
          v9 += v42 & 0x1FFFF;
          v81 = v9;
          if ( v11 == 6 )
          {
            goto LABEL_43;
          }
LABEL_74:
          v43 = 0;
LABEL_44:
          if ( *(_BYTE *)(*(_QWORD *)(a1 + 40) + 320LL) && !v43 )
          {
            v44 = v74 - v9 / (*(_WORD *)(*(_QWORD *)(a1 + 56) + 100LL) & 0x7FFu);
            if ( v44 > 0x1F )
            {
              v44 = 31;
            }
          }
          else
          {
            v44 = 0;
          }
          v19 = (v42 ^ (v44 << 17)) & 0x3E0000 ^ v42;
          v17 = v39 | 0x10;
          v20 = v17;
          v18 = v17;
LABEL_48:
          if ( v11 == 6 || (v17 = v18, v11 == 7) )
          {
LABEL_15:
            v20 = v17 | 2;
          }
LABEL_16:
          v22 = *v16;
          v13 = v16;
          if ( v15 == (_OWORD *)v10 )
          {
            HIDWORD(v79[0]) = v20 & 0xFFFFFFFE | (v22 == 0);
          }
          else
          {
            HIDWORD(v79[0]) = ((unsigned __int8)v20 ^ (unsigned __int8)v22) & 1 ^ v20;
          }
          DWORD2(v79[0]) = v19 & 0x3FFFFF | (*(unsigned __int16 *)(a1 + 112) << 22);
          *v15 = v79[0];
          v12 = (unsigned int)++*(_DWORD *)(a1 + 192);
          break;
        case 3:
          v19 = DWORD2(v79[0]);
          v21 = 69632;
          if ( v4 )
          {
            v21 = 4096;
          }
          v11 = 7;
          v17 = v21 | 0x10;
          goto LABEL_15;
        case 6:
        case 7:
          ++v73;
          v19 = DWORD2(v79[0]);
          *(_QWORD *)&v79[0] = v1 & 0xFFFFFFFFFFFFFFFCuLL;
          v20 = 7200;
          if ( v11 == 7 )
          {
            v11 = 9;
            *(_QWORD *)&v79[0] = v1 & 0xFFFFFFFFFFFFFFF8uLL | 4;
          }
          else
          {
            v11 = 3;
          }
          goto LABEL_16;
        default:
          v20 = HIDWORD(v79[0]);
          v19 = DWORD2(v79[0]);
          goto LABEL_48;
      }
    }
    v4 = v72;
  }
  while ( v11 != 9 );
  *(_DWORD *)(v1 + 160) = v12;
  v23 = *(unsigned int *)(a1 + 192);
  v24 = *v16 == 0;
  v79[0] = 0LL;
  HIDWORD(v79[0]) = v24;
  *(_OWORD *)(*(_QWORD *)(a1 + 184) + 16 * v23) = v79[0];
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  *(_DWORD *)(v1 + 128) = v73;
  *(_DWORD *)(a1 + 352) |= 1u;
  if ( *(_DWORD *)(a1 + 108) == 3 )
  {
    v25 = 0;
    v26 = 2;
  }
  else
  {
    v25 = 1;
    v26 = 0;
  }
  v27 = *(_BYTE *)(a1 + 104);
  *(_DWORD *)(a1 + 108) = v26;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v27);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v29 = *(_QWORD *)(a1 + 48);
    v30 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)v70 = v1;
    v31 = *(unsigned __int8 *)(v29 + 135);
    *(_QWORD *)v69 = *(_QWORD *)(v1 + 24);
    LODWORD(v29) = *(_DWORD *)(v30 + 144);
    v32 = *(void **)(v30 + 80);
    LODWORD(v68) = v29;
    *(_DWORD *)v67 = v31;
    WPP_RECORDER_SF_DDqq(
      v32,
      4u,
      v28,
      0x23u,
      (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
      *(_QWORD *)v67,
      v68,
      *(_QWORD *)v69,
      v1);
  }
  *(_BYTE *)(v10 + 12) ^= 1u;
  _InterlockedOr(v65, 0);
  TR_AddTRBRangeToSecureTransferRing(
    a1,
    0LL,
    *(_QWORD *)(v1 + 152),
    (unsigned int)v78,
    *(_DWORD *)(a1 + 192),
    (_OWORD *)(v1 + 168));
  v34 = *(_QWORD *)(a1 + 56);
  v35 = *(unsigned int *)(a1 + 64);
  v36 = *(_QWORD *)(v34 + 16);
  v37 = *(unsigned int *)(v34 + 144);
  if ( *(_QWORD *)(v36 + 160) )
  {
    v38 = ((_DWORD)v35 << 16) | (unsigned __int8)v37;
    if ( (unk_1C0066971 & 2) != 0 )
    {
      LOBYTE(v33) = *(_BYTE *)(a1 + 280) == 0;
      McTemplateK0uqq_EtwWriteTransfer(v33, v37, v35, *(_BYTE *)(v36 + 135), v37, *(_DWORD *)(a1 + 64));
    }
    **(_DWORD **)(v36 + 160) = v38;
    _InterlockedOr(v65, 0);
  }
  else if ( !*(_BYTE *)(a1 + 280) )
  {
    XilUsbDevice_SendRequestToRingDoorbell((__int64 *)(v36 + 608), v37, v35);
  }
  if ( v25 )
  {
    v63 = *(_QWORD *)(a1 + 56);
    if ( !*(_BYTE *)(v63 + 37)
      || (v64 = *(_QWORD *)(v63 + 136),
          _InterlockedIncrement((volatile signed __int32 *)(v64 + 20)) == *(_DWORD *)(v64 + 8)) )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v63 + 296), 20);
    }
  }
}
