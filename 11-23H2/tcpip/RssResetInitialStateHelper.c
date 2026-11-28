/*
 * XREFs of RssResetInitialStateHelper @ 0x1C0277D14
 * Callers:
 *     RssResetInitialStateUnderLock @ 0x1C0278318 (RssResetInitialStateUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     RssNotifyPrimaryAdapterChange @ 0x1C01CA270 (RssNotifyPrimaryAdapterChange.c)
 *     RssInitializeIndirectionTable @ 0x1C0276F8C (RssInitializeIndirectionTable.c)
 *     RssMaximumInitialProcessors @ 0x1C02774CC (RssMaximumInitialProcessors.c)
 *     RssQueueUpdateAdapterUnderLock @ 0x1C027789C (RssQueueUpdateAdapterUnderLock.c)
 */

__int64 __fastcall RssResetInitialStateHelper(int a1, unsigned int a2)
{
  __int64 *v2; // r9
  unsigned int v3; // r11d
  int v4; // r12d
  unsigned int v5; // r8d
  unsigned int v6; // r10d
  __int64 *v7; // rcx
  int v8; // eax
  int v9; // r10d
  unsigned int v10; // r13d
  unsigned int v11; // esi
  __int64 *v12; // r9
  unsigned int v13; // r10d
  __int64 *v14; // rdx
  _DWORD *v15; // rdx
  unsigned int v16; // eax
  _DWORD *v17; // rdx
  int v18; // r11d
  int v19; // r8d
  __int64 *v20; // r14
  unsigned int v21; // r15d
  __int64 v22; // rdi
  _DWORD *v23; // rbx
  unsigned __int16 v24; // bp
  unsigned int v25; // r8d
  int i; // r10d
  __int64 v27; // rcx
  unsigned int v28; // eax
  unsigned int v29; // r8d
  int v30; // r10d
  unsigned int v31; // r12d
  __int64 v32; // rdx
  __int64 v33; // rbp
  _BYTE *v34; // rcx
  unsigned int v35; // r15d
  unsigned __int64 v36; // rbx
  unsigned int v37; // eax
  __int64 v38; // rax
  int v39; // ecx
  unsigned int v40; // r9d
  unsigned int v41; // ebx
  __int64 *v42; // r14
  __int64 v43; // rbx
  unsigned int v44; // ebp
  unsigned int v45; // r12d
  unsigned int v46; // r15d
  KSPIN_LOCK *v47; // rdi
  __int64 v48; // rdx
  unsigned int v49; // r14d
  __int64 v50; // rcx
  unsigned int v51; // r12d
  _BYTE *v52; // rcx
  unsigned __int64 v53; // rdi
  __int64 v54; // rax
  int v55; // ecx
  unsigned int v56; // r9d
  bool v57; // zf
  int v59; // [rsp+40h] [rbp-68h]
  unsigned int v60; // [rsp+40h] [rbp-68h]
  unsigned int v61; // [rsp+44h] [rbp-64h]
  unsigned int v62; // [rsp+48h] [rbp-60h]
  unsigned int v64; // [rsp+50h] [rbp-58h]
  __int64 *v65; // [rsp+58h] [rbp-50h]
  GUID v66; // [rsp+60h] [rbp-48h] BYREF

  v2 = (__int64 *)RssAdapterList;
  v3 = 0;
  v4 = a1;
  v5 = 0;
  v6 = 0;
  while ( v2 != &RssAdapterList )
  {
    v7 = v2;
    v2 = (__int64 *)*v2;
    if ( *((_DWORD *)v7 + 28) == v4 && ((*((_DWORD *)v7 + 33) - 2) & 0xFFFFFFFD) != 0 )
    {
      v8 = RssMaximumInitialProcessors(v7);
      v6 = v8 + v9;
    }
  }
  v10 = v3;
  if ( v6 <= a2 )
    v10 = RssMaxProcessorCount;
  v62 = v10;
  v11 = a2 < v6 ? a2 : 0;
  v59 = v11;
  if ( v11 > v5 )
  {
    v59 = a2 < v6 ? a2 : 0;
    do
    {
      v12 = (__int64 *)RssAdapterList;
      v13 = v11 / v5 + v10;
      if ( (__int64 *)RssAdapterList != &RssAdapterList )
      {
        do
        {
          v14 = v12;
          v12 = (__int64 *)*v12;
          if ( *((_DWORD *)v14 + 28) == v4
            && ((*((_DWORD *)v14 + 33) - 2) & 0xFFFFFFFD) != 0
            && (unsigned int)RssMaximumInitialProcessors(v14) > v10 )
          {
            v16 = RssMaximumInitialProcessors(v15);
            if ( v16 <= v13 )
            {
              v11 += v10 - RssMaximumInitialProcessors(v17);
              v5 = v19 - 1;
            }
            else
            {
              v11 -= v18;
            }
          }
        }
        while ( v12 != &RssAdapterList );
        v59 = v11;
      }
      v10 = v13;
    }
    while ( v11 > v5 );
    v62 = v13;
    v3 = 0;
  }
  v20 = (__int64 *)RssAdapterList;
  v21 = v3;
  v61 = v3;
  if ( (__int64 *)RssAdapterList != &RssAdapterList )
  {
    do
    {
      v22 = (__int64)v20;
      v64 = v11;
      v20 = (__int64 *)*v20;
      if ( *(_DWORD *)(v22 + 112) == v4 && *(_DWORD *)(v22 + 132) == 3 )
      {
        v23 = qword_1C0223DE0;
        v24 = v3;
        memset(qword_1C0223DE0, 0, 4LL * (unsigned __int16)word_1C0223740);
        v25 = 0;
        for ( i = 1; v25 < *(_DWORD *)(v22 + 32); v25 += i )
        {
          v27 = *((unsigned __int16 *)RssProcessorBlocks
                + 32 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v22 + 24) + 4LL * v25)
                + 18);
          if ( v23[v27] != i )
          {
            v23[v27] = i;
            v24 += i;
            if ( v24 == (unsigned int)RssMaximumInitialProcessors((_DWORD *)v22) )
              break;
          }
        }
        v28 = RssMaximumInitialProcessors((_DWORD *)v22);
        if ( v29 > v28 )
          v29 = RssMaximumInitialProcessors((_DWORD *)v22);
        v31 = v29 % v24;
        v60 = v30 + v29 / v24;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v22 + 16));
        v33 = 0LL;
        if ( *(_DWORD *)(v22 + 32) )
        {
          while ( 1 )
          {
            v34 = RssProcessorBlocks;
            v35 = *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4 * v33);
            v36 = (unsigned __int64)v35 << 6;
            if ( *((_BYTE *)RssProcessorBlocks + v36 + 39) != byte_1C0223E20 )
            {
              v32 = *(unsigned __int16 *)((char *)RssProcessorBlocks + v36 + 36);
              v37 = *((_DWORD *)qword_1C0223DE0 + v32);
              if ( v37 )
              {
                if ( v37 <= v60 )
                {
                  if ( v37 != v60 )
                    goto LABEL_37;
                  if ( v31 )
                    break;
                }
              }
            }
LABEL_46:
            v33 = (unsigned int)(v33 + 1);
            if ( (unsigned int)v33 >= *(_DWORD *)(v22 + 32) )
            {
              v10 = v62;
              v21 = v61;
              goto LABEL_48;
            }
          }
          --v31;
LABEL_37:
          *((_DWORD *)qword_1C0223DE0 + v32) = v37 + 1;
          v38 = *(_QWORD *)&v34[v36 + 24];
          if ( v38 != v22 )
          {
            if ( v38 )
              v39 = *(_DWORD *)(v38 + 104);
            else
              LOBYTE(v39) = 0;
            if ( dword_1C021B774 == 1 )
            {
              v66 = 0LL;
              if ( (byte_1C0222707 & 4) != 0 )
              {
                v40 = *(_DWORD *)(v22 + 104);
                *(_QWORD *)&v66.Data1 = (char *)&RssStartedModules + 1;
                *(_QWORD *)v66.Data4 = v40;
                McTemplateK0qqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &RSS_PROCESSOR_ASSIGNMENT,
                  &v66,
                  v40,
                  v35,
                  v39,
                  0);
              }
            }
            RssNotifyPrimaryAdapterChange(v35, *(_DWORD *)(v22 + 104));
            v34 = RssProcessorBlocks;
            *(_QWORD *)((char *)RssProcessorBlocks + v36) = 0LL;
            *(_QWORD *)&v34[v36 + 8] = 0LL;
            v34[v36 + 38] = 0;
            v34[v36 + 40] = 0;
            *(_QWORD *)&v34[v36 + 24] = v22;
          }
          v34[v36 + 39] = byte_1C0223E20;
          RtlSetBit((PRTL_BITMAP)(v22 + 40), v35);
          ++*(_DWORD *)(v22 + 56);
          goto LABEL_46;
        }
LABEL_48:
        v41 = *(_DWORD *)(v22 + 56);
        RssInitializeIndirectionTable(v22, v32);
        *(_DWORD *)(v22 + 124) |= 4u;
        RssQueueUpdateAdapterUnderLock(v22);
        v21 += *(_DWORD *)(v22 + 56);
        v61 = v21;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v22 + 16));
        v4 = a1;
        --v11;
        if ( v41 <= v10 )
          v11 = v64;
        v3 = 0;
      }
    }
    while ( v20 != &RssAdapterList );
    v59 = v11;
  }
  v42 = (__int64 *)RssAdapterList;
  while ( v42 != &RssAdapterList )
  {
    v43 = (__int64)v42;
    v44 = v3;
    v42 = (__int64 *)*v42;
    v65 = v42;
    if ( *(_DWORD *)(v43 + 112) == v4 && (unsigned int)(*(_DWORD *)(v43 + 132) - 2) > 2 )
    {
      v45 = v10 + 1;
      v46 = v10;
      if ( v11 )
        v46 = v10 + 1;
      if ( v46 > (unsigned int)RssMaximumInitialProcessors((_DWORD *)v43) )
        v46 = RssMaximumInitialProcessors((_DWORD *)v43);
      v47 = (KSPIN_LOCK *)(v43 + 16);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v43 + 16));
      if ( *(_DWORD *)(v43 + 32) )
      {
        v49 = v44;
        do
        {
          if ( v44 >= v46 )
            break;
          v50 = v49++;
          v51 = *(_DWORD *)(*(_QWORD *)(v43 + 24) + 4 * v50);
          v52 = RssProcessorBlocks;
          v53 = (unsigned __int64)v51 << 6;
          if ( *((_BYTE *)RssProcessorBlocks + v53 + 39) != byte_1C0223E20 )
          {
            v54 = *(_QWORD *)((char *)RssProcessorBlocks + v53 + 24);
            if ( v54 != v43 )
            {
              if ( v54 )
                v55 = *(_DWORD *)(v54 + 104);
              else
                LOBYTE(v55) = 0;
              if ( dword_1C021B774 == 1 )
              {
                v66 = 0LL;
                if ( (byte_1C0222707 & 4) != 0 )
                {
                  v56 = *(_DWORD *)(v43 + 104);
                  *(_QWORD *)&v66.Data1 = (char *)&RssStartedModules + 1;
                  *(_QWORD *)v66.Data4 = v56;
                  McTemplateK0qqqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &RSS_PROCESSOR_ASSIGNMENT,
                    &v66,
                    v56,
                    v51,
                    v55,
                    0);
                }
              }
              RssNotifyPrimaryAdapterChange(v51, *(_DWORD *)(v43 + 104));
              v52 = RssProcessorBlocks;
              *(_QWORD *)((char *)RssProcessorBlocks + v53) = 0LL;
              *(_QWORD *)&v52[v53 + 8] = 0LL;
              v52[v53 + 38] = 0;
              v52[v53 + 40] = 0;
              *(_QWORD *)&v52[v53 + 24] = v43;
            }
            v52[v53 + 39] = byte_1C0223E20;
            RtlSetBit((PRTL_BITMAP)(v43 + 40), v51);
            ++*(_DWORD *)(v43 + 56);
            ++v44;
            *(_DWORD *)(v43 + 144) = v51;
          }
        }
        while ( v49 < *(_DWORD *)(v43 + 32) );
        v10 = v62;
        v47 = (KSPIN_LOCK *)(v43 + 16);
        v11 = v59;
        v42 = v65;
        v45 = v62 + 1;
      }
      RssInitializeIndirectionTable(v43, v48);
      *(_DWORD *)(v43 + 124) |= 4u;
      RssQueueUpdateAdapterUnderLock(v43);
      KeReleaseSpinLockFromDpcLevel(v47);
      v21 = v44 + v61;
      v57 = v44 == v45;
      v61 += v44;
      v4 = a1;
      if ( v57 )
        v59 = --v11;
      v3 = 0;
    }
  }
  return v21;
}
