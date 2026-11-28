/*
 * XREFs of NtfsCommonQueryVolumeInfo @ 0x1C0164A40
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsQueryFsFullSizeInfo @ 0x1C01649C8 (NtfsQueryFsFullSizeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1C016506C (NtfsGatherAllocationInformation.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C01652D4 (NtfsQueryFsAttributeInfo.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C016545C (NtfsQueryFsVolumeObjectIdInfo.c)
 *     NtfsQueryFsControlInfo @ 0x1C0188770 (NtfsQueryFsControlInfo.c)
 *     NtfsQueryFsFullSizeInfoEx @ 0x1C0294DB8 (NtfsQueryFsFullSizeInfoEx.c)
 */

__int64 __fastcall NtfsCommonQueryVolumeInfo(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  __int64 v6; // r15
  char v7; // r13
  int v8; // r14d
  int v9; // esi
  __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // esi
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // edx
  void *v21; // rcx
  __int64 v22; // r12
  int v23; // esi
  int v24; // esi
  int v25; // esi
  int v26; // esi
  int v27; // eax
  unsigned int v28; // r14d
  int v29; // esi
  unsigned int v30; // ecx
  unsigned int v31; // r13d
  unsigned int v32; // r14d
  int v33; // esi
  int v34; // esi
  int v35; // esi
  __int64 v36; // r14
  int v37; // edx
  int v38; // edx
  __int64 v39; // r9
  bool v40; // sf
  int v41; // [rsp+30h] [rbp-68h]
  __int64 v42; // [rsp+38h] [rbp-60h]
  __int64 v43; // [rsp+48h] [rbp-50h] BYREF
  __int64 v44; // [rsp+50h] [rbp-48h]
  __int64 v45; // [rsp+58h] [rbp-40h]
  char v47; // [rsp+B0h] [rbp+18h]
  int v48; // [rsp+B8h] [rbp+20h] BYREF

  v5 = 0;
  v6 = 0LL;
  v7 = 0;
  v47 = 0;
  v44 = a2[23];
  v8 = *(_DWORD *)(v44 + 8);
  v48 = v8;
  v9 = *(_DWORD *)(v44 + 16);
  v10 = a2[3];
  v11 = *(_QWORD *)(v44 + 48);
  v12 = *(_QWORD *)(v11 + 24);
  v42 = v12;
  v45 = v12;
  if ( v12 )
  {
    v6 = *(_QWORD *)(v12 + 184);
    v13 = *(_QWORD *)(v11 + 32);
    v14 = *(_DWORD *)(v6 + 4);
    if ( (v14 & 1) == 0 && (!v13 || *(_BYTE *)(v13 + 88) != 4 || (v14 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    v12 = v42;
    if ( v13 )
      v15 = *(unsigned __int8 *)(v13 + 88);
    else
      v15 = 5;
  }
  else
  {
    v15 = 1;
  }
  if ( v15 != 1 )
  {
    if ( ((v9 - 3) & 0xFFFFFFFB) != 0 || (v18 = *(_QWORD *)(v12 + 176), (*(_DWORD *)(v18 + 4) & 0x100) != 0) )
    {
LABEL_21:
      v20 = *(_DWORD *)(a1 + 284);
      while ( v20 )
      {
        *(_DWORD *)(a1 + 284) = --v20;
        v21 = *(void **)(a1 + 16LL * v20 + 296);
        if ( v21 )
        {
          CcUnpinData(v21);
          *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 284) + 296) = 0LL;
          goto LABEL_21;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v6 + 2160), *(_BYTE *)(a1 + 12) & 1) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901966LL);
      v7 = 1;
      v47 = 1;
    }
    else
    {
      NtfsAcquireSharedFcb(a1, v18, v12, 0);
    }
    if ( v7 )
    {
      if ( (*(_DWORD *)(v6 + 4) & 1) != 0 )
      {
LABEL_32:
        if ( v9 > 7 )
        {
          v33 = v9 - 8;
          if ( !v33 )
          {
            v27 = NtfsQueryFsVolumeObjectIdInfo(a1, v6, v10, &v48);
            goto LABEL_65;
          }
          v34 = v33 - 3;
          if ( v34 )
          {
            v35 = v34 - 1;
            if ( v35 )
            {
              if ( v35 == 2 )
              {
                v27 = NtfsQueryFsFullSizeInfoEx(a1, v6, v10, &v48);
                goto LABEL_65;
              }
              goto LABEL_56;
            }
            *(_DWORD *)v10 = *(_DWORD *)(v6 + 6860);
            v28 = v8 - 4;
          }
          else
          {
            *(_OWORD *)v10 = *(_OWORD *)(v6 + 364);
            *(_QWORD *)(v10 + 16) = *(_QWORD *)(v6 + 380);
            *(_DWORD *)(v10 + 24) = *(_DWORD *)(v6 + 388);
            if ( byte_1C00A476E )
              *(_DWORD *)(v10 + 4) = *(_DWORD *)(v10 + 12);
            v28 = v8 - 28;
          }
        }
        else
        {
          if ( v9 == 7 )
          {
            v27 = NtfsQueryFsFullSizeInfo(a1, v6, v10, &v48);
            goto LABEL_65;
          }
          v23 = v9 - 1;
          if ( !v23 )
          {
            *(_QWORD *)v10 = *(_QWORD *)(v6 + 448);
            *(_DWORD *)(v10 + 8) = *(_DWORD *)(*(_QWORD *)(v6 + 248) + 24LL);
            *(_BYTE *)(v10 + 16) = 1;
            v30 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 248) + 6LL);
            if ( v30 > 0x40 || (v31 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 248) + 6LL), (v30 & 1) != 0) )
              v31 = 0;
            *(_DWORD *)(v10 + 12) = v31;
            v32 = v8 - 18;
            v48 = v32;
            if ( v32 < v31 )
            {
              v29 = -2147483643;
              v31 = v48;
              v32 = v48;
            }
            else
            {
              v29 = 0;
            }
            memmove((void *)(v10 + 18), (const void *)(*(_QWORD *)(v6 + 248) + 32LL), v31);
            v28 = v32 - v31;
            v48 = v28;
            v41 = v29;
            v7 = v47;
            goto LABEL_67;
          }
          v24 = v23 - 2;
          if ( v24 )
          {
            v25 = v24 - 1;
            if ( v25 )
            {
              v26 = v25 - 1;
              if ( !v26 )
              {
                v27 = NtfsQueryFsAttributeInfo(v6, v10, &v48);
                goto LABEL_65;
              }
              if ( v26 == 1 )
              {
                v27 = NtfsQueryFsControlInfo(a1, v6, v10, &v48);
LABEL_65:
                v29 = v27;
                v41 = v27;
LABEL_66:
                v28 = v48;
LABEL_67:
                v22 = (__int64)a2;
                a2[7] = *(_DWORD *)(v44 + 8) - v28;
                v36 = *(_QWORD *)(a1 + 136);
                if ( a1 != v36 && *(_BYTE *)(a1 + 28) == 3 )
                  v36 = a1;
                v37 = *(_DWORD *)(v36 + 20);
                if ( v37 < 0 )
                  NtfsRaiseStatusInternal(a1, v37, 0, 0, 0LL);
                if ( v29 < 0 && *(_DWORD *)(v36 + 24) )
                  NtfsRaiseStatusInternal(a1, v29, 0, 0, 0LL);
                if ( *(_DWORD *)(a1 + 264) || *(_DWORD *)(a1 + 268) )
                {
                  NtfsWriteUsnJournalChanges(a1);
                  NtfsCommitCurrentTransaction(a1);
                  v38 = *(_DWORD *)(v36 + 20);
                  if ( v38 < 0 )
                    NtfsRaiseStatusInternal(a1, v38, 0, 0, 0LL);
                }
                goto LABEL_76;
              }
LABEL_56:
              v29 = -1073741811;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x24016Bu);
              v41 = -1073741811;
              goto LABEL_66;
            }
            *(_QWORD *)v10 = 0LL;
            *(_DWORD *)v10 = 7;
            v19 = *(unsigned int *)(*(_QWORD *)(v6 + 224) + 52LL);
            *(_DWORD *)(v10 + 4) = v19;
            v28 = v8 - 8;
          }
          else
          {
            v43 = 0LL;
            *(_OWORD *)v10 = 0LL;
            *(_QWORD *)(v10 + 16) = 0LL;
            NtfsGatherAllocationInformation(a1, v6, (__int64)&v43);
            *(_DWORD *)(v10 + 16) = *(_DWORD *)(v6 + 356) / *(_DWORD *)(v6 + 364);
            *(_DWORD *)(v10 + 20) = *(_DWORD *)(v6 + 364);
            v28 = v8 - 24;
          }
        }
        v48 = v28;
        v29 = 0;
        v41 = 0;
        goto LABEL_67;
      }
    }
    else if ( (*(_DWORD *)(v42 + 496) & 0x10000) == 0 )
    {
      goto LABEL_32;
    }
    v22 = (__int64)a2;
    a2[7] = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x24012Au);
    v41 = -1073741202;
LABEL_76:
    if ( v7 )
      NtfsReleaseVcb(v19, v6);
    else
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v42 + 176), 0);
    v16 = v41;
    if ( NtfsStatusDebugFlags )
    {
      v40 = v41 < 0;
      if ( !v41 )
      {
LABEL_91:
        LOBYTE(v5) = !v40;
        LOBYTE(v39) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v22, v41, v39, v5);
        return v16;
      }
      if ( v41 != 294
        && (unsigned int)(v41 - 298) > 1
        && (unsigned int)v41 < 0xFFFFFFED
        && v41 != -1073741802
        && (unsigned int)(v41 + 2147483643) > 1
        && v41 != -1073741807
        && v41 != 259
        && v41 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v41, 0x24018Bu);
      }
    }
    v40 = v41 < 0;
    goto LABEL_91;
  }
  v16 = -1073741808;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x240108u);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741808, a4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x240109u);
  return v16;
}
