/*
 * XREFs of RssResetInitialStateHelper
 * Callers:
 *     RssResetInitialStateUnderLock
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memset
 *     RssInitializeIndirectionTable
 *     RssMaximumInitialProcessors
 *     RssNotifyPrimaryAdapterChange
 *     RssQueueUpdateAdapterUnderLock
 */

__int64 __fastcall RssResetInitialStateHelper(int a1, __int64 a2)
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
  unsigned __int64 v25; // rdx
  unsigned int v26; // r8d
  int i; // r10d
  __int64 v28; // rcx
  __int64 v29; // r8
  unsigned int v30; // eax
  unsigned int v31; // r8d
  int v32; // r10d
  unsigned int v33; // r12d
  __int64 v34; // rbp
  _BYTE *v35; // rcx
  unsigned int v36; // r15d
  unsigned __int64 v37; // rbx
  __int64 v38; // rdx
  unsigned int v39; // eax
  __int64 v40; // rax
  int v41; // ecx
  unsigned int v42; // r9d
  unsigned int v43; // ebx
  __int64 *v44; // r14
  __int64 v45; // rbx
  unsigned int v46; // ebp
  unsigned int v47; // r12d
  unsigned int v48; // r15d
  KSPIN_LOCK *v49; // rdi
  unsigned int v50; // r14d
  __int64 v51; // rcx
  unsigned int v52; // r12d
  _BYTE *v53; // rcx
  unsigned __int64 v54; // rdi
  __int64 v55; // rax
  int v56; // ecx
  unsigned int v57; // r9d
  bool v58; // zf
  int v60; // [rsp+40h] [rbp-68h]
  unsigned int v61; // [rsp+40h] [rbp-68h]
  unsigned int v62; // [rsp+44h] [rbp-64h]
  unsigned int v63; // [rsp+48h] [rbp-60h]
  unsigned int v65; // [rsp+50h] [rbp-58h]
  __int64 *v66; // [rsp+58h] [rbp-50h]
  GUID v67; // [rsp+60h] [rbp-48h] BYREF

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
      v8 = RssMaximumInitialProcessors(v7, a2, v5 + 1, v2);
      v6 = v8 + v9;
    }
  }
  v10 = v3;
  if ( v6 <= (unsigned int)a2 )
  {
    v10 = RssMaxProcessorCount;
  }
  v63 = v10;
  v11 = (unsigned int)a2 < v6 ? a2 : 0;
  v60 = v11;
  if ( v11 > v5 )
  {
    v60 = (unsigned int)a2 < v6 ? a2 : 0;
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
        v60 = v11;
      }
      v10 = v13;
    }
    while ( v11 > v5 );
    v63 = v13;
    v3 = 0;
  }
  v20 = (__int64 *)RssAdapterList;
  v21 = v3;
  v62 = v3;
  if ( (__int64 *)RssAdapterList != &RssAdapterList )
  {
    do
    {
      v22 = (__int64)v20;
      v65 = v11;
      v20 = (__int64 *)*v20;
      if ( *(_DWORD *)(v22 + 112) == v4 && *(_DWORD *)(v22 + 132) == 3 )
      {
        v23 = qword_1C0223DE0;
        v24 = v3;
        memset(qword_1C0223DE0, 0, 4LL * (unsigned __int16)word_1C0223740);
        v26 = 0;
        for ( i = 1; v26 < *(_DWORD *)(v22 + 32); v26 += i )
        {
          v25 = (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v22 + 24) + 4LL * v26) << 6;
          v28 = *(unsigned __int16 *)((char *)RssProcessorBlocks + v25 + 36);
          if ( v23[v28] != i )
          {
            v23[v28] = i;
            v24 += i;
            if ( v24 == (unsigned int)RssMaximumInitialProcessors((_DWORD *)v22) )
            {
              break;
            }
          }
        }
        v29 = v10 + 1;
        if ( !v11 )
        {
          v29 = v10;
        }
        v30 = RssMaximumInitialProcessors((_DWORD *)v22, v25, v29);
        if ( v31 > v30 )
        {
          v31 = RssMaximumInitialProcessors((_DWORD *)v22);
        }
        v33 = v31 % v24;
        v61 = v32 + v31 / v24;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v22 + 16));
        v34 = 0LL;
        if ( *(_DWORD *)(v22 + 32) )
        {
          while ( 1 )
          {
            v35 = RssProcessorBlocks;
            v36 = *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4 * v34);
            v37 = (unsigned __int64)v36 << 6;
            if ( *((_BYTE *)RssProcessorBlocks + v37 + 39) != byte_1C0223E20 )
            {
              v38 = *(unsigned __int16 *)((char *)RssProcessorBlocks + v37 + 36);
              v39 = *((_DWORD *)qword_1C0223DE0 + v38);
              if ( v39 )
              {
                if ( v39 <= v61 )
                {
                  if ( v39 != v61 )
                  {
                    goto LABEL_39;
                  }
                  if ( v33 )
                  {
                    break;
                  }
                }
              }
            }
LABEL_48:
            v34 = (unsigned int)(v34 + 1);
            if ( (unsigned int)v34 >= *(_DWORD *)(v22 + 32) )
            {
              v10 = v63;
              v21 = v62;
              goto LABEL_50;
            }
          }
          --v33;
LABEL_39:
          *((_DWORD *)qword_1C0223DE0 + v38) = v39 + 1;
          v40 = *(_QWORD *)&v35[v37 + 24];
          if ( v40 != v22 )
          {
            if ( v40 )
            {
              v41 = *(_DWORD *)(v40 + 104);
            }
            else
            {
              LOBYTE(v41) = 0;
            }
            if ( dword_1C021B774 == 1 )
            {
              v67 = 0LL;
              if ( (unk_1C0222707 & 4) != 0 )
              {
                v42 = *(_DWORD *)(v22 + 104);
                *(_QWORD *)&v67.Data1 = (char *)&RssStartedModules + 1;
                *(_QWORD *)v67.Data4 = v42;
                McTemplateK0qqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &RSS_PROCESSOR_ASSIGNMENT,
                  &v67,
                  v42,
                  v36,
                  v41,
                  0);
              }
            }
            RssNotifyPrimaryAdapterChange(v36, *(_DWORD *)(v22 + 104));
            v35 = RssProcessorBlocks;
            *(_QWORD *)((char *)RssProcessorBlocks + v37) = 0LL;
            *(_QWORD *)&v35[v37 + 8] = 0LL;
            v35[v37 + 38] = 0;
            v35[v37 + 40] = 0;
            *(_QWORD *)&v35[v37 + 24] = v22;
          }
          v35[v37 + 39] = byte_1C0223E20;
          RtlSetBit((PRTL_BITMAP)(v22 + 40), v36);
          ++*(_DWORD *)(v22 + 56);
          goto LABEL_48;
        }
LABEL_50:
        v43 = *(_DWORD *)(v22 + 56);
        RssInitializeIndirectionTable(v22);
        *(_DWORD *)(v22 + 124) |= 4u;
        RssQueueUpdateAdapterUnderLock(v22);
        v21 += *(_DWORD *)(v22 + 56);
        v62 = v21;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v22 + 16));
        v4 = a1;
        --v11;
        if ( v43 <= v10 )
        {
          v11 = v65;
        }
        v3 = 0;
      }
    }
    while ( v20 != &RssAdapterList );
    v60 = v11;
  }
  v44 = (__int64 *)RssAdapterList;
  while ( v44 != &RssAdapterList )
  {
    v45 = (__int64)v44;
    v46 = v3;
    v44 = (__int64 *)*v44;
    v66 = v44;
    if ( *(_DWORD *)(v45 + 112) == v4 && (unsigned int)(*(_DWORD *)(v45 + 132) - 2) > 2 )
    {
      v47 = v10 + 1;
      v48 = v10;
      if ( v11 )
      {
        v48 = v10 + 1;
      }
      if ( v48 > (unsigned int)RssMaximumInitialProcessors((_DWORD *)v45) )
      {
        v48 = RssMaximumInitialProcessors((_DWORD *)v45);
      }
      v49 = (KSPIN_LOCK *)(v45 + 16);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v45 + 16));
      if ( *(_DWORD *)(v45 + 32) )
      {
        v50 = v46;
        do
        {
          if ( v46 >= v48 )
          {
            break;
          }
          v51 = v50++;
          v52 = *(_DWORD *)(*(_QWORD *)(v45 + 24) + 4 * v51);
          v53 = RssProcessorBlocks;
          v54 = (unsigned __int64)v52 << 6;
          if ( *((_BYTE *)RssProcessorBlocks + v54 + 39) != byte_1C0223E20 )
          {
            v55 = *(_QWORD *)((char *)RssProcessorBlocks + v54 + 24);
            if ( v55 != v45 )
            {
              if ( v55 )
              {
                v56 = *(_DWORD *)(v55 + 104);
              }
              else
              {
                LOBYTE(v56) = 0;
              }
              if ( dword_1C021B774 == 1 )
              {
                v67 = 0LL;
                if ( (unk_1C0222707 & 4) != 0 )
                {
                  v57 = *(_DWORD *)(v45 + 104);
                  *(_QWORD *)&v67.Data1 = (char *)&RssStartedModules + 1;
                  *(_QWORD *)v67.Data4 = v57;
                  McTemplateK0qqqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &RSS_PROCESSOR_ASSIGNMENT,
                    &v67,
                    v57,
                    v52,
                    v56,
                    0);
                }
              }
              RssNotifyPrimaryAdapterChange(v52, *(_DWORD *)(v45 + 104));
              v53 = RssProcessorBlocks;
              *(_QWORD *)((char *)RssProcessorBlocks + v54) = 0LL;
              *(_QWORD *)&v53[v54 + 8] = 0LL;
              v53[v54 + 38] = 0;
              v53[v54 + 40] = 0;
              *(_QWORD *)&v53[v54 + 24] = v45;
            }
            v53[v54 + 39] = byte_1C0223E20;
            RtlSetBit((PRTL_BITMAP)(v45 + 40), v52);
            ++*(_DWORD *)(v45 + 56);
            ++v46;
            *(_DWORD *)(v45 + 144) = v52;
          }
        }
        while ( v50 < *(_DWORD *)(v45 + 32) );
        v10 = v63;
        v49 = (KSPIN_LOCK *)(v45 + 16);
        v11 = v60;
        v44 = v66;
        v47 = v63 + 1;
      }
      RssInitializeIndirectionTable(v45);
      *(_DWORD *)(v45 + 124) |= 4u;
      RssQueueUpdateAdapterUnderLock(v45);
      KeReleaseSpinLockFromDpcLevel(v49);
      v21 = v46 + v62;
      v58 = v46 == v47;
      v62 += v46;
      v4 = a1;
      if ( v58 )
      {
        v60 = --v11;
      }
      v3 = 0;
    }
  }
  return v21;
}
