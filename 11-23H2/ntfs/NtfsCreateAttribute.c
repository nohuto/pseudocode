/*
 * XREFs of NtfsCreateAttribute @ 0x1C011FF48
 * Callers:
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C011F62C (NtfsOpenNewAttr.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0117890 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAllocateAttribute @ 0x1C012142C (NtfsAllocateAttribute.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134360 (NtfsAddStructToRollbackList.c)
 *     NtfsAddSparseAllocation @ 0x1C0164304 (NtfsAddSparseAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFileQuota @ 0x1C0255440 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsCreateAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        char *a7,
        char a8,
        __int16 a9,
        __int16 *a10)
{
  __int16 v14; // bx
  char *v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  const UNICODE_STRING *v19; // r15
  __int16 v20; // bx
  volatile signed __int32 *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r12
  int v24; // r9d
  __int16 v25; // cx
  _DWORD *v26; // rax
  int v27; // edx
  __int64 v28; // rax
  unsigned int v29; // edx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // r8
  unsigned int *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // [rsp+78h] [rbp-A0h]
  unsigned int *v36; // [rsp+80h] [rbp-98h]
  unsigned int *v37[12]; // [rsp+90h] [rbp-88h] BYREF
  char v38; // [rsp+120h] [rbp+8h] BYREF

  v36 = 0LL;
  v35 = *(_QWORD *)(a1 + 200);
  v38 = 1;
  v14 = 0;
  v15 = &v38;
  if ( a7 )
    v15 = a7;
  memset(v37, 0, 0x58uLL);
  if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
  {
    a8 = 1;
    goto LABEL_16;
  }
  if ( !a2 || (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    if ( a10 )
    {
      v14 = *a10;
    }
    else
    {
      if ( !(_BYTE)a9 )
      {
        if ( !*(_BYTE *)(a1 + 28) )
        {
          v16 = *(_QWORD *)(v35 + 224);
          if ( v16 )
          {
            if ( (*(_BYTE *)(v16 + 2) & 0x40) != 0 && (*(_DWORD *)(v16 + 56) & 0x800) != 0 )
            {
              if ( (*(_WORD *)(*(_QWORD *)(v35 + 176) + 24LL) & 0x800) == 0 )
                goto LABEL_14;
              if ( a5 )
              {
                if ( a5 != *(_QWORD *)(*(_QWORD *)(a3 + 96) + 240LL) )
                {
                  v31 = *(_QWORD *)(a5 + 24);
                  v14 = (unsigned __int8)*(_WORD *)(v31 + 444);
                  if ( (unsigned __int8)*(_WORD *)(v31 + 444) )
                    goto LABEL_14;
                }
              }
LABEL_59:
              v14 = 1;
              goto LABEL_14;
            }
          }
        }
        v17 = *(_QWORD *)(a3 + 96);
        if ( a5 == *(_QWORD *)(v17 + 240) )
        {
          v18 = *(_QWORD *)(v17 + 32);
        }
        else
        {
          if ( !a5 )
          {
            if ( (*(_DWORD *)(a3 + 176) & 0x800) == 0 )
              goto LABEL_14;
            goto LABEL_59;
          }
          v18 = *(_QWORD *)(a5 + 24);
        }
        v14 = (unsigned __int8)*(_WORD *)(v18 + 444);
        goto LABEL_14;
      }
      LOBYTE(v14) = a9;
    }
    v14 = (unsigned __int8)v14;
  }
LABEL_14:
  if ( a9 < 0 )
    v14 |= 0x8000u;
LABEL_16:
  if ( a10 )
  {
    v25 = *a10;
    v14 |= *a10 & 0x4000;
    if ( a6 )
    {
      v14 |= v25 & 0x8000;
    }
    else if ( v25 < 0 && !NtfsIsSparseStreamRemaining(a1, a3) )
    {
      v26 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a3, 1LL);
      v27 = ~(unsigned __int16)v26[11] & 0x200;
      v26[11] |= v27;
      v26[10] |= v27 & *(_DWORD *)(a3 + 176);
      v26[1] |= 0x10u;
      *(_DWORD *)(a3 + 176) &= ~0x200u;
      *(_DWORD *)(a3 + 184) |= 4u;
      *(_DWORD *)(a3 + 4) |= 0x10u;
      *(_DWORD *)(a1 + 16) |= 4u;
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 0x8000LL, 0, 0LL, 0LL, 0LL);
    }
  }
  if ( (v14 & 0x80FF) != 0 )
  {
    v28 = *(_QWORD *)(a4 + 184);
    v29 = *(_DWORD *)(v28 + 4808);
    if ( v29 >= 16 << *(_DWORD *)(v28 + 488) )
      v29 = 16 << *(_DWORD *)(v28 + 488);
    a6 = -v29 & (a6 + (int)(v29 - 1));
  }
  if ( a6 || a8 )
  {
    LOWORD(a7) = v14 & 0x8000;
    v30 = a6;
    if ( v14 < 0 )
      v30 = 0LL;
    v19 = (const UNICODE_STRING *)(a4 + 256);
    if ( !(unsigned __int8)NtfsAllocateAttribute(a1, v14, 0, *v15, v30, 0LL) )
      *(_DWORD *)(a1 + 4) |= 1u;
    SetFlagInterlocked((unsigned int *)(a4 + 192), 1u);
    v20 = (__int16)a7;
  }
  else
  {
    if ( (*(_DWORD *)(a4 + 496) & 0x80u) != 0 && *(_QWORD *)(a3 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, 1);
    v19 = (const UNICODE_STRING *)(a4 + 256);
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      *(_DWORD *)(a4 + 248),
      (const UNICODE_STRING *)(a4 + 256),
      0LL,
      0,
      v14,
      0LL,
      *v15,
      v37);
    v36 = v37[0];
    v20 = v14 & 0x8000;
    v21 = (volatile signed __int32 *)(a4 + 192);
  }
  if ( (*v21 & 0x20) != 0 )
    _InterlockedAnd(v21, 0xFFFFFFDF);
  NtfsUpdateScbFromAttribute(a1, a4, v36);
  if ( v20 )
  {
    v23 = a6;
    if ( a6 )
    {
      if ( !*v15 )
      {
        NtfsCleanupAttributeContext(v22, v37);
        memset(v37, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a4 + 176),
                (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
                *(_DWORD *)(a4 + 248),
                v19,
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)v37)
          && (*(_DWORD *)(a4 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 673139, v24, *(_QWORD *)(a4 + 176) + 8LL, *(_QWORD *)(a4 + 176), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A4573LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA4573u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 176) + 8, *(_QWORD *)(a4 + 176), 673139LL);
        }
        if ( v37[6] )
          v32 = v37[4][4];
        else
          v32 = *(unsigned int *)(a3 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
          v32 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
          *(unsigned int *)(*(_QWORD *)(a3 + 96) + 360LL),
          &v37[2]);
        v33 = v37[1];
        if ( v37[6] )
          v34 = v37[4][4];
        else
          v34 = *(unsigned int *)(a3 + 8);
        *((_QWORD *)v33 + 1) = NtfsWriteLog(
                                 a1,
                                 *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
                                 v37[2],
                                 2,
                                 (__int64)v37[1],
                                 v37[1][6],
                                 0,
                                 0LL,
                                 0,
                                 v34 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
                                 0,
                                 0,
                                 *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL));
        *v15 = 1;
      }
      NtfsAddSparseAllocation(a1, v23);
    }
  }
  if ( v37[2] )
  {
    CcUnpinData(v37[2]);
    v37[2] = 0LL;
  }
  if ( v37[5] )
  {
    CcUnpinData(v37[5]);
    v37[5] = 0LL;
  }
  if ( v37[9] )
    CcUnpinData(v37[9]);
}
