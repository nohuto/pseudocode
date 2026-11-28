/*
 * XREFs of RssRunLoadDistribution @ 0x1C026B010
 * Callers:
 *     RssControlRunLoadDistribution @ 0x1C00B5280 (RssControlRunLoadDistribution.c)
 * Callees:
 *     RssNormalizeActivityLevels @ 0x1C00AFA20 (RssNormalizeActivityLevels.c)
 *     RssQueryAndResetActivityLevels @ 0x1C00AFA88 (RssQueryAndResetActivityLevels.c)
 *     RssUpdateMatch @ 0x1C00AFB3C (RssUpdateMatch.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qhqq_EtwWriteTransfer @ 0x1C01C04A4 (McTemplateK0qhqq_EtwWriteTransfer.c)
 *     RssMaximumInitialProcessors @ 0x1C01C0950 (RssMaximumInitialProcessors.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C026B7E8 (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssReclaimQueue @ 0x1C026CBA4 (RssReclaimQueue.c)
 *     RssTransferProcessor @ 0x1C026DBB4 (RssTransferProcessor.c)
 */

void __fastcall RssRunLoadDistribution(unsigned __int16 *a1, char a2)
{
  __int64 v2; // r14
  __int64 v4; // rax
  char v5; // r15
  __int64 v6; // rcx
  __int64 v7; // r12
  char *v8; // rdi
  __int64 v9; // rcx
  char v10; // al
  char v11; // al
  __int64 v12; // rbx
  char v13; // al
  char v14; // r14
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r14
  unsigned __int16 v18; // r12
  unsigned __int8 v19; // si
  unsigned __int8 v20; // r11
  char v21; // al
  unsigned __int16 v22; // r8
  unsigned __int16 v23; // r10
  unsigned __int16 v24; // cx
  unsigned __int64 v25; // r9
  unsigned __int8 v26; // cl
  char *v27; // r13
  unsigned int v28; // eax
  unsigned __int8 v29; // r10
  unsigned __int64 v30; // r11
  unsigned __int8 *v31; // r8
  __int64 v32; // r9
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  int v35; // edx
  __int64 v36; // r9
  __int64 v37; // r13
  unsigned __int64 v38; // r15
  char *v39; // r12
  char *v40; // r14
  char v41; // r11
  char v42; // r8
  __int64 v43; // r14
  unsigned __int16 v44; // si
  unsigned __int16 v45; // cx
  unsigned __int64 v46; // r11
  int v47; // eax
  unsigned __int8 v48; // r12
  unsigned __int16 v49; // di
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // r15
  unsigned __int64 v52; // r14
  __int16 v53; // r13
  unsigned __int16 v54; // ax
  char *v55; // rdx
  __int64 v56; // rcx
  unsigned __int64 v57; // rcx
  bool v58; // cf
  unsigned __int8 v59; // r14
  int v60; // edx
  unsigned __int64 v61; // r9
  __int64 *i; // rax
  __int64 v63; // r9
  unsigned int v64; // r10d
  __int64 v65; // rdx
  unsigned __int64 v66; // rsi
  unsigned __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rax
  unsigned __int64 v70; // r8
  __int16 v71; // [rsp+48h] [rbp-C0h]
  char v72; // [rsp+4Ah] [rbp-BEh]
  char v73; // [rsp+4Bh] [rbp-BDh]
  __int16 v74; // [rsp+4Ch] [rbp-BCh]
  unsigned __int16 v75; // [rsp+4Eh] [rbp-BAh]
  unsigned __int16 v76[2]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v77; // [rsp+54h] [rbp-B4h]
  char *v78; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v79; // [rsp+60h] [rbp-A8h]
  __int64 v80; // [rsp+68h] [rbp-A0h]
  __int64 v81; // [rsp+70h] [rbp-98h] BYREF
  char *v82; // [rsp+78h] [rbp-90h]
  int v83; // [rsp+80h] [rbp-88h]
  __int64 v84; // [rsp+88h] [rbp-80h] BYREF
  __int64 v85; // [rsp+90h] [rbp-78h]
  unsigned __int64 v86; // [rsp+98h] [rbp-70h] BYREF
  GUID v87; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v88[128]; // [rsp+B8h] [rbp-50h] BYREF

  v2 = *((unsigned __int8 *)a1 + 2);
  v4 = *a1;
  v5 = a2;
  LOBYTE(v76[0]) = a2;
  v72 = v2;
  v6 = (unsigned int)RssGroupStartingIndex[v4];
  v7 = 0LL;
  v8 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)v6 + 64 * v2;
  v84 = 0LL;
  v86 = 0LL;
  v71 = 0;
  v83 = 0;
  v74 = 0;
  v78 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)v6;
  *(_QWORD *)&v87.Data1 = (char *)RssProcessorBusyArray + v6;
  v82 = v8;
  if ( !*((_QWORD *)v8 + 3) )
    return;
  RssQueryAndResetActivityLevels((__int64)a1, v88, &v84, (_QWORD *)v8 + 1);
  RssNormalizeActivityLevels((__int64)v8, v88, &v84);
  *(_QWORD *)v8 += ((unsigned __int64)(*((_QWORD *)v8 + 1) + v84) >> 2) - (*(_QWORD *)v8 >> 2);
  if ( !_InterlockedExchangeAdd(&RssUpdatePendingCount, 1u) )
  {
    v9 = *(_QWORD *)&v87.Data1;
    v8[38] = 0;
    *(_BYTE *)(v2 + v9) = v5 != 0;
    v10 = v8[40];
    if ( v10 )
      v8[40] = v10 - 1;
    v11 = v8[41];
    if ( v11 )
      v8[41] = v11 - 1;
    if ( v5 && (unsigned __int64)(8 * v84) < *((_QWORD *)v8 + 1) )
    {
      v8[38] = 1;
      KeAcquireSpinLockAtDpcLevel(&RssAdapterListLock);
      for ( i = (__int64 *)RssAdapterList; i != &RssAdapterList; i = (__int64 *)*i )
        ;
      KeReleaseSpinLockFromDpcLevel(&RssAdapterListLock);
    }
    KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
    v12 = *((_QWORD *)v8 + 3);
    v13 = 0;
    if ( !v12 )
      goto LABEL_14;
    if ( *(_DWORD *)(v12 + 152) != 5 )
    {
      v14 = 0;
LABEL_12:
      if ( !v5 && !v13 )
        goto LABEL_14;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 16));
      v7 = *(_QWORD *)(v12 + 96);
      v80 = v7;
      if ( v7 )
      {
        if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 40)) )
        {
          v83 = 0;
LABEL_22:
          v14 = 1;
          goto LABEL_23;
        }
        if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 24)) )
        {
          v83 = 1;
          goto LABEL_22;
        }
      }
LABEL_23:
      HIBYTE(v74) = v14;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v12 + 16));
      v16 = 0LL;
      if ( !v14 )
        goto LABEL_14;
      v17 = *(_QWORD *)(v12 + 104);
      v85 = v17;
      if ( *(_DWORD *)(v12 + 152) == 3 )
      {
        v17 &= *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v8 + 18));
        v85 = v17;
      }
      v18 = *(_WORD *)(v12 + 120);
      v19 = 0;
      v20 = 0;
      if ( !v18 )
        goto LABEL_108;
      v21 = v72;
      v22 = *(_WORD *)(v12 + 120);
      v23 = 0;
      do
      {
        if ( *(_BYTE *)(v20 + v12 + 168) == v21 )
        {
          v24 = v23 + v22;
          if ( (unsigned __int16)(v23 + v22) < 0x80u )
          {
            v63 = v88[v20];
            do
            {
              v63 += v88[v24];
              v88[v20] = v63;
              v22 = *(_WORD *)(v12 + 120);
              v24 += v22;
            }
            while ( v24 < 0x80u );
          }
          v25 = v88[v20];
          v26 = v19 + 1;
          if ( !v25 )
            v26 = v19;
          v19 = v26;
          if ( v18 == v22 || v25 > v88[v18] )
            v18 = v23;
          if ( RssPartitionAvailableMoveCount[v20] < 4u )
          {
            v57 = RssPartitionMoveActivityLevel[v20];
            do
            {
              if ( v25 >= v57 )
                break;
              ++RssPartitionAvailableMoveCount[v20];
              v57 = (v57 >> 2) + 1;
              v58 = RssPartitionAvailableMoveCount[v20] < 4u;
              RssPartitionMoveActivityLevel[v20] = v57;
            }
            while ( v58 );
          }
          v21 = v72;
        }
        v22 = *(_WORD *)(v12 + 120);
        v23 = ++v20;
      }
      while ( v20 < v22 );
      v27 = v78;
      v16 = 0LL;
      v75 = v18;
      LOBYTE(v77) = v19;
      if ( !v19 )
      {
LABEL_108:
        if ( HIBYTE(v71) )
        {
          LOBYTE(v16) = v72;
          RssTransferProcessor(*(unsigned __int16 *)(v12 + 158), v16, 0LL);
        }
        goto LABEL_56;
      }
      if ( v19 >= 2u || HIBYTE(v71) )
      {
        v28 = *(unsigned __int8 *)(v12 + 162);
        v29 = 64;
        v79 = 0LL;
        v30 = 0LL;
        if ( !(_BYTE)v28 )
          goto LABEL_55;
        v31 = (unsigned __int8 *)(v12 + 24);
        v32 = v28;
        do
        {
          v33 = *v31;
          if ( _bittest64(&v17, v33) )
          {
            if ( (_BYTE)v33 != v72
              && !*(_BYTE *)(v33 + *(_QWORD *)&v87.Data1)
              && !v78[64 * v33 + 41]
              && (!(_BYTE)v74 || (_BYTE)v33 != *(_BYTE *)(v12 + 163))
              && (v29 == 64 || *(_QWORD *)&v78[64 * v33] < *(_QWORD *)&v78[64 * (unsigned __int64)v29]) )
            {
              v29 = *v31;
            }
            v34 = *(_QWORD *)&v78[64 * v33];
            if ( v34 > v30 )
              v30 = v34;
          }
          ++v31;
          --v32;
        }
        while ( v32 );
        v8 = v82;
        v19 = v77;
        v5 = v76[0];
        v79 = v30;
        v73 = v29;
        if ( v29 == 64 )
        {
LABEL_55:
          if ( !v5 || v19 < 2u )
            goto LABEL_56;
          v35 = *(_DWORD *)(v12 + 152);
          if ( v35 == 3
            && (RssReclaimQueue(v12, *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v8 + 18))),
                v35 = *(_DWORD *)(v12 + 152),
                v35 == 3) )
          {
            v36 = *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v8 + 18));
          }
          else
          {
            v36 = -1LL;
          }
          v37 = *(unsigned __int16 *)(v12 + 158);
          v29 = 64;
          v38 = 0xFFFFFFFFLL;
          v73 = 64;
          v39 = (char *)RssProcessorBusyArray + (unsigned int)RssGroupStartingIndex[v37];
          v40 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[v37];
          v41 = 0;
          LOBYTE(v71) = 0;
          v42 = 0;
          if ( *(_BYTE *)(v12 + 160) == *(_BYTE *)(v12 + 161) )
          {
            LOBYTE(v71) = 0;
          }
          else
          {
            v64 = *(unsigned __int8 *)(v12 + 162);
            v65 = 0LL;
            if ( *(_BYTE *)(v12 + 162) )
            {
              do
              {
                v66 = *(unsigned __int8 *)((unsigned int)v65 + v12 + 24);
                if ( _bittest64(&v36, v66) )
                {
                  if ( (_BYTE)v66 == *(_BYTE *)(v12 + 163) )
                    v42 = 1;
                  if ( !v39[v66] )
                  {
                    v67 = (unsigned __int64)*(unsigned __int8 *)((unsigned int)v65 + v12 + 24) << 6;
                    v68 = *(_QWORD *)&v40[v67 + 24];
                    if ( !v68 )
                    {
                      LOBYTE(v71) = 1;
                      if ( v42 )
                        *(_BYTE *)(v12 + 163) = v66;
                      goto LABEL_146;
                    }
                    if ( v68 != v12 && (!(_BYTE)v71 || v38 > *(_QWORD *)&v40[v67]) )
                    {
                      v38 = *(_QWORD *)&v40[v67];
                      v41 = *(_BYTE *)((unsigned int)v65 + v12 + 24);
                      LOBYTE(v71) = 1;
                      if ( v42 )
                        *(_BYTE *)(v12 + 163) = v66;
                    }
                  }
                }
                v65 = (unsigned int)(v65 + 1);
              }
              while ( (unsigned int)v65 < v64 );
              v42 = v71;
              LOBYTE(v66) = v41;
              if ( !(_BYTE)v71 )
              {
                v29 = 64;
                goto LABEL_147;
              }
LABEL_146:
              LOBYTE(v65) = v66;
              RssTransferProcessor((unsigned __int16)v37, v65, v12);
              v42 = v71;
              v29 = v66;
              v73 = v66;
              v40[64 * (unsigned __int64)(unsigned __int8)v66 + 40] = 10;
            }
            else
            {
              v29 = 64;
              v42 = 0;
            }
LABEL_147:
            v35 = *(_DWORD *)(v12 + 152);
          }
          v43 = *(_QWORD *)(v12 + 104);
          v85 = v43;
          if ( v35 == 3 )
            v85 = *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v8 + 18)) & v43;
          if ( !v42 )
            goto LABEL_56;
          v30 = v79;
          v27 = v78;
        }
        v44 = *(_WORD *)(v12 + 120);
        v45 = v44;
        v46 = v30 - (v30 >> 3);
        v76[0] = v44;
        v79 = v46;
        v47 = 0;
        LODWORD(v81) = 0;
        v48 = 0;
        v77 = v44;
        if ( v44 )
        {
          v49 = 0;
          v50 = (unsigned __int64)v29 << 6;
          v82 = (char *)v50;
          do
          {
            if ( RssPartitionAvailableMoveCount[v48] )
            {
              if ( *(_BYTE *)(v48 + v12 + 168) == v72 )
              {
                v51 = v88[v48];
                if ( v51 || HIBYTE(v71) )
                {
                  v52 = (unsigned __int8)byte_1C0214402[4 * v48];
                  v53 = RssPartitionNaturalProcessor[2 * v48];
                  v54 = v75;
                  if ( !(_BYTE)v74 || v49 == v75 )
                  {
                    v55 = v78;
                  }
                  else
                  {
                    v69 = *(unsigned __int8 *)(v12 + 163);
                    v55 = v78;
                    if ( !*(_BYTE *)(v69 + *(_QWORD *)&v87.Data1) )
                    {
                      v70 = (unsigned __int64)*(unsigned __int8 *)(v12 + 163) << 6;
                      if ( !v78[v70 + 41] && (_BYTE)v69 != v72 )
                      {
                        RssUpdateMatch(&v81, 1, *(_QWORD *)&v78[v70], v46, v51, v49, &v86, v76);
                        v50 = (unsigned __int64)v82;
                        v46 = v79;
                        v55 = v78;
                      }
                    }
                    v54 = v75;
                  }
                  if ( v49 != v54 || HIBYTE(v71) )
                    RssUpdateMatch(&v81, 2, *(_QWORD *)&v55[v50], v46, v51, v49, &v86, v76);
                  if ( v53 != *(_WORD *)(v12 + 158) || v72 == (_BYTE)v52 )
                  {
                    v27 = v78;
                    v46 = v79;
                  }
                  else
                  {
                    v56 = v85;
                    v27 = v78;
                    if ( !_bittest64(&v56, v52) || *(_BYTE *)(v52 + *(_QWORD *)&v87.Data1) || v78[64 * v52 + 41] )
                    {
                      v46 = v79;
                    }
                    else
                    {
                      v60 = 4;
                      if ( (_BYTE)v74 && (_BYTE)v52 == *(_BYTE *)(v12 + 163) )
                        v60 = 3;
                      RssUpdateMatch(&v81, v60, *(_QWORD *)&v78[64 * v52], v79, v51, v49, &v86, v76);
                      v46 = v61;
                    }
                  }
                  v50 = (unsigned __int64)v82;
                }
              }
            }
            v49 = ++v48;
          }
          while ( v48 < v44 );
          v44 = v76[0];
          v47 = v81;
          v45 = v77;
        }
        if ( v44 != v45 )
        {
          if ( v47 == 1 )
          {
            v59 = *(_BYTE *)(v12 + 163);
          }
          else if ( v47 == 2 )
          {
            v59 = v73;
          }
          else
          {
            if ( (unsigned int)(v47 - 3) > 1 )
              goto LABEL_56;
            v59 = byte_1C0214402[4 * v44];
          }
          --RssPartitionAvailableMoveCount[v44];
          RssPartitionMoveActivityLevel[v44] = (v88[v44] >> 2) + 1LL;
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 16));
          if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 4) != 0 )
          {
            *(_DWORD *)v87.Data4 = *(_DWORD *)(v12 + 124);
            *(_DWORD *)&v87.Data4[4] = 0;
            *(_QWORD *)&v87.Data1 = &unk_1C0214664;
            McTemplateK0qhqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              *(unsigned __int8 *)(v44 + v12 + 168),
              &v87,
              *(int *)v87.Data4,
              v44,
              *(_BYTE *)(v44 + v12 + 168),
              v59);
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v12 + 16));
          v27[64 * (unsigned __int64)v59 + 41] = 2;
          goto LABEL_99;
        }
        if ( (_BYTE)v71 )
        {
LABEL_99:
          KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
          RssQueueUpdateAdapterAtDpcLevel(v12);
          v7 = v80;
          goto LABEL_15;
        }
      }
LABEL_56:
      v7 = v80;
LABEL_14:
      KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      goto LABEL_15;
    }
    if ( *(unsigned __int8 *)(v12 + 160) <= (unsigned int)RssMaximumInitialProcessors(*((_QWORD *)v8 + 3)) )
    {
      v14 = 0;
      LOBYTE(v74) = 0;
    }
    else
    {
      v13 = 1;
      LOBYTE(v74) = 1;
      if ( *(_BYTE *)(v12 + 163) == (_BYTE)v2 )
      {
        v14 = 0;
        if ( !v8[40] )
        {
          HIBYTE(v71) = 1;
          goto LABEL_12;
        }
      }
      else
      {
        v14 = 0;
      }
    }
    v13 = 0;
    goto LABEL_12;
  }
LABEL_15:
  _InterlockedDecrement(&RssUpdatePendingCount);
  if ( HIBYTE(v74) )
  {
    if ( v83 )
      v15 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v7 + 24);
    else
      v15 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v7 + 40);
    ExReleaseRundownProtectionCacheAware(v15);
  }
}
