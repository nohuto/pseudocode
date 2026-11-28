/*
 * XREFs of RssRunLoadDistribution @ 0x1C0276010
 * Callers:
 *     RssControlRunLoadDistribution @ 0x1C00C0CC0 (RssControlRunLoadDistribution.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0qhqq_EtwWriteTransfer @ 0x1C01C9AF8 (McTemplateK0qhqq_EtwWriteTransfer.c)
 *     RssGetControlHandleFromBinding @ 0x1C01C9BD0 (RssGetControlHandleFromBinding.c)
 *     RssReleaseControlHandle @ 0x1C01C9C64 (RssReleaseControlHandle.c)
 *     RssQueryAndResetActivityLevels @ 0x1C01CA2F4 (RssQueryAndResetActivityLevels.c)
 *     RssFindProcessorForAdapter @ 0x1C0276C7C (RssFindProcessorForAdapter.c)
 *     RssMaximumInitialProcessors @ 0x1C02774CC (RssMaximumInitialProcessors.c)
 *     RssNormalizeActivityLevels @ 0x1C0277504 (RssNormalizeActivityLevels.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C0277854 (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssReclaimQueue @ 0x1C0277944 (RssReclaimQueue.c)
 *     RssTestMoveAffinity @ 0x1C02788C0 (RssTestMoveAffinity.c)
 *     RssTransferProcessor @ 0x1C0278938 (RssTransferProcessor.c)
 *     RssUpdateMatch @ 0x1C0279280 (RssUpdateMatch.c)
 */

void __fastcall RssRunLoadDistribution(ULONG BitNumber, char a2)
{
  char *v3; // rdi
  __int64 v4; // r12
  char v5; // r14
  char v7; // r15
  char v8; // al
  char v9; // al
  __int64 v10; // rbx
  char v11; // dl
  unsigned __int16 v12; // r14
  unsigned __int16 v13; // r12
  unsigned __int16 v14; // r9
  unsigned __int16 v15; // dx
  unsigned __int16 v16; // cx
  __int64 v17; // r8
  __int64 v18; // r10
  unsigned __int64 v19; // r10
  unsigned __int16 v20; // ax
  unsigned __int8 i; // cl
  unsigned __int64 v22; // rax
  char *v23; // rdi
  char v24; // si
  unsigned int v25; // r15d
  unsigned int v26; // r14d
  char *v27; // r12
  __int64 v28; // rsi
  unsigned __int64 v29; // rcx
  unsigned __int16 v30; // si
  unsigned __int16 v31; // r14
  unsigned __int16 v32; // si
  unsigned __int16 v33; // ax
  char *v34; // rdx
  int v35; // ecx
  __int64 v36; // r12
  unsigned __int16 v37; // ax
  unsigned __int64 v38; // r8
  int v39; // r9d
  int v40; // edx
  int v41; // r9d
  int v42; // ecx
  int v43; // ecx
  __int64 v44; // rdx
  char ControlHandleFromBinding; // [rsp+48h] [rbp-C0h]
  char v46; // [rsp+49h] [rbp-BFh]
  char v47; // [rsp+4Ah] [rbp-BEh]
  _WORD v48[2]; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int16 v49; // [rsp+50h] [rbp-B8h]
  char ProcessorForAdapter; // [rsp+52h] [rbp-B6h]
  unsigned __int64 v51; // [rsp+58h] [rbp-B0h]
  __int64 v52; // [rsp+60h] [rbp-A8h]
  __int64 v53; // [rsp+68h] [rbp-A0h]
  int v54; // [rsp+70h] [rbp-98h] BYREF
  int v55; // [rsp+74h] [rbp-94h] BYREF
  __int64 v56; // [rsp+78h] [rbp-90h] BYREF
  __int64 v57; // [rsp+80h] [rbp-88h] BYREF
  __int64 v58; // [rsp+88h] [rbp-80h] BYREF
  GUID v59; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v60[128]; // [rsp+A8h] [rbp-60h] BYREF

  v3 = (char *)RssProcessorBlocks + 64 * (unsigned __int64)BitNumber;
  v4 = 0LL;
  LOBYTE(v48[0]) = a2;
  v5 = 0;
  v7 = 0;
  v58 = 0LL;
  ProcessorForAdapter = 0;
  v51 = (unsigned __int64)v3;
  v57 = 0LL;
  LODWORD(v56) = 0;
  v46 = 0;
  v47 = 0;
  if ( *((_QWORD *)v3 + 3) )
  {
    RssQueryAndResetActivityLevels(BitNumber, v60, &v57, (_QWORD *)v3 + 1);
    RssNormalizeActivityLevels(v3, v60, &v57);
    *(_QWORD *)v3 += ((unsigned __int64)(*((_QWORD *)v3 + 1) + v57) >> 2) - (*(_QWORD *)v3 >> 2);
    if ( _InterlockedExchangeAdd(&dword_1C022785C, 1u) )
      goto LABEL_109;
    v3[38] = 0;
    if ( a2 )
      RtlSetBit(&BitMapHeader, BitNumber);
    else
      RtlClearBit(&BitMapHeader, BitNumber);
    v8 = v3[40];
    if ( v8 )
      v3[40] = v8 - 1;
    v9 = v3[41];
    if ( v9 )
      v3[41] = v9 - 1;
    if ( a2 && (unsigned __int64)(8 * v57) < *((_QWORD *)v3 + 1) )
    {
      v3[38] = 1;
      KeAcquireSpinLockAtDpcLevel(&RssAdapterListLock);
      KeReleaseSpinLockFromDpcLevel(&RssAdapterListLock);
    }
    KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
    v10 = *((_QWORD *)v3 + 3);
    if ( !v10 )
      goto LABEL_108;
    if ( *(_DWORD *)(v10 + 132) == 5 )
    {
      if ( *(_DWORD *)(v10 + 56) <= (unsigned int)RssMaximumInitialProcessors(*((_QWORD *)v3 + 3), 0LL) )
      {
        v46 = v11;
      }
      else
      {
        v46 = v11 + 1;
        if ( *(_DWORD *)(v10 + 144) == BitNumber && v3[40] == v11 )
        {
          v7 = v11 + 1;
          v47 = v11 + 1;
        }
      }
    }
    if ( !a2 && !v7 )
      goto LABEL_108;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 16));
    v53 = *(_QWORD *)(v10 + 88);
    ControlHandleFromBinding = RssGetControlHandleFromBinding(v53, 0LL, (int *)&v56);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 16));
    if ( !ControlHandleFromBinding )
    {
      v5 = 0;
      goto LABEL_107;
    }
    v12 = *(_WORD *)(v10 + 72);
    v13 = 0;
    v14 = 0;
    if ( !v12 )
      goto LABEL_104;
    v15 = *(_WORD *)(v10 + 72);
    do
    {
      if ( *(_DWORD *)(*(_QWORD *)(v10 + 64) + 4LL * v14) == BitNumber )
      {
        v16 = v14 + v15;
        v17 = v14;
        if ( (unsigned __int16)(v14 + v15) < 0x80u )
        {
          v18 = v60[v14];
          do
          {
            v18 += v60[v16];
            v60[v14] = v18;
            v15 = *(_WORD *)(v10 + 72);
            v16 += v15;
          }
          while ( v16 < 0x80u );
        }
        v19 = v60[v14];
        v20 = v13 + 1;
        if ( !v19 )
          v20 = v13;
        v13 = v20;
        if ( v12 == v15 || v19 > v60[v12] )
          v12 = v14;
        for ( i = byte_1C02236C0[v14]; i < 4u; qword_1C02232C0[v17] = (v22 >> 2) + 1 )
        {
          v22 = qword_1C02232C0[v17];
          if ( v19 >= v22 )
            break;
          byte_1C02236C0[v14] = ++i;
        }
      }
      v15 = *(_WORD *)(v10 + 72);
      ++v14;
    }
    while ( v14 < v15 );
    v23 = (char *)v51;
    v24 = v48[0];
    v7 = v47;
    v49 = v12;
    LOWORD(v52) = v13;
    if ( v13 )
    {
      if ( v13 >= 2u || v47 )
      {
        v25 = -1;
        v51 = 0LL;
        v26 = 0;
        v55 = -1;
        if ( *(_DWORD *)(v10 + 32) )
        {
          v27 = 0LL;
          do
          {
            v28 = *(unsigned int *)(*(_QWORD *)(v10 + 24) + 4LL * v26);
            if ( (unsigned __int8)RssTestMoveAffinity(v10, *((unsigned __int16 *)v23 + 18), v28) )
            {
              if ( (_DWORD)v28 != BitNumber && !RtlTestBit(&BitMapHeader, v28) )
              {
                v29 = (unsigned __int64)(unsigned int)v28 << 6;
                if ( !*((_BYTE *)RssProcessorBlocks + v29 + 41)
                  && (!v46 || (_DWORD)v28 != *(_DWORD *)(v10 + 144))
                  && (v25 == -1
                   || *(_QWORD *)((char *)RssProcessorBlocks + v29) < *((_QWORD *)RssProcessorBlocks
                                                                      + 8 * (unsigned __int64)v25)) )
                {
                  v25 = v28;
                  v55 = v28;
                }
              }
              if ( *((_QWORD *)RssProcessorBlocks + 8 * v28) > (unsigned __int64)v27 )
                v27 = (char *)*((_QWORD *)RssProcessorBlocks + 8 * v28);
            }
            ++v26;
          }
          while ( v26 < *(_DWORD *)(v10 + 32) );
          v51 = (unsigned __int64)v27;
          v13 = v52;
          if ( v25 != -1 )
          {
LABEL_65:
            v31 = 0;
            v32 = *(_WORD *)(v10 + 72);
            v33 = v32;
            v34 = (char *)(v51 - (v51 >> 3));
            v48[0] = v32;
            v51 = (unsigned __int64)v34;
            v35 = 0;
            v54 = 0;
            if ( v32 )
            {
              do
              {
                if ( byte_1C02236C0[v31]
                  && *(_DWORD *)(*(_QWORD *)(v10 + 64) + 4LL * v31) == BitNumber
                  && (v60[v31] || v47) )
                {
                  v36 = (unsigned int)dword_1C0223BC0[v31];
                  v37 = v49;
                  if ( v46 && v31 != v49 )
                  {
                    if ( RtlTestBit(&BitMapHeader, *(_DWORD *)(v10 + 144))
                      || (v38 = (unsigned __int64)*(unsigned int *)(v10 + 144) << 6,
                          *((_BYTE *)RssProcessorBlocks + v38 + 41))
                      || *(_DWORD *)(v10 + 144) == BitNumber )
                    {
                      LODWORD(v34) = v51;
                    }
                    else
                    {
                      RssUpdateMatch(
                        (unsigned int)&v54,
                        1,
                        *(_QWORD *)((char *)RssProcessorBlocks + v38),
                        v51,
                        v60[v31],
                        v31,
                        (__int64)&v58,
                        (__int64)v48);
                      LODWORD(v34) = v39;
                    }
                    v37 = v49;
                  }
                  if ( v47 || v31 != v37 )
                    RssUpdateMatch(
                      (unsigned int)&v54,
                      2,
                      *((_QWORD *)RssProcessorBlocks + 8 * (unsigned __int64)v25),
                      (_DWORD)v34,
                      v60[v31],
                      v31,
                      (__int64)&v58,
                      (__int64)v48);
                  if ( BitNumber == (_DWORD)v36
                    || !(unsigned __int8)RssTestMoveAffinity(v10, *((unsigned __int16 *)v23 + 18), (unsigned int)v36)
                    || RtlTestBit(&BitMapHeader, v36)
                    || *((_BYTE *)RssProcessorBlocks + 64 * v36 + 41) )
                  {
                    LODWORD(v34) = v51;
                  }
                  else
                  {
                    v40 = 4;
                    if ( v46 && (_DWORD)v36 == *(_DWORD *)(v10 + 144) )
                      v40 = 3;
                    RssUpdateMatch(
                      (unsigned int)&v54,
                      v40,
                      *((_QWORD *)RssProcessorBlocks + 8 * v36),
                      v51,
                      v60[v31],
                      v31,
                      (__int64)&v58,
                      (__int64)v48);
                    LODWORD(v34) = v41;
                  }
                }
                v33 = *(_WORD *)(v10 + 72);
                ++v31;
              }
              while ( v31 < v33 );
              v32 = v48[0];
              v35 = v54;
            }
            if ( v32 == v33 )
            {
              if ( ProcessorForAdapter )
              {
LABEL_103:
                KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
                RssQueueUpdateAdapterAtDpcLevel(v10);
                v5 = ControlHandleFromBinding;
                v4 = v53;
                goto LABEL_109;
              }
            }
            else
            {
              v42 = v35 - 1;
              if ( !v42 )
              {
                v25 = *(_DWORD *)(v10 + 144);
LABEL_98:
                --byte_1C02236C0[v32];
                qword_1C02232C0[v32] = (v60[v32] >> 2) + 1LL;
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 16));
                if ( dword_1C021B774 == 1 && (byte_1C0222707 & 4) != 0 )
                {
                  *(_DWORD *)v59.Data4 = *(_DWORD *)(v10 + 104);
                  *(_DWORD *)&v59.Data4[4] = 0;
                  *(_QWORD *)&v59.Data1 = (char *)&RssStartedModules + 1;
                  McTemplateK0qhqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    v44,
                    &v59,
                    *(int *)v59.Data4,
                    v32,
                    *(_DWORD *)(*(_QWORD *)(v10 + 64) + 4LL * v32),
                    v25);
                }
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 16));
                *((_BYTE *)RssProcessorBlocks + 64 * (unsigned __int64)v25 + 41) = 2;
                goto LABEL_103;
              }
              v43 = v42 - 1;
              if ( !v43 )
                goto LABEL_98;
              if ( (unsigned int)(v43 - 1) <= 1 )
              {
                v25 = dword_1C0223BC0[v32];
                goto LABEL_98;
              }
            }
            goto LABEL_106;
          }
          v24 = v48[0];
        }
        if ( v24 && v13 >= 2u )
        {
          if ( *(_DWORD *)(v10 + 132) == 3 )
          {
            v30 = *((_WORD *)v23 + 18);
            RssReclaimQueue(v10, v30);
          }
          else
          {
            v30 = 64;
          }
          ProcessorForAdapter = RssFindProcessorForAdapter(v10, v30, &v55);
          if ( ProcessorForAdapter )
          {
            v25 = v55;
            goto LABEL_65;
          }
        }
      }
    }
    else
    {
LABEL_104:
      if ( v7 )
        RssTransferProcessor(BitNumber);
    }
LABEL_106:
    v5 = ControlHandleFromBinding;
LABEL_107:
    v4 = v53;
LABEL_108:
    KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
LABEL_109:
    _InterlockedDecrement(&dword_1C022785C);
    if ( v5 )
      RssReleaseControlHandle(v4, v56);
  }
}
