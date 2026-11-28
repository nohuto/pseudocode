/*
 * XREFs of NtfsCreateAttribute @ 0x1C00E4C18
 * Callers:
 *     NtfsOpenNewAttr @ 0x1C00E6918 (NtfsOpenNewAttr.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsAllocateAttribute @ 0x1C0145BA4 (NtfsAllocateAttribute.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C014971C (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddSparseAllocation @ 0x1C0152554 (NtfsAddSparseAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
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
  __int64 v20; // rcx
  __int64 v21; // r12
  int v22; // r9d
  __int16 v23; // cx
  _DWORD *v24; // rax
  int v25; // edx
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // edx
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rbx
  __int64 v32; // rdx
  size_t Size; // [rsp+28h] [rbp-F0h]
  void *v34; // [rsp+40h] [rbp-D8h]
  __int16 v35; // [rsp+70h] [rbp-A8h]
  __int64 v36; // [rsp+78h] [rbp-A0h]
  __int64 v37; // [rsp+80h] [rbp-98h]
  _QWORD v38[12]; // [rsp+90h] [rbp-88h] BYREF
  char v39; // [rsp+120h] [rbp+8h] BYREF

  v36 = 0LL;
  v37 = *(_QWORD *)(a1 + 200);
  v39 = 1;
  v14 = 0;
  v35 = 0;
  v15 = &v39;
  if ( a7 )
    v15 = a7;
  memset(v38, 0, 0x58uLL);
  if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
  {
    a8 = 1;
    goto LABEL_16;
  }
  if ( a2 && (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
    goto LABEL_14;
  if ( a10 )
  {
    v14 = *a10;
LABEL_34:
    v14 = (unsigned __int8)v14;
    goto LABEL_35;
  }
  if ( (_BYTE)a9 )
  {
    LOBYTE(v14) = a9;
    goto LABEL_34;
  }
  if ( !*(_BYTE *)(a1 + 28) )
  {
    v16 = *(_QWORD *)(v37 + 224);
    if ( v16 )
    {
      if ( (*(_BYTE *)(v16 + 2) & 0x40) != 0 && (*(_DWORD *)(v16 + 56) & 0x800) != 0 )
      {
        if ( (*(_WORD *)(*(_QWORD *)(v37 + 176) + 24LL) & 0x800) == 0 )
          goto LABEL_14;
        if ( !a5
          || a5 == *(_QWORD *)(*(_QWORD *)(a3 + 96) + 240LL)
          || (v29 = *(_QWORD *)(a5 + 24), (v14 = (unsigned __int8)*(_WORD *)(v29 + 444)) == 0) )
        {
          v14 = 1;
LABEL_58:
          v35 = 1;
          goto LABEL_14;
        }
LABEL_35:
        v35 = v14;
        goto LABEL_14;
      }
    }
  }
  v17 = *(_QWORD *)(a3 + 96);
  if ( a5 == *(_QWORD *)(v17 + 240) )
  {
    v18 = *(_QWORD *)(v17 + 32);
    goto LABEL_13;
  }
  if ( a5 )
  {
    v18 = *(_QWORD *)(a5 + 24);
LABEL_13:
    v14 = (unsigned __int8)*(_WORD *)(v18 + 444);
    v35 = v14;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(a3 + 176) & 0x800) != 0 )
  {
    v14 = 1;
    goto LABEL_58;
  }
LABEL_14:
  if ( a9 < 0 )
  {
    v14 |= 0x8000u;
    v35 = v14;
  }
LABEL_16:
  if ( a10 )
  {
    v23 = *a10;
    v14 |= *a10 & 0x4000;
    v35 = v14;
    if ( a6 )
    {
      v14 |= v23 & 0x8000;
      v35 = v14;
    }
    else if ( v23 < 0 && !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, a3) )
    {
      v24 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a3, 1LL);
      v25 = ~(unsigned __int16)v24[11] & 0x200;
      v24[11] |= v25;
      v24[10] |= v25 & *(_DWORD *)(a3 + 176);
      v24[1] |= 0x10u;
      *(_DWORD *)(a3 + 176) &= ~0x200u;
      *(_DWORD *)(a3 + 184) |= 4u;
      *(_DWORD *)(a3 + 4) |= 0x10u;
      *(_DWORD *)(a1 + 16) |= 4u;
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 0LL, 0LL, 0LL);
    }
  }
  if ( (v14 & 0x80FF) != 0 )
  {
    v27 = *(_QWORD *)(a4 + 184);
    v28 = *(_DWORD *)(v27 + 4792);
    if ( v28 >= 16 << *(_DWORD *)(v27 + 488) )
      v28 = 16 << *(_DWORD *)(v27 + 488);
    a6 = -v28 & (a6 + (int)(v28 - 1));
  }
  if ( a6 || a8 )
  {
    v26 = a6;
    if ( v14 < 0 )
      v26 = 0LL;
    v19 = (const UNICODE_STRING *)(a4 + 256);
    if ( !(unsigned __int8)NtfsAllocateAttribute(a1, v14, 0, *v15, v26, 0LL) )
      *(_DWORD *)(a1 + 4) |= 1u;
    SetFlagInterlocked((unsigned int *)(a4 + 192), 1u);
  }
  else
  {
    if ( (*(_DWORD *)(a4 + 496) & 0x80u) != 0 )
    {
      a7 = (char *)*(int *)(*(_QWORD *)(a3 + 96) + 360LL);
      if ( *(_QWORD *)(a3 + 120) )
      {
        if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
          NtfsUpdateFileQuota(a1, 1);
      }
    }
    v19 = (const UNICODE_STRING *)(a4 + 256);
    LODWORD(Size) = 0;
    NtfsCreateAttributeWithValue(a1, a3, *(_DWORD *)(a4 + 248), a4 + 256, 0LL, Size, v14, 0LL, *v15, v38);
    v36 = v38[0];
  }
  if ( (*(_DWORD *)(a4 + 192) & 0x20) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a4 + 192), 0xFFFFFFDF);
  NtfsUpdateScbFromAttribute(a1, a4, v36);
  if ( v35 < 0 )
  {
    v21 = a6;
    if ( a6 )
    {
      if ( !*v15 )
      {
        NtfsCleanupAttributeContext(v20, v38);
        memset(v38, 0, 0x58uLL);
        LODWORD(v34) = 0;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a4 + 176),
                                 v19,
                                 0LL,
                                 0,
                                 0LL,
                                 (size_t)v34,
                                 (__int64)v38)
          && (*(_DWORD *)(a4 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 673297, v22, *(_QWORD *)(a4 + 176) + 8LL, *(_QWORD *)(a4 + 176), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A4611LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA4611u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 176) + 8, *(_QWORD *)(a4 + 176), 673297LL);
        }
        if ( v38[6] )
          v30 = *(unsigned int *)(v38[4] + 16LL);
        else
          v30 = *(unsigned int *)(a3 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
          v30 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
          *(unsigned int *)(*(_QWORD *)(a3 + 96) + 360LL),
          &v38[2]);
        v31 = v38[1];
        if ( v38[6] )
          v32 = *(unsigned int *)(v38[4] + 16LL);
        else
          v32 = *(unsigned int *)(a3 + 8);
        *(_QWORD *)(v31 + 8) = NtfsWriteLog(
                                 a1,
                                 *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
                                 v38[2],
                                 2,
                                 v38[1],
                                 *(_DWORD *)(v38[1] + 24LL),
                                 0,
                                 0LL,
                                 0,
                                 v32 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
                                 0,
                                 0,
                                 *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL));
        *v15 = 1;
      }
      NtfsAddSparseAllocation(a1, v21);
    }
  }
  if ( v38[2] )
  {
    CcUnpinData((PVOID)v38[2]);
    v38[2] = 0LL;
  }
  if ( v38[5] )
  {
    CcUnpinData((PVOID)v38[5]);
    v38[5] = 0LL;
  }
  if ( v38[9] )
    CcUnpinData((PVOID)v38[9]);
}
