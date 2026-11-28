/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x1C0018FC0
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0018590 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsReserveClusters @ 0x1C0006050 (NtfsReserveClusters.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C001632C (NtfsFillIrpBuffer.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C001AD30 (NtfsSetupSubrequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetReservedBuffer @ 0x1C002146C (NtfsGetReservedBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0021D98 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0021E48 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsTransformUsaBlock @ 0x1C00255A0 (NtfsTransformUsaBlock.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00489E4 (NtfsAllocateDiskFullContext.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C004F410 (NtfsBlockOnReservedBuffer.c)
 *     NtfsEncryptBuffers @ 0x1C00501BC (NtfsEncryptBuffers.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     LfsCheckWriteThroughIo @ 0x1C0163FAC (LfsCheckWriteThroughIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsPrepareSimpleBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        SIZE_T NumberOfBytes,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  signed __int64 v8; // r14
  __int64 v11; // r13
  __int64 v12; // r11
  __int16 v13; // dx
  __int64 v14; // rax
  __int64 v15; // r9
  char v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  char v19; // r9
  unsigned int v20; // ebp
  int v21; // edx
  unsigned int v22; // r12d
  int v23; // eax
  __int64 i; // rdi
  char v25; // r13
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned int v28; // edi
  __int64 v29; // r11
  __int64 v30; // rax
  int v31; // r12d
  __int64 v32; // r13
  int v33; // edx
  __int64 v34; // rax
  int v35; // eax
  __int64 result; // rax
  int v37; // eax
  __int64 v38; // r10
  int v39; // ecx
  __int16 v40; // dx
  char *v41; // rax
  unsigned int *v42; // r12
  __int64 v43; // rax
  char v44; // r8
  __int64 ReservedBuffer; // rdi
  PVOID PoolWithTag; // r14
  int *v47; // rcx
  ULONG *v48; // r11
  struct _MDL *Mdl; // rax
  struct _MDL *v50; // rdi
  _QWORD *v51; // rcx
  char v52; // al
  int v53; // r8d
  int v54; // ecx
  unsigned int v55; // eax
  void *v56; // rcx
  signed __int64 v57; // rdx
  __int64 v58; // rcx
  int v59; // eax
  __int64 v60; // rcx
  char *v61; // rdx
  __int64 v62; // r8
  unsigned int v63; // edi
  size_t v64; // r14
  void *v65; // rcx
  char *v66; // r12
  __int64 v67; // r8
  char v68; // cl
  int v69; // eax
  char v70; // [rsp+50h] [rbp-A8h]
  char v71; // [rsp+51h] [rbp-A7h]
  int v72; // [rsp+54h] [rbp-A4h]
  unsigned __int16 v73; // [rsp+54h] [rbp-A4h]
  unsigned int v74; // [rsp+58h] [rbp-A0h]
  unsigned int v75; // [rsp+60h] [rbp-98h]
  char *v76; // [rsp+60h] [rbp-98h]
  int v77; // [rsp+68h] [rbp-90h]
  __int64 v78; // [rsp+70h] [rbp-88h]
  signed __int64 v79; // [rsp+78h] [rbp-80h]
  __int64 v80; // [rsp+80h] [rbp-78h] BYREF
  int *v81; // [rsp+88h] [rbp-70h]
  __int64 v82; // [rsp+90h] [rbp-68h] BYREF
  _QWORD *v83; // [rsp+98h] [rbp-60h]
  __int64 v84; // [rsp+A0h] [rbp-58h]
  char v85; // [rsp+100h] [rbp+8h]
  char v87; // [rsp+110h] [rbp+18h]
  __int64 v88; // [rsp+118h] [rbp+20h]

  v88 = a4;
  v8 = *(_QWORD *)(a3 + 616);
  v82 = 0LL;
  v80 = 0LL;
  v11 = a4;
  v12 = a2;
  v74 = 0;
  v70 = *(_BYTE *)(a1 + 12) & 1;
  v13 = 0x8000;
  v14 = *(_QWORD *)(a3 + 176);
  v15 = 33023LL;
  v16 = *(_BYTE *)(a1 + 28);
  v77 = 0;
  v79 = v8;
  v17 = *(_QWORD *)(v14 + 96);
  v84 = v17;
  v87 = v16;
  if ( v16 != 4 )
    goto LABEL_2;
  if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
  {
    v77 = 8;
    if ( (dword_1C00A81B8 & 0x200000) != 0 )
    {
      v77 = 12;
    }
    else if ( a3 == *(_QWORD *)(v17 + 64) && (*(_DWORD *)(v17 + 4) & 0x1000) != 0 )
    {
      v52 = LfsCheckWriteThroughIo(*(_QWORD *)(v17 + 232));
      v54 = v53;
      if ( v52 )
        v54 = 12;
      v77 = v54;
    }
    v16 = 4;
  }
  if ( ((unsigned __int16)v15 & *(_WORD *)(a3 + 444)) == v13 )
    v71 = 1;
  else
LABEL_2:
    v71 = 0;
  v18 = *(_QWORD *)(a3 + 488);
  if ( v18 && *(_DWORD *)(a3 + 248) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 192) >= 0 )
  {
    v19 = 1;
    v85 = 1;
  }
  else
  {
    v19 = 0;
    v85 = 0;
    if ( *(_DWORD *)(a3 + 248) != 128 )
      goto LABEL_7;
    v85 = 0;
    if ( (a6 & 6) != 0 )
      goto LABEL_7;
  }
  if ( _bittest16((const signed __int16 *)(a3 + 444), 0xEu) && !v18 && v8 != -1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 790494LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 790494LL);
  }
LABEL_7:
  if ( *(_BYTE *)(a8 + 111) )
  {
    v57 = *(_QWORD *)(a8 + 160);
    if ( v11 >= v57 )
      return 0xFFFFFFFFLL;
    v20 = NumberOfBytes;
    if ( v11 + (unsigned int)NumberOfBytes > v57 )
      v20 = v57 - v11;
  }
  else
  {
    v20 = NumberOfBytes;
  }
  if ( v16 != 4 || (*(_DWORD *)(a3 + 496) & 8) == 0 && !v19 )
  {
    v75 = *(_DWORD *)(a8 + 64);
    goto LABEL_11;
  }
  v15 = *(unsigned int *)(a8 + 68);
  v37 = *(_DWORD *)(a8 + 76);
  v75 = v15;
  if ( v37 != (_DWORD)v15 )
  {
    v20 = v37 - v15;
    goto LABEL_12;
  }
  v38 = *(_QWORD *)(a8 + 48);
  v39 = 32;
  if ( (*(_DWORD *)(v12 + 16) & 2) == 0 )
    v39 = 16;
  v40 = 1;
  if ( v38 )
  {
    if ( (*(_BYTE *)(v38 + 10) & 5) != 0 )
    {
      v76 = *(char **)(v38 + 24);
      goto LABEL_55;
    }
LABEL_53:
    v41 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v38, 0, MmCached, 0LL, 0, v39 | 0x40000000u);
    v12 = a2;
    v76 = v41;
    goto LABEL_54;
  }
  v76 = *(char **)(a8 + 56);
  if ( !v76 )
  {
    if ( (*(_DWORD *)(v12 + 16) & 2) != 0 )
      v39 = 32;
    v38 = *(_QWORD *)(v12 + 8);
    if ( !v38 )
    {
      v76 = *(char **)(v12 + 112);
      goto LABEL_54;
    }
    if ( (*(_BYTE *)(v38 + 10) & 5) != 0 )
    {
      v76 = *(char **)(v38 + 24);
      goto LABEL_54;
    }
    goto LABEL_53;
  }
LABEL_54:
  v40 = 1;
LABEL_55:
  v42 = (unsigned int *)(a8 + 40);
  v43 = *(_QWORD *)(a8 + 32);
  v83 = (_QWORD *)(a8 + 56);
  if ( v43 && *v42 >= v20 )
    goto LABEL_75;
  if ( v20 <= *v42 && v43 )
    goto LABEL_72;
  v44 = v85;
  if ( *(_QWORD *)(a8 + 48) )
  {
    *(_DWORD *)(*(_QWORD *)(v12 + 8) + 40LL) = *v42;
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a3 + 184), *(_QWORD *)(v12 + 8), *(_QWORD *)(a8 + 32));
    v40 = 1;
    v44 = v85;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(a8 + 48);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 56);
    *(_QWORD *)(a8 + 48) = 0LL;
    *(_QWORD *)(a8 + 32) = 0LL;
  }
  ReservedBuffer = 0LL;
  *v42 = v20;
  PoolWithTag = 0LL;
  v78 = 0LL;
  if ( (*(_DWORD *)(a3 + 496) & 8) != 0 )
  {
    v47 = *(int **)(*(_QWORD *)(a1 + 96) + 5592LL);
  }
  else
  {
    v40 = 2;
    v85 = v44;
    v47 = &dword_1C00A83B8;
  }
  v81 = v47;
  v73 = v40;
  if ( *((struct _KTHREAD **)v47 + 1) != KeGetCurrentThread()
    && (*((_BYTE *)v47 + 120)
     || v20 < 0x8000
     || v20 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 5592LL) + 144LL) && (v40 == 1 || v20 > dword_1C00A8488)) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v20, 0x3966744Eu);
    if ( !PoolWithTag && !*((_BYTE *)v81 + 120) )
    {
      ReservedBuffer = NtfsGetReservedBuffer(a1);
      v78 = ReservedBuffer;
    }
  }
  else
  {
    v78 = NtfsGetReservedBuffer(a1);
    ReservedBuffer = v78;
    if ( v78 )
      goto LABEL_66;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, *v48, 0x3966744Eu);
  }
  v48 = (ULONG *)(a8 + 40);
LABEL_66:
  if ( !PoolWithTag )
    goto LABEL_100;
LABEL_67:
  if ( ReservedBuffer )
    goto LABEL_101;
  while ( !ReservedBuffer )
  {
    Mdl = IoAllocateMdl(PoolWithTag, *v48, 0, 0, 0LL);
    v50 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      MmMdlPageContentsState(v50, 1LL);
      goto LABEL_71;
    }
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, PoolWithTag);
    ReservedBuffer = v78;
    PoolWithTag = 0LL;
    v48 = (ULONG *)(a8 + 40);
LABEL_100:
    if ( !ReservedBuffer )
    {
      ReservedBuffer = NtfsBlockOnReservedBuffer(a1, v73);
      v78 = ReservedBuffer;
      v48 = (ULONG *)(a8 + 40);
      goto LABEL_67;
    }
LABEL_101:
    PoolWithTag = *(PVOID *)ReservedBuffer;
    *v48 = *(_DWORD *)(ReservedBuffer + 16);
  }
  v50 = *(struct _MDL **)(ReservedBuffer + 8);
LABEL_71:
  v51 = v83;
  *(_QWORD *)(a8 + 32) = PoolWithTag;
  v8 = v79;
  *(_QWORD *)(a8 + 48) = *(_QWORD *)(a2 + 8);
  *v51 = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a2 + 8) = v50;
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 32);
LABEL_72:
  if ( *v42 < v20 )
  {
    v20 = *v42;
    if ( !v70 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790598LL);
  }
  else if ( !v70 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = a8;
  }
LABEL_75:
  if ( !v85 )
  {
    NtfsTransformUsaBlock(*(PMDL *)(a8 + 48), v20, *(_DWORD *)(a8 + 64));
    goto LABEL_77;
  }
  if ( !v76 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 790620LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 790620LL);
  }
  v59 = *(_DWORD *)(a3 + 192);
  v60 = *(unsigned int *)(a8 + 64);
  if ( (v59 & 0x6000000) == 0 )
  {
    NtfsEncryptBuffers((_DWORD)v76 + v60, a3, v11, v20, (__int64)&v76[v60], *(_QWORD *)(a8 + 32));
    goto LABEL_77;
  }
  v61 = &v76[v60];
  if ( (v59 & 0x2000000) != 0 && v11 < v8 )
  {
    v62 = v20;
LABEL_154:
    if ( v62 + v11 > v8 )
    {
      if ( v11 >= v8 )
      {
        v63 = v20;
        v64 = 0LL;
      }
      else
      {
        v63 = v20 + v11 - v8;
        v64 = (unsigned int)(v8 - v11);
      }
    }
    else
    {
      v63 = 0;
      v64 = v20;
    }
    v65 = *(void **)(a8 + 32);
    v66 = &v61[v64];
    if ( (v59 & 0x2000000) != 0 )
    {
      NtfsEncryptBuffers((_DWORD)v65, a3, v11, v64, (__int64)v61, (__int64)v65);
      memmove((void *)(v64 + *(_QWORD *)(a8 + 32)), v66, v63);
    }
    else
    {
      memmove(v65, v61, v64);
      NtfsEncryptBuffers(v64 + *(_DWORD *)(a8 + 32), a3, v64 + v11, v63, (__int64)v66, v64 + *(_QWORD *)(a8 + 32));
    }
  }
  else
  {
    v62 = v20;
    if ( (v59 & 0x4000000) != 0 && v20 + v11 >= v8 )
      goto LABEL_154;
    memmove(*(void **)(a8 + 32), v61, v20);
  }
LABEL_77:
  v75 = 0;
LABEL_11:
  *(_QWORD *)(a8 + 68) = 0LL;
  *(_DWORD *)(a8 + 76) = v20;
LABEL_12:
  v21 = 0;
  v72 = 0;
  *a7 = 0;
  v22 = v11 & *(_DWORD *)(*(_QWORD *)(a1 + 96) + 480LL);
  if ( v20 )
  {
    while ( *a7 != 8 )
    {
      v23 = *(_DWORD *)(a1 + 288);
      for ( i = v11 >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL); v23; v23 = *(_DWORD *)(a1 + 288) )
      {
        v55 = v23 - 1;
        *(_DWORD *)(a1 + 288) = v55;
        v56 = *(void **)(a1 + 16 * (v55 + 19LL));
        if ( v56 )
        {
          CcUnpinData(v56);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        }
      }
      v25 = NtfsLookupAllocation(a1, a3, i, &v82, &v80);
      if ( !v25 )
      {
        v58 = *(_QWORD *)(a1 + 96);
        if ( (*(_DWORD *)(v58 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v58 + 48) && (*(_WORD *)(a3 + 444) & 0x80FF) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790831, v15, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C112FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790831LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 790831LL);
        }
      }
      if ( !v71 )
        goto LABEL_17;
      if ( !v25 )
      {
        if ( !v70 )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790877LL);
        v21 = v72;
        if ( !v72 )
        {
          *(_QWORD *)(a8 + 68) = 0LL;
          goto LABEL_106;
        }
        result = v74;
        goto LABEL_96;
      }
      if ( *(_QWORD *)(a8 + 48) && !v85 )
      {
        LOBYTE(v15) = 1;
        NtfsDeallocateCompressionBuffer(a1, a2, a8, v15);
        v15 = *(unsigned int *)(a8 + 64);
        v75 = *(_DWORD *)(a8 + 64);
      }
      else
      {
LABEL_17:
        v15 = v75;
      }
      if ( (*(_DWORD *)(a3 + 192) & 0x6000000) != 0
        && (v67 = *(_QWORD *)(a3 + 616), i << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) < v67) )
      {
        v26 = v80;
        if ( (v80 + i) << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) > v67 )
        {
          v68 = *(_BYTE *)(v84 + 488);
          if ( ((v67 + *(unsigned int *)(v84 + 480)) >> v68) - i < v80 )
            v26 = ((v67 + *(unsigned int *)(v84 + 480)) >> v68) - i;
          v80 = v26;
        }
      }
      else
      {
        v26 = v80;
      }
      v27 = *(_QWORD *)(a1 + 96);
      v28 = v20;
      v29 = v22;
      v30 = v26 << *(_BYTE *)(v27 + 488);
      if ( v30 - (unsigned __int64)v22 < v20 )
        v28 = v30 - v22;
      if ( !v28 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790993, v15, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C11D1LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790993LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 790993LL);
      }
      if ( v25 )
      {
        if ( !v82 && !v22 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 791013, v15, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C11E5LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 791013LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 791013LL);
        }
        v31 = v77;
        if ( v20 == v28 && !*a7 )
          v31 = v77 | 0x100;
        v32 = v88;
        v33 = v31 | 0x200;
        if ( !*a7 )
          v33 = v31;
        v77 = v33;
        *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = NtfsSetupSubrequest(
                                                                             a1,
                                                                             a2,
                                                                             a3,
                                                                             v88,
                                                                             v29 + (v82 << *(_BYTE *)(v27 + 488)),
                                                                             v15,
                                                                             v28,
                                                                             v33,
                                                                             a6);
        v34 = *(_QWORD *)(a8 + 80);
        v21 = v72;
        if ( !*(_QWORD *)(v34 + 16LL * (unsigned int)*a7 + 8) )
          break;
        LODWORD(v15) = v75;
        v21 = v28 + v72;
        *(_DWORD *)(v34 + 16LL * (unsigned int)*a7) = v75;
        v72 += v28;
        *(_DWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)(*a7)++ + 4) = v28;
      }
      else
      {
        if ( v87 != 4 )
        {
          if ( *a7 && (*(_DWORD *)(v27 + 4) & 0x10) == 0 )
          {
            v21 = v72;
            break;
          }
          NtfsFillIrpBuffer(a1, a2, v28, v15, 0);
          if ( (*(_DWORD *)(a2 + 16) & 2) != 0
            && (*(_BYTE *)(a3 + 4) & 0x20) != 0
            && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
            && !NtfsReserveClusters(a1, a3, v88, v28, 0) )
          {
            NtfsAllocateDiskFullContext(a1, v28);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 791132LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 791132LL);
          }
          v69 = *(_DWORD *)(a8 + 68);
          v21 = v72;
          *(_DWORD *)(a8 + 72) = v69;
          *(_DWORD *)(a8 + 68) = v28 + v69;
          result = v28 + v74;
          goto LABEL_35;
        }
        v21 = v72;
        if ( (*(_DWORD *)(v27 + 4) & 0x10) == 0 )
          break;
        v32 = v88;
      }
      v35 = *(_DWORD *)(a8 + 68);
      v15 = v28 + (unsigned int)v15;
      v74 += v28;
      v20 -= v28;
      *(_DWORD *)(a8 + 72) = v35;
      v22 = 0;
      v75 = v15;
      *(_DWORD *)(a8 + 68) = v28 + v35;
      v11 = v28 + v32;
      v88 = v11;
      if ( (**(_DWORD **)(a1 + 200) & 0x4000) != 0 || !v20 )
        break;
    }
  }
  result = v74;
LABEL_35:
  if ( v71 )
  {
LABEL_96:
    if ( v21 )
      goto LABEL_36;
LABEL_106:
    LOBYTE(v15) = 1;
    *(_BYTE *)(a8 + 110) = 1;
    NtfsDeallocateCompressionBuffer(a1, a2, a8, v15);
    return 0xFFFFFFFFLL;
  }
  else
  {
LABEL_36:
    if ( *(_DWORD *)(a8 + 76) == *(_DWORD *)(a8 + 68) )
    {
      *(_QWORD *)(a8 + 72) = 0LL;
      *(_DWORD *)(a8 + 68) = 0;
    }
  }
  return result;
}
