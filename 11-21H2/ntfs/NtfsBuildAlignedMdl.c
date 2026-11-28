/*
 * XREFs of NtfsBuildAlignedMdl @ 0x1C004C63C
 * Callers:
 *     NtfsNonCachedNonAlignedIo @ 0x1C004E5DC (NtfsNonCachedNonAlignedIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 */

_QWORD *__fastcall NtfsBuildAlignedMdl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _QWORD *a7)
{
  struct _MDL *v9; // r12
  _QWORD *v10; // rbx
  __int64 v11; // r14
  __int64 v12; // rsi
  unsigned __int64 MappedSystemVa; // r12
  __int64 v14; // rax
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // r14
  PMDL Mdl; // rsi
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r15
  struct _MDL *v23; // r13
  CSHORT v24; // ax
  PVOID v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  _QWORD *result; // rax
  __int64 v29; // [rsp+0h] [rbp-E8h] BYREF
  void *v30; // [rsp+30h] [rbp-B8h]
  unsigned int v31; // [rsp+38h] [rbp-B0h]
  int v32; // [rsp+3Ch] [rbp-ACh]
  unsigned __int64 v33; // [rsp+40h] [rbp-A8h]
  PMDL v34; // [rsp+48h] [rbp-A0h]
  char *v35; // [rsp+50h] [rbp-98h]
  _QWORD *v36; // [rsp+58h] [rbp-90h]
  unsigned __int64 v37; // [rsp+60h] [rbp-88h]
  __int64 v38; // [rsp+68h] [rbp-80h]
  SIZE_T v39; // [rsp+70h] [rbp-78h]
  char *PoolWithTag; // [rsp+78h] [rbp-70h]
  struct _MDL *v41; // [rsp+80h] [rbp-68h]
  __int64 v42; // [rsp+88h] [rbp-60h]
  __int64 v43; // [rsp+90h] [rbp-58h]
  _QWORD *v44; // [rsp+98h] [rbp-50h]
  __int64 *v45; // [rsp+A0h] [rbp-48h]

  v45 = &v29;
  v43 = a4;
  v42 = a2;
  v36 = 0LL;
  v35 = 0LL;
  v34 = 0LL;
  v9 = *(struct _MDL **)(a2 + 8);
  v41 = v9;
  v44 = a7;
  *a7 = 0LL;
  v10 = ExAllocateFromNPagedLookasideList(&NtfsAlignedMdlContextLookasideList);
  v36 = v10;
  v32 = a6;
  v11 = a4 & -a6;
  v31 = a5;
  v12 = -a6 & (a4 + a5 + (__int64)(a6 - 1));
  if ( v11 == a4 && v12 == a4 + a5 )
    local_unwind_0();
  if ( (v9->MdlFlags & 5) != 0 )
    MappedSystemVa = (unsigned __int64)v9->MappedSystemVa;
  else
    MappedSystemVa = (unsigned __int64)MmMapLockedPagesSpecifyCache(
                                         v9,
                                         0,
                                         MmCached,
                                         0LL,
                                         0,
                                         ((v9->MdlFlags & 0x40) != 0 ? 32 : 16) | 0x40000000u);
  if ( !MappedSystemVa )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2BFCu);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 797692LL);
  }
  v14 = MappedSystemVa - a4;
  v15 = MappedSystemVa - a4 + v11;
  PoolWithTag = (char *)v15;
  v16 = MappedSystemVa + a5;
  v30 = (void *)v16;
  v17 = v14 + v12;
  v38 = v14 + v12;
  v39 = v14 + v12;
  if ( v12 <= v11
    || v12 > *(_QWORD *)(a3 + 24)
    || v12 - v11 > 0xFFFFFFFFLL
    || v15 > MappedSystemVa
    || v16 <= MappedSystemVa
    || v17 < v16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xC2C0Fu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 797711LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL) + 8LL) + 152LL) & (unsigned int)v15) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000474, 0xC2C19u);
    NtfsRaiseStatusInternal(a1, -1073740684, 0, 0, 797721LL);
  }
  if ( v15 >= MappedSystemVa )
    v18 = 0LL;
  else
    v18 = ((v15 & 0xFFF) - v15 + MappedSystemVa + 4095) >> 12;
  if ( v17 <= v16 )
  {
    v19 = 0LL;
    goto LABEL_29;
  }
  v19 = ((v16 & 0xFFF) - v16 + v17 + 4095) >> 12;
  v37 = v19;
  if ( v18 && (v16 & 0xFFFFFFFFFFFFF000uLL) < MappedSystemVa )
  {
    --v19;
LABEL_29:
    v37 = v19;
  }
  v30 = (void *)(v15 & 0xFFF);
  v33 = ((unsigned __int64)v30 + v17 - v15 + 4095) >> 12;
  v39 = (v19 + v18) << 12;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, v39, 0x4446744Eu);
  v35 = PoolWithTag;
  Mdl = IoAllocateMdl(&PoolWithTag[v15 & 0xFFF], (int)v38 - (int)v15, 0, 0, 0LL);
  v34 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2C6Fu);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 797807LL);
  }
  Mdl->ByteCount = v39 - (_DWORD)v30;
  MmBuildMdlForNonPagedPool(Mdl);
  Mdl->ByteCount = v38 - v15;
  v21 = v33 - v19 - v18;
  v33 = v21;
  if ( v21 )
  {
    v30 = &Mdl[1].Next + v18;
    if ( v19 )
    {
      memmove(&Mdl[1].Next + v18 + v21, &Mdl[1].Next + v18, 8 * v19);
      v21 = v33;
    }
    v22 = ((v18 << 12) + (v15 & 0xFFFFFFFFFFFFF000uLL) - (MappedSystemVa & 0xFFFFFFFFFFFFF000uLL)) >> 12;
    v23 = v41;
    memmove(v30, &v41[1].Next + v22, 8 * v21);
    Mdl->MdlFlags &= ~4u;
    v24 = Mdl->MdlFlags | 0x10;
    Mdl->MdlFlags = v24;
    if ( (v24 & 5) != 0 )
      v25 = Mdl->MappedSystemVa;
    else
      v25 = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v25 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2CB1u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 797873LL);
    }
    Mdl->StartVa = (PVOID)((unsigned __int64)Mdl->MappedSystemVa & 0xFFFFFFFFFFFFF000uLL);
    v26 = (unsigned int)MmMdlPageContentsState(v23, 2LL);
  }
  else
  {
    v26 = 1LL;
  }
  MmMdlPageContentsState(Mdl, v26);
  v10[2] = 0LL;
  v10[3] = 0LL;
  v10[4] = 0LL;
  v10[5] = 0LL;
  v10[1] = PoolWithTag;
  *v10 = Mdl;
  v27 = v42;
  v10[2] = *(_QWORD *)(v42 + 8);
  v10[3] = *(_QWORD *)(v27 + 112);
  v10[4] = v43;
  *((_DWORD *)v10 + 10) = v31;
  *((_DWORD *)v10 + 11) = v32;
  result = v44;
  *v44 = v10;
  return result;
}
