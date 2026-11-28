/*
 * XREFs of NtfsModifyAttributeFlags @ 0x1C01F9448
 * Callers:
 *     NtfsRenameAttributePriv @ 0x1C01FA468 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartChangeValue @ 0x1C010DF4C (NtfsRestartChangeValue.c)
 *     NtfsSetTotalAllocatedField @ 0x1C010DFE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 */

char __fastcall NtfsModifyAttributeFlags(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v6; // rsi
  _DWORD *v7; // r8
  int v8; // r9d
  _WORD *v9; // r14
  __int16 v10; // cx
  __int16 v11; // ax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int16 *v17; // r14
  unsigned int v18; // r15d
  char v19; // r12
  __int64 v20; // rdx
  unsigned int v21; // r13d
  __int64 v22; // rcx
  int v23; // r9d
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rdx
  char v27; // cl
  __int64 v28; // rdx
  __int64 v29; // rcx
  PSLIST_ENTRY v30; // rax
  int v31; // edx
  PSLIST_ENTRY v32; // rax
  int v33; // edx
  char v34; // r14
  PSLIST_ENTRY v35; // rax
  int v36; // edx
  __int64 v38; // rsi
  void *v39; // [rsp+40h] [rbp-168h]
  void *v40; // [rsp+40h] [rbp-168h]
  char v41; // [rsp+70h] [rbp-138h]
  char v42; // [rsp+71h] [rbp-137h]
  bool v43; // [rsp+72h] [rbp-136h]
  char v44; // [rsp+74h] [rbp-134h]
  char v45; // [rsp+75h] [rbp-133h]
  unsigned int v47; // [rsp+78h] [rbp-130h]
  __int16 v48; // [rsp+7Ch] [rbp-12Ch]
  __int16 v49; // [rsp+7Eh] [rbp-12Ah]
  __int16 v50; // [rsp+80h] [rbp-128h]
  __int16 v51; // [rsp+82h] [rbp-126h]
  __int64 v52; // [rsp+88h] [rbp-120h]
  void *Src[12]; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v54; // [rsp+100h] [rbp-A8h]
  __int64 v55; // [rsp+108h] [rbp-A0h]
  _OWORD v56[5]; // [rsp+110h] [rbp-98h] BYREF

  v55 = *(_QWORD *)(a2 + 176);
  v6 = v55;
  v52 = *(_QWORD *)(a2 + 184);
  memset(v56, 0, 0x48uLL);
  v43 = 0;
  v45 = 0;
  v44 = 0;
  v42 = 0;
  memset(Src, 0, 0x58uLL);
  v7 = (_DWORD *)(v55 + 8);
  if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
  {
    LODWORD(v39) = 0;
    if ( !NtfsLookupInFileRecord(a1, v55, v7, 144, (PCUNICODE_STRING)(a2 + 256), 0LL, 0, 0LL, (size_t)v39, (__int64)Src) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 176) + 8,
        214711,
        0,
        *(_QWORD *)(a2 + 176) + 8LL,
        *(_QWORD *)(a2 + 176),
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4C000346B7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x346B7u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 214711LL);
    }
    v9 = Src[0];
    v10 = a3 & 0x4000;
  }
  else
  {
    LODWORD(v39) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            v55,
            v7,
            *(_DWORD *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            (size_t)v39,
            (__int64)Src)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 214718, v8, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000346BELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x346BEu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 214718LL);
    }
    v9 = Src[0];
    v10 = a3 & 0x4000;
    if ( (a3 & 0x4000) != 0 && !*((_BYTE *)Src[0] + 8) )
    {
      NtfsConvertToNonresident(a1, v6, (__int64)Src[0], 1, (__int64 *)Src);
      v10 = a3 & 0x4000;
    }
  }
  v11 = v9[6];
  v49 = (unsigned __int8)v11;
  v48 = (unsigned __int8)a3;
  v51 = v11 & 0x8000;
  v50 = a3 & 0x8000;
  if ( v10 != (v11 & 0x4000) )
  {
    v12 = *(_QWORD *)(v6 + 320);
    if ( v12 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
      v44 = 1;
      v13 = *(_QWORD *)(v6 + 320);
      if ( (*(_DWORD *)(v13 + 4) & 1) != 0 || *(_QWORD *)(v13 + 24) || (*(_DWORD *)(a1 + 420) & 0x80008) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0x34714u);
        NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 214804LL);
      }
    }
    v45 = 1;
  }
  v14 = *(_QWORD *)(a2 + 176);
  if ( Src[6] )
    v15 = *((unsigned int *)Src[4] + 4);
  else
    v15 = *(unsigned int *)(v14 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v14 + 96) + 48LL),
    (LARGE_INTEGER)(v15 << *(_BYTE *)(*(_QWORD *)(v14 + 96) + 492LL)),
    *(_DWORD *)(*(_QWORD *)(v14 + 96) + 360LL),
    &Src[2]);
  v17 = (unsigned __int16 *)Src[0];
  v18 = *(_DWORD *)(a2 + 436);
  v47 = v18;
  v19 = *(_BYTE *)(a2 + 446);
  v41 = v19;
  if ( *(_DWORD *)Src[0] != 128 )
    goto LABEL_34;
  if ( (a3 & 0x80FF) == 0 )
  {
    v18 = 0;
    v47 = 0;
    v19 = 0;
    v41 = 0;
    v43 = (*((_WORD *)Src[0] + 6) & 0x80FF) != 0;
LABEL_34:
    v20 = v52;
    goto LABEL_35;
  }
  v20 = v52;
  if ( (*((_WORD *)Src[0] + 6) & 0x80FF) == 0 )
  {
    v43 = 1;
    v18 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 184) + 488LL);
    v47 = v18;
    v19 = 4;
    v41 = 4;
    while ( v18 > *(_DWORD *)(v52 + 4792) )
    {
      v41 = --v19;
      v18 >>= 1;
      v47 = v18;
    }
  }
LABEL_35:
  if ( *((_BYTE *)Src[0] + 8) )
  {
    if ( (a3 & 0x80FF) != 0 && (*(_WORD *)(a2 + 444) & 0x80FF) == 0 )
    {
      v54 = 0LL;
      v16 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(v20 + 488);
      v54 = v16;
      if ( ((unsigned int)v16 & ((1 << v19) - 1)) != 0 )
      {
        NtfsAddAllocation(a1, 0LL, a2, v16, (1 << v19) - ((unsigned int)v16 & ((1 << v19) - 1)), 0, 0LL);
        if ( (*(_DWORD *)(a2 + 192) & 0x10) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 160LL) = *(_QWORD *)(a2 + 456);
          *(_DWORD *)(*(_QWORD *)(a2 + 176) + 184LL) |= 0x40000000u;
          v42 = 1;
        }
        NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
        NtfsCleanupAttributeContext(v22, Src);
        memset(Src, 0, 0x58uLL);
        LODWORD(v40) = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 176),
                (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
                *(_DWORD *)(a2 + 248),
                (PCUNICODE_STRING)(a2 + 256),
                0LL,
                0,
                0LL,
                (size_t)v40,
                (__int64)Src)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 214967, v23, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000347B7LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x347B7u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 214967LL);
        }
        v24 = *(_QWORD *)(a2 + 176);
        if ( Src[6] )
          v25 = *((unsigned int *)Src[4] + 4);
        else
          v25 = *(unsigned int *)(v24 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v24 + 96) + 48LL),
          (LARGE_INTEGER)(v25 << *(_BYTE *)(*(_QWORD *)(v24 + 96) + 492LL)),
          *(_DWORD *)(*(_QWORD *)(v24 + 96) + 360LL),
          &Src[2]);
        v17 = (unsigned __int16 *)Src[0];
      }
    }
    v21 = v17[5];
    if ( !(_WORD)v21 )
      v21 = v17[16];
    if ( v21 > 0x48 )
    {
      v38 = v6 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 214995, v16, v38, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4D000347D3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x347D3u);
      NtfsRaiseStatusInternal(a1, -1073741566, v38, 0, 214995LL);
    }
    memmove(v56, v17, v21);
  }
  else
  {
    v56[0] = *(_OWORD *)Src[0];
    *(_QWORD *)&v56[1] = *((_QWORD *)Src[0] + 2);
    v21 = 24;
  }
  WORD6(v56[0]) = a3;
  v26 = *(_QWORD *)(a2 + 176);
  v27 = *(_BYTE *)(*(_QWORD *)(v26 + 96) + 492LL);
  if ( Src[6] )
    v28 = *((unsigned int *)Src[4] + 4);
  else
    v28 = *(unsigned int *)(v26 + 8);
  NtfsWriteLog(
    a1,
    *(_QWORD *)(v52 + 48),
    Src[2],
    7,
    (__int64 *)v56,
    v21,
    7,
    (__int64 *)v17,
    v21,
    v28 << v27,
    (_WORD)v17 - LOWORD(Src[1]),
    0,
    *(_DWORD *)(v52 + 360));
  NtfsRestartChangeValue((__int64)Src[1], (_DWORD)v17 - LODWORD(Src[1]), 0, v56, v21, 0);
  v29 = 0LL;
  if ( v43 )
    NtfsSetTotalAllocatedField(a1, a2, a3 & 0x80FF);
  if ( v48 != v49 && ((*(_DWORD *)(a2 + 192) & 0x10) != 0 || *(_DWORD *)v17 == 160) )
  {
    v30 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v6, 1);
    v31 = ~*((_DWORD *)&v30[2].Next + 3) & 0x800;
    *((_DWORD *)&v30[2].Next + 3) |= v31;
    v29 = (unsigned int)v31 & *(_DWORD *)(v6 + 176);
    *((_DWORD *)&v30[2].Next + 2) |= v29;
    HIDWORD(v30->Next) |= 0x10u;
    if ( (_BYTE)a3 )
      *(_DWORD *)(v6 + 176) |= 0x800u;
    else
      *(_DWORD *)(v6 + 176) &= ~0x800u;
    *(_DWORD *)(v6 + 184) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    *(_DWORD *)(a1 + 16) |= 4u;
    LOBYTE(v29) = 1;
    v42 = 1;
    v18 = v47;
    v19 = v41;
  }
  if ( v50 == v51 || a3 >= 0 || (*(_DWORD *)(v6 + 176) & 0x200) != 0 )
  {
    v34 = v42;
  }
  else
  {
    v32 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v6, 1);
    v33 = ~*((_DWORD *)&v32[2].Next + 3) & 0x200;
    *((_DWORD *)&v32[2].Next + 3) |= v33;
    v29 = (unsigned int)v33 & *(_DWORD *)(v6 + 176);
    *((_DWORD *)&v32[2].Next + 2) |= v29;
    HIDWORD(v32->Next) |= 0x10u;
    *(_DWORD *)(v6 + 176) |= 0x200u;
    *(_DWORD *)(v6 + 184) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    *(_DWORD *)(a1 + 16) |= 4u;
    v34 = 1;
    v18 = v47;
    v19 = v41;
  }
  if ( v45 && (a3 & 0x4000) != 0 && !_bittest((const signed __int32 *)(v6 + 176), 0xEu) )
  {
    v35 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v6, 1);
    v36 = ~*((_DWORD *)&v35[2].Next + 3) & 0x4000;
    *((_DWORD *)&v35[2].Next + 3) |= v36;
    v29 = (unsigned int)v36 & *(_DWORD *)(v6 + 176);
    *((_DWORD *)&v35[2].Next + 2) |= v29;
    HIDWORD(v35->Next) |= 0x10u;
    *(_DWORD *)(v6 + 176) |= 0x4000u;
    *(_DWORD *)(v6 + 184) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    *(_DWORD *)(a1 + 16) |= 4u;
    v34 = 1;
    v18 = v47;
    v19 = v41;
  }
  *(_DWORD *)(a2 + 436) = v18;
  *(_BYTE *)(a2 + 446) = v19;
  *(_WORD *)(a2 + 444) = a3;
  NtfsCleanupAttributeContext(v29, Src);
  if ( v44 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 320) + 136LL));
  return v34;
}
