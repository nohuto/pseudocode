/*
 * XREFs of NtfsModifyAttributeFlags @ 0x1C0202AA4
 * Callers:
 *     NtfsRenameAttributePriv @ 0x1C0203BC0 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0140FC8 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C0141548 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0210080 (NtfsAttachCorruption_IndexAttribute.c)
 */

char __fastcall NtfsModifyAttributeFlags(_DWORD *a1, __int64 a2, __int16 a3)
{
  __int64 v6; // rsi
  _DWORD *v7; // r8
  int v8; // r9d
  _WORD *v9; // r14
  __int16 v10; // cx
  _WORD *v11; // rax
  __int16 v12; // ax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int16 *v18; // r14
  unsigned int v19; // r15d
  char v20; // r13
  __int64 v21; // r8
  unsigned int v22; // r12d
  __int64 v23; // rcx
  int v24; // r9d
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rdx
  _DWORD *v29; // rax
  int v30; // edx
  unsigned int v31; // eax
  __int64 v32; // rcx
  char v33; // r12
  _DWORD *v34; // rax
  int v35; // edx
  _DWORD *v36; // rax
  int v37; // edx
  __int64 v39; // rsi
  char v40; // [rsp+70h] [rbp-138h]
  bool v41; // [rsp+71h] [rbp-137h]
  char v42; // [rsp+73h] [rbp-135h]
  char v43; // [rsp+74h] [rbp-134h]
  char v44; // [rsp+75h] [rbp-133h]
  __int16 v45; // [rsp+76h] [rbp-132h]
  unsigned int v46; // [rsp+78h] [rbp-130h]
  __int16 v48; // [rsp+7Eh] [rbp-12Ah]
  __int16 v49; // [rsp+80h] [rbp-128h]
  __int16 v50; // [rsp+82h] [rbp-126h]
  __int16 v51; // [rsp+84h] [rbp-124h]
  __int16 v52; // [rsp+86h] [rbp-122h]
  __int64 v53; // [rsp+88h] [rbp-120h]
  __int16 v54; // [rsp+90h] [rbp-118h]
  __int16 v55; // [rsp+94h] [rbp-114h]
  void *Src[12]; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v57; // [rsp+100h] [rbp-A8h]
  __int64 v58; // [rsp+108h] [rbp-A0h]
  _OWORD v59[5]; // [rsp+110h] [rbp-98h] BYREF

  v58 = *(_QWORD *)(a2 + 176);
  v6 = v58;
  v53 = *(_QWORD *)(a2 + 184);
  memset(v59, 0, 0x48uLL);
  v41 = 0;
  v44 = 0;
  v42 = 0;
  v43 = 0;
  memset(Src, 0, 0x58uLL);
  v7 = (_DWORD *)(v58 + 8);
  if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
  {
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            v58,
            v7,
            0x90u,
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)Src) )
    {
      NtfsAttachCorruption_IndexAttribute(
        (int)a1,
        *(_QWORD *)(a2 + 176) + 8,
        214713,
        0,
        *(_QWORD *)(a2 + 176) + 8LL,
        *(_QWORD *)(a2 + 176),
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x4C000346B9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x346B9u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 214713LL);
    }
    v11 = Src[0];
    v10 = a3 & 0x4000;
    v45 = a3 & 0x4000;
  }
  else
  {
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            v58,
            v7,
            *(_DWORD *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)Src)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        214720,
        v8,
        *(_QWORD *)(a2 + 176) + 8LL,
        *(_QWORD *)(a2 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000346C0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x346C0u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 214720LL);
    }
    v9 = Src[0];
    v10 = a3 & 0x4000;
    v45 = a3 & 0x4000;
    v11 = Src[0];
    if ( (a3 & 0x4000) != 0 )
    {
      v45 = a3 & 0x4000;
      if ( !*((_BYTE *)Src[0] + 8) )
      {
        NtfsConvertToNonresident((__int64)a1, v6, (__int64)Src[0], 1, Src);
        v10 = a3 & 0x4000;
        v45 = a3 & 0x4000;
        v11 = v9;
      }
    }
  }
  v12 = v11[6];
  v49 = (unsigned __int8)v12;
  v50 = (unsigned __int8)a3;
  v54 = (unsigned __int8)a3;
  v51 = v12 & 0x8000;
  v52 = a3 & 0x8000;
  v55 = a3 & 0x8000;
  if ( v10 != (v12 & 0x4000) )
  {
    v13 = *(_QWORD *)(v6 + 320);
    if ( v13 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
      v42 = 1;
      v14 = *(_QWORD *)(v6 + 320);
      if ( (*(_DWORD *)(v14 + 4) & 1) != 0 || *(_QWORD *)(v14 + 24) || (a1[107] & 0x80008) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC019003E, 0x34716u);
        NtfsRaiseStatusInternal((__int64)a1, -1072103362, 0, 0, 214806LL);
      }
    }
    v44 = 1;
  }
  v15 = *(_QWORD *)(a2 + 176);
  if ( Src[6] )
    v16 = *((unsigned int *)Src[4] + 4);
  else
    v16 = *(unsigned int *)(v15 + 8);
  NtfsPinMappedData(
    (__int64)a1,
    *(_QWORD *)(*(_QWORD *)(v15 + 96) + 48LL),
    (LARGE_INTEGER)(v16 << *(_BYTE *)(*(_QWORD *)(v15 + 96) + 492LL)),
    *(_DWORD *)(*(_QWORD *)(v15 + 96) + 360LL),
    &Src[2]);
  v18 = (unsigned __int16 *)Src[0];
  v19 = *(_DWORD *)(a2 + 436);
  v46 = v19;
  v20 = *(_BYTE *)(a2 + 446);
  v40 = v20;
  if ( *(_DWORD *)Src[0] != 128 )
    goto LABEL_34;
  if ( (a3 & 0x80FF) == 0 )
  {
    v41 = (*((_WORD *)Src[0] + 6) & 0x80FF) != 0;
    v19 = 0;
    v46 = 0;
    v20 = 0;
    v40 = 0;
LABEL_34:
    v21 = v53;
    goto LABEL_35;
  }
  v21 = v53;
  if ( (*((_WORD *)Src[0] + 6) & 0x80FF) == 0 )
  {
    v41 = 1;
    v19 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 184) + 488LL);
    v46 = v19;
    v20 = 4;
    v40 = 4;
    while ( v19 > *(_DWORD *)(v53 + 4808) )
    {
      v40 = --v20;
      v19 >>= 1;
      v46 = v19;
    }
  }
LABEL_35:
  v48 = a3 & 0x80FF;
  if ( *((_BYTE *)Src[0] + 8) )
  {
    if ( (a3 & 0x80FF) != 0 && (*(_WORD *)(a2 + 444) & 0x80FF) == 0 )
    {
      v57 = 0LL;
      v17 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(v21 + 488);
      v57 = v17;
      if ( ((unsigned int)v17 & ((1 << v20) - 1)) != 0 )
      {
        NtfsAddAllocation((__int64)a1, 0LL, a2, v17, (1 << v20) - ((unsigned int)v17 & ((1 << v20) - 1)), 0, 0LL);
        if ( (*(_DWORD *)(a2 + 192) & 0x10) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 160LL) = *(_QWORD *)(a2 + 456);
          *(_DWORD *)(*(_QWORD *)(a2 + 176) + 184LL) |= 0x40000000u;
          v43 = 1;
        }
        NtfsWriteFileSizes((__int64)a1, a2, 0LL, 0, 1, 1);
        NtfsCleanupAttributeContext(v23, Src);
        memset(Src, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                *(_QWORD *)(a2 + 176),
                (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
                *(_DWORD *)(a2 + 248),
                (PCUNICODE_STRING)(a2 + 256),
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)Src)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (_DWORD)a1,
            2,
            214969,
            v24,
            *(_QWORD *)(a2 + 176) + 8LL,
            *(_QWORD *)(a2 + 176),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000347B9LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x347B9u);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 214969LL);
        }
        v25 = *(_QWORD *)(a2 + 176);
        if ( Src[6] )
          v26 = *((unsigned int *)Src[4] + 4);
        else
          v26 = *(unsigned int *)(v25 + 8);
        NtfsPinMappedData(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(v25 + 96) + 48LL),
          (LARGE_INTEGER)(v26 << *(_BYTE *)(*(_QWORD *)(v25 + 96) + 492LL)),
          *(_DWORD *)(*(_QWORD *)(v25 + 96) + 360LL),
          &Src[2]);
        v18 = (unsigned __int16 *)Src[0];
      }
    }
    v22 = v18[5];
    if ( !(_WORD)v22 )
      v22 = v18[16];
    if ( v22 > 0x48 )
    {
      v39 = v6 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 214997, v17, v39, 0LL, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x4D000347D5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x347D5u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, v39, 0, 214997LL);
    }
    memmove(v59, v18, v22);
  }
  else
  {
    v59[0] = *(_OWORD *)Src[0];
    *(_QWORD *)&v59[1] = *((_QWORD *)Src[0] + 2);
    v22 = 24;
  }
  WORD6(v59[0]) = a3;
  v27 = *(_QWORD *)(a2 + 176);
  if ( Src[6] )
    v28 = *((unsigned int *)Src[4] + 4);
  else
    v28 = *(unsigned int *)(v27 + 8);
  NtfsWriteLog(
    (__int64)a1,
    *(_QWORD *)(v53 + 48),
    Src[2],
    7,
    (__int64 *)v59,
    v22,
    7,
    (__int64 *)v18,
    v22,
    v28 << *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL),
    (_WORD)v18 - LOWORD(Src[1]),
    0,
    *(_DWORD *)(v53 + 360));
  NtfsRestartChangeValue((__int64)Src[1], (_DWORD)v18 - LODWORD(Src[1]), 0, v59, v22, 0);
  if ( v41 )
    NtfsSetTotalAllocatedField(a1, a2, v48);
  if ( v50 != v49 && ((*(_DWORD *)(a2 + 192) & 0x10) != 0 || *(_DWORD *)v18 == 160) )
  {
    v29 = NtfsAddStructToRollbackList((__int64)a1, 1827, v6, 1);
    v30 = ~v29[11] & 0x800;
    v29[11] |= v30;
    v29[10] |= v30 & *(_DWORD *)(v6 + 176);
    v29[1] |= 0x10u;
    if ( v54 )
      v31 = *(_DWORD *)(v6 + 176) | 0x800;
    else
      v31 = *(_DWORD *)(v6 + 176) & 0xFFFFF7FF;
    *(_DWORD *)(v6 + 176) = v31;
    *(_DWORD *)(v6 + 184) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    a1[4] |= 4u;
    v32 = 1LL;
    v33 = 1;
    v19 = v46;
    v20 = v40;
  }
  else
  {
    v33 = v43;
    v32 = 1LL;
  }
  if ( v52 != v51 && v55 && (*(_DWORD *)(v6 + 176) & 0x200) == 0 )
  {
    v34 = NtfsAddStructToRollbackList((__int64)a1, 1827, v6, 1);
    v35 = ~v34[11] & 0x200;
    v34[11] |= v35;
    v34[10] |= v35 & *(_DWORD *)(v6 + 176);
    v34[1] |= 0x10u;
    *(_DWORD *)(v6 + 176) |= 0x200u;
    *(_DWORD *)(v6 + 184) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    a1[4] |= 4u;
    v32 = 1LL;
    v33 = 1;
    v19 = v46;
    v20 = v40;
  }
  if ( v44 && v45 && (*(_DWORD *)(v6 + 176) & 0x4000) == 0 )
  {
    v36 = NtfsAddStructToRollbackList((__int64)a1, 1827, v6, 1);
    v37 = ~v36[11] & 0x4000;
    v36[11] |= v37;
    v32 = v36[10] | (unsigned int)v37 & *(_DWORD *)(v6 + 176);
    v36[10] = v32;
    v36[1] |= 0x10u;
    *(_DWORD *)(v6 + 176) |= 0x4000u;
    *(_DWORD *)(v6 + 184) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    a1[4] |= 4u;
    v33 = 1;
    v19 = v46;
    v20 = v40;
  }
  *(_DWORD *)(a2 + 436) = v19;
  *(_BYTE *)(a2 + 446) = v20;
  *(_WORD *)(a2 + 444) = a3;
  NtfsCleanupAttributeContext(v32, Src);
  if ( v42 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 320) + 136LL));
  return v33;
}
