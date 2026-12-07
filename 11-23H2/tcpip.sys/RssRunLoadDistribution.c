/*
 * XREFs of RssRunLoadDistribution
 * Callers:
 *     RssControlRunLoadDistribution
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qhqq_EtwWriteTransfer
 *     RssFindProcessorForAdapter
 *     RssGetControlHandleFromBinding
 *     RssMaximumInitialProcessors
 *     RssNormalizeActivityLevels
 *     RssQueryAndResetActivityLevels
 *     RssQueueUpdateAdapterAtDpcLevel
 *     RssReclaimQueue
 *     RssReleaseControlHandle
 *     RssTestMoveAffinity
 *     RssTransferProcessor
 *     RssUpdateMatch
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
  unsigned __int64 v23; // rdi
  char v24; // si
  unsigned int v25; // r15d
  unsigned int v26; // r14d
  unsigned __int64 v27; // r12
  __int64 v28; // rax
  __int64 v29; // rsi
  unsigned __int64 v30; // rcx
  __int16 v31; // si
  unsigned __int16 v32; // r14
  unsigned __int16 v33; // si
  unsigned __int16 v34; // ax
  unsigned __int64 v35; // rdx
  int v36; // ecx
  __int64 v37; // r12
  unsigned __int16 v38; // ax
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // r9
  int v41; // edx
  unsigned __int64 v42; // r9
  int v43; // ecx
  int v44; // ecx
  __int64 v45; // rdx
  char ControlHandleFromBinding; // [rsp+48h] [rbp-C0h]
  char v47; // [rsp+49h] [rbp-BFh]
  char v48; // [rsp+4Ah] [rbp-BEh]
  unsigned __int16 v49[2]; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int16 v50; // [rsp+50h] [rbp-B8h]
  char ProcessorForAdapter; // [rsp+52h] [rbp-B6h]
  unsigned __int64 v52; // [rsp+58h] [rbp-B0h]
  __int64 v53; // [rsp+60h] [rbp-A8h]
  __int64 v54; // [rsp+68h] [rbp-A0h]
  int v55; // [rsp+70h] [rbp-98h] BYREF
  int v56; // [rsp+74h] [rbp-94h] BYREF
  __int64 v57; // [rsp+78h] [rbp-90h] BYREF
  ULONG64 v58; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v59; // [rsp+88h] [rbp-80h] BYREF
  GUID v60; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v61[128]; // [rsp+A8h] [rbp-60h] BYREF

  v3 = (char *)RssProcessorBlocks + 64 * (unsigned __int64)BitNumber;
  v4 = 0LL;
  LOBYTE(v49[0]) = a2;
  v5 = 0;
  v7 = 0;
  v59 = 0LL;
  ProcessorForAdapter = 0;
  v52 = (unsigned __int64)v3;
  v58 = 0LL;
  LODWORD(v57) = 0;
  v47 = 0;
  v48 = 0;
  if ( *((_QWORD *)v3 + 3) )
  {
    RssQueryAndResetActivityLevels(BitNumber, v61, &v58, (_QWORD *)v3 + 1);
    RssNormalizeActivityLevels((__int64)v3, v61, &v58);
    *(_QWORD *)v3 += ((*((_QWORD *)v3 + 1) + v58) >> 2) - (*(_QWORD *)v3 >> 2);
    if ( _InterlockedExchangeAdd(&dword_1C022785C, 1u) )
    {
      goto LABEL_109;
    }
    v3[38] = 0;
    if ( a2 )
    {
      RtlSetBit(&BitMapHeader, BitNumber);
    }
    else
    {
      RtlClearBit(&BitMapHeader, BitNumber);
    }
    v8 = v3[40];
    if ( v8 )
    {
      v3[40] = v8 - 1;
    }
    v9 = v3[41];
    if ( v9 )
    {
      v3[41] = v9 - 1;
    }
    if ( a2 && 8 * v58 < *((_QWORD *)v3 + 1) )
    {
      v3[38] = 1;
      KeAcquireSpinLockAtDpcLevel(&RssAdapterListLock);
      KeReleaseSpinLockFromDpcLevel(&RssAdapterListLock);
    }
    KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
    v10 = *((_QWORD *)v3 + 3);
    if ( !v10 )
    {
      goto LABEL_108;
    }
    if ( *(_DWORD *)(v10 + 132) == 5 )
    {
      if ( *(_DWORD *)(v10 + 56) <= (unsigned int)RssMaximumInitialProcessors(*((_DWORD **)v3 + 3), 0LL) )
      {
        v47 = v11;
      }
      else
      {
        v47 = v11 + 1;
        if ( *(_DWORD *)(v10 + 144) == BitNumber && v3[40] == v11 )
        {
          v7 = v11 + 1;
          v48 = v11 + 1;
        }
      }
    }
    if ( !a2 && !v7 )
    {
      goto LABEL_108;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 16));
    v54 = *(_QWORD *)(v10 + 88);
    ControlHandleFromBinding = RssGetControlHandleFromBinding(v54, 0LL, (int *)&v57);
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
    {
      goto LABEL_104;
    }
    v15 = *(_WORD *)(v10 + 72);
    do
    {
      if ( *(_DWORD *)(*(_QWORD *)(v10 + 64) + 4LL * v14) == BitNumber )
      {
        v16 = v14 + v15;
        v17 = v14;
        if ( (unsigned __int16)(v14 + v15) < 0x80u )
        {
          v18 = v61[v14];
          do
          {
            v18 += v61[v16];
            v61[v14] = v18;
            v15 = *(_WORD *)(v10 + 72);
            v16 += v15;
          }
          while ( v16 < 0x80u );
        }
        v19 = v61[v14];
        v20 = v13 + 1;
        if ( !v19 )
        {
          v20 = v13;
        }
        v13 = v20;
        if ( v12 == v15 || v19 > v61[v12] )
        {
          v12 = v14;
        }
        for ( i = byte_1C02236C0[v14]; i < 4u; qword_1C02232C0[v17] = (v22 >> 2) + 1 )
        {
          v22 = qword_1C02232C0[v17];
          if ( v19 >= v22 )
          {
            break;
          }
          byte_1C02236C0[v14] = ++i;
        }
      }
      v15 = *(_WORD *)(v10 + 72);
      ++v14;
    }
    while ( v14 < v15 );
    v23 = v52;
    v24 = v49[0];
    v7 = v48;
    v50 = v12;
    LOWORD(v53) = v13;
    if ( v13 )
    {
      if ( v13 >= 2u || v48 )
      {
        v25 = -1;
        v52 = 0LL;
        v26 = 0;
        v56 = -1;
        if ( *(_DWORD *)(v10 + 32) )
        {
          v27 = 0LL;
          do
          {
            v28 = *(_QWORD *)(v10 + 24);
            v29 = *(unsigned int *)(v28 + 4LL * v26);
            if ( RssTestMoveAffinity(v10, *(_WORD *)(v23 + 36), *(_DWORD *)(v28 + 4LL * v26)) )
            {
              if ( (_DWORD)v29 != BitNumber && !RtlTestBit(&BitMapHeader, v29) )
              {
                v30 = (unsigned __int64)(unsigned int)v29 << 6;
                if ( !*((_BYTE *)RssProcessorBlocks + v30 + 41)
                  && (!v47 || (_DWORD)v29 != *(_DWORD *)(v10 + 144))
                  && (v25 == -1
                   || *(_QWORD *)((char *)RssProcessorBlocks + v30) < *((_QWORD *)RssProcessorBlocks
                                                                      + 8 * (unsigned __int64)v25)) )
                {
                  v25 = v29;
                  v56 = v29;
                }
              }
              if ( *((_QWORD *)RssProcessorBlocks + 8 * v29) > v27 )
              {
                v27 = *((_QWORD *)RssProcessorBlocks + 8 * v29);
              }
            }
            ++v26;
          }
          while ( v26 < *(_DWORD *)(v10 + 32) );
          v52 = v27;
          v13 = v53;
          if ( v25 != -1 )
          {
LABEL_65:
            v32 = 0;
            v33 = *(_WORD *)(v10 + 72);
            v34 = v33;
            v35 = v52 - (v52 >> 3);
            v49[0] = v33;
            v52 = v35;
            v36 = 0;
            v55 = 0;
            if ( v33 )
            {
              do
              {
                if ( byte_1C02236C0[v32]
                  && *(_DWORD *)(*(_QWORD *)(v10 + 64) + 4LL * v32) == BitNumber
                  && (v61[v32] || v48) )
                {
                  v37 = (unsigned int)dword_1C0223BC0[v32];
                  v38 = v50;
                  if ( v47 && v32 != v50 )
                  {
                    if ( RtlTestBit(&BitMapHeader, *(_DWORD *)(v10 + 144))
                      || (v39 = (unsigned __int64)*(unsigned int *)(v10 + 144) << 6,
                          *((_BYTE *)RssProcessorBlocks + v39 + 41))
                      || *(_DWORD *)(v10 + 144) == BitNumber )
                    {
                      v35 = v52;
                    }
                    else
                    {
                      RssUpdateMatch(
                        &v55,
                        1,
                        *(_QWORD *)((char *)RssProcessorBlocks + v39),
                        v52,
                        v61[v32],
                        v32,
                        &v59,
                        v49);
                      v35 = v40;
                    }
                    v38 = v50;
                  }
                  if ( v48 || v32 != v38 )
                  {
                    RssUpdateMatch(
                      &v55,
                      2,
                      *((_QWORD *)RssProcessorBlocks + 8 * (unsigned __int64)v25),
                      v35,
                      v61[v32],
                      v32,
                      &v59,
                      v49);
                  }
                  if ( BitNumber == (_DWORD)v37
                    || !RssTestMoveAffinity(v10, *(_WORD *)(v23 + 36), v37)
                    || RtlTestBit(&BitMapHeader, v37)
                    || *((_BYTE *)RssProcessorBlocks + 64 * v37 + 41) )
                  {
                    v35 = v52;
                  }
                  else
                  {
                    v41 = 4;
                    if ( v47 && (_DWORD)v37 == *(_DWORD *)(v10 + 144) )
                    {
                      v41 = 3;
                    }
                    RssUpdateMatch(&v55, v41, *((_QWORD *)RssProcessorBlocks + 8 * v37), v52, v61[v32], v32, &v59, v49);
                    v35 = v42;
                  }
                }
                v34 = *(_WORD *)(v10 + 72);
                ++v32;
              }
              while ( v32 < v34 );
              v33 = v49[0];
              v36 = v55;
            }
            if ( v33 == v34 )
            {
              if ( ProcessorForAdapter )
              {
LABEL_103:
                KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
                RssQueueUpdateAdapterAtDpcLevel(v10);
                v5 = ControlHandleFromBinding;
                v4 = v54;
                goto LABEL_109;
              }
            }
            else
            {
              v43 = v36 - 1;
              if ( !v43 )
              {
                v25 = *(_DWORD *)(v10 + 144);
LABEL_98:
                --byte_1C02236C0[v33];
                qword_1C02232C0[v33] = (v61[v33] >> 2) + 1LL;
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 16));
                if ( dword_1C021B774 == 1 && (unk_1C0222707 & 4) != 0 )
                {
                  *(_DWORD *)v60.Data4 = *(_DWORD *)(v10 + 104);
                  *(_DWORD *)&v60.Data4[4] = 0;
                  *(_QWORD *)&v60.Data1 = (char *)&RssStartedModules + 1;
                  McTemplateK0qhqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    v45,
                    &v60,
                    *(int *)v60.Data4,
                    v33,
                    *(_DWORD *)(*(_QWORD *)(v10 + 64) + 4LL * v33),
                    v25);
                }
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 16));
                *((_BYTE *)RssProcessorBlocks + 64 * (unsigned __int64)v25 + 41) = 2;
                goto LABEL_103;
              }
              v44 = v43 - 1;
              if ( !v44 )
              {
                goto LABEL_98;
              }
              if ( (unsigned int)(v44 - 1) <= 1 )
              {
                v25 = dword_1C0223BC0[v33];
                goto LABEL_98;
              }
            }
            goto LABEL_106;
          }
          v24 = v49[0];
        }
        if ( v24 && v13 >= 2u )
        {
          if ( *(_DWORD *)(v10 + 132) == 3 )
          {
            v31 = *(_WORD *)(v23 + 36);
            RssReclaimQueue(v10, v31);
          }
          else
          {
            v31 = 64;
          }
          ProcessorForAdapter = RssFindProcessorForAdapter(v10, v31, &v56);
          if ( ProcessorForAdapter )
          {
            v25 = v56;
            goto LABEL_65;
          }
        }
      }
    }
    else
    {
LABEL_104:
      if ( v7 )
      {
        RssTransferProcessor(BitNumber, 0LL);
      }
    }
LABEL_106:
    v5 = ControlHandleFromBinding;
LABEL_107:
    v4 = v54;
LABEL_108:
    KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
LABEL_109:
    _InterlockedDecrement(&dword_1C022785C);
    if ( v5 )
    {
      RssReleaseControlHandle(v4, v57);
    }
  }
}
