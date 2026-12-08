/*
 * XREFs of NtfsBuildAlignedMdl
 * Callers:
 *     NtfsNonCachedNonAlignedIo
 * Callees:
 *     _local_unwind_0
 *     memmove
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

_QWORD *__fastcall NtfsBuildAlignedMdl(
        _LIST_ENTRY *a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _QWORD *a7)
{
  PMDL MdlAddress; // r15
  _QWORD *v10; // rbx
  __int64 v11; // r14
  unsigned __int64 v12; // r8
  __int64 v13; // rsi
  unsigned __int64 MappedSystemVa; // r15
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // rdx
  void *v17; // r8
  unsigned __int64 v18; // r12
  unsigned __int64 v19; // r14
  PMDL Mdl; // rsi
  size_t v21; // rax
  unsigned __int64 v22; // rdx
  _MDL *v23; // r15
  CSHORT v24; // ax
  PVOID v25; // rax
  MM_MDL_PAGE_CONTENTS_STATE v26; // edx
  _IRP *v27; // rcx
  _QWORD *result; // rax
  __int64 v29; // [rsp+0h] [rbp-E8h] BYREF
  unsigned __int64 v30; // [rsp+30h] [rbp-B8h]
  void *v31; // [rsp+38h] [rbp-B0h]
  unsigned __int64 v32; // [rsp+40h] [rbp-A8h]
  unsigned int v33; // [rsp+48h] [rbp-A0h]
  int v34; // [rsp+4Ch] [rbp-9Ch]
  PMDL v35; // [rsp+50h] [rbp-98h]
  char *v36; // [rsp+58h] [rbp-90h]
  _QWORD *v37; // [rsp+60h] [rbp-88h]
  unsigned __int64 v38; // [rsp+68h] [rbp-80h]
  char *PoolWithTag; // [rsp+70h] [rbp-78h]
  SIZE_T v40; // [rsp+78h] [rbp-70h]
  PMDL MemoryDescriptorList; // [rsp+80h] [rbp-68h]
  _IRP *v42; // [rsp+88h] [rbp-60h]
  __int64 v43; // [rsp+90h] [rbp-58h]
  _QWORD *v44; // [rsp+98h] [rbp-50h]
  __int64 *v45; // [rsp+A0h] [rbp-48h]

  v45 = &v29;
  v43 = a4;
  v42 = a2;
  v37 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  MdlAddress = a2->MdlAddress;
  MemoryDescriptorList = MdlAddress;
  v44 = a7;
  *a7 = 0LL;
  v10 = ExAllocateFromNPagedLookasideList(&NtfsAlignedMdlContextLookasideList);
  v37 = v10;
  v34 = a6;
  v11 = a4 & -a6;
  v33 = a5;
  v12 = a5;
  v30 = a5;
  v13 = -a6 & (a4 + a5 + (__int64)(a6 - 1));
  if ( v11 == a4 && v13 == a5 + a4 )
  {
    local_unwind_0((__int64)v45, (__int64)&loc_1C004FBDC);
  }
  if ( (MdlAddress->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (unsigned __int64)MdlAddress->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (unsigned __int64)MmMapLockedPagesSpecifyCache(
                                         MdlAddress,
                                         0,
                                         MmCached,
                                         0LL,
                                         0,
                                         ((MdlAddress->MdlFlags & 0x40) != 0 ? 32 : 16) | 0x40000000u);
    v12 = v30;
  }
  if ( !MappedSystemVa )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2BFCu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000009A, 0LL, 0LL, 797692LL);
  }
  v15 = MappedSystemVa - a4 + v11;
  PoolWithTag = (char *)v15;
  v16 = v12 + MappedSystemVa;
  v32 = v12 + MappedSystemVa;
  v17 = (void *)(MappedSystemVa - a4 + v13);
  v30 = (unsigned __int64)v17;
  v31 = v17;
  if ( v13 <= v11
    || v13 > *(_QWORD *)(a3 + 24)
    || v13 - v11 > 0xFFFFFFFFLL
    || v15 > MappedSystemVa
    || v16 <= MappedSystemVa
    || (unsigned __int64)v17 < v16 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xC2C0Fu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000000D, 0LL, 0LL, 797711LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL) + 8LL) + 152LL) & (unsigned int)v15) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000474, 0xC2C19u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000474, 0LL, 0LL, 797721LL);
  }
  if ( v15 >= MappedSystemVa )
  {
    v18 = 0LL;
  }
  else
  {
    v18 = (((MappedSystemVa - a4 + v11) & 0xFFF) - (v11 - a4) + 4095) >> 12;
  }
  if ( (unsigned __int64)v17 <= v16 )
  {
    v19 = 0LL;
    goto LABEL_29;
  }
  v19 = ((unsigned __int64)v17 + (v16 & 0xFFF) - v16 + 4095) >> 12;
  v38 = v19;
  if ( v18 && (v16 & 0xFFFFFFFFFFFFF000uLL) < MappedSystemVa )
  {
    --v19;
LABEL_29:
    v38 = v19;
  }
  v31 = (void *)(v15 & 0xFFF);
  v32 = ((unsigned __int64)v31 + (_QWORD)v17 - v15 + 4095) >> 12;
  v40 = (v19 + v18) << 12;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, v40, 'DFtN');
  v36 = PoolWithTag;
  Mdl = IoAllocateMdl(&PoolWithTag[v15 & 0xFFF], (int)v30 - (int)v15, 0, 0, 0LL);
  v35 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2C6Fu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000009A, 0LL, 0LL, 797807LL);
  }
  Mdl->ByteCount = v40 - (_DWORD)v31;
  MmBuildMdlForNonPagedPool(Mdl);
  Mdl->ByteCount = v30 - v15;
  if ( v32 - v19 == v18 )
  {
    v26 = MmMdlPageContentsInvariant;
  }
  else
  {
    v31 = &Mdl[1].Next + v18;
    v21 = 8 * (v32 - v19 - v18);
    v32 = v21;
    if ( v19 )
    {
      memmove((char *)&Mdl[1].Next + 8 * v18 + v21, &Mdl[1].Next + v18, 8 * v19);
      v21 = v32;
    }
    v22 = ((v18 << 12) - (MappedSystemVa & 0xFFFFFFFFFFFFF000uLL) + (v15 & 0xFFFFFFFFFFFFF000uLL)) >> 12;
    v23 = MemoryDescriptorList;
    memmove(v31, &MemoryDescriptorList[1].Next + v22, v21);
    v24 = Mdl->MdlFlags & 0xFFFB;
    Mdl->MdlFlags = v24;
    v24 |= 0x10u;
    Mdl->MdlFlags = v24;
    if ( (v24 & 5) != 0 )
    {
      v25 = Mdl->MappedSystemVa;
    }
    else
    {
      v25 = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( !v25 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2CB1u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC000009A, 0LL, 0LL, 797873LL);
    }
    Mdl->StartVa = (PVOID)((unsigned __int64)Mdl->MappedSystemVa & 0xFFFFFFFFFFFFF000uLL);
    v26 = MmMdlPageContentsState(v23, MmMdlPageContentsQuery);
  }
  MmMdlPageContentsState(Mdl, v26);
  v10[2] = 0LL;
  v10[3] = 0LL;
  v10[4] = 0LL;
  v10[5] = 0LL;
  v10[1] = PoolWithTag;
  *v10 = Mdl;
  v27 = v42;
  v10[2] = v42->MdlAddress;
  v10[3] = v27->UserBuffer;
  v10[4] = v43;
  *((_DWORD *)v10 + 10) = v33;
  *((_DWORD *)v10 + 11) = v34;
  result = v44;
  *v44 = v10;
  return result;
}
