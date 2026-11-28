/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x1C0018810
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0017E40 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsDeallocateCompressionBuffer @ 0x1C0003AF8 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003BB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsGetReservedBuffer @ 0x1C000467C (NtfsGetReservedBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReserveClusters @ 0x1C0011F88 (NtfsReserveClusters.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C001A4A0 (NtfsSetupSubrequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C001CD3C (NtfsFillIrpBuffer.c)
 *     NtfsTransformUsaBlock @ 0x1C0024E80 (NtfsTransformUsaBlock.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C004C570 (NtfsBlockOnReservedBuffer.c)
 *     NtfsEncryptBuffers @ 0x1C004D7F4 (NtfsEncryptBuffers.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     LfsCheckWriteThroughIo @ 0x1C01518F0 (LfsCheckWriteThroughIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  char v8; // r15
  unsigned int v9; // edi
  signed __int64 v10; // r12
  char v12; // r15
  __int64 v14; // rax
  __int64 v15; // r13
  char v16; // r8
  __int64 v17; // r11
  __int16 v18; // dx
  __int16 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rdx
  char v22; // r9
  unsigned int v23; // ebp
  int v24; // edx
  unsigned int v25; // r12d
  unsigned int v26; // edx
  __int64 v27; // rdi
  int v28; // r9d
  char v29; // r13
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // r8
  unsigned int v33; // edi
  __int64 v34; // r11
  __int64 v35; // rax
  int v36; // r12d
  __int64 v37; // r13
  int v38; // edx
  __int64 v39; // rax
  int v40; // eax
  __int64 result; // rax
  unsigned int v42; // r9d
  int v43; // eax
  __int64 v44; // r10
  int v45; // ecx
  char *v46; // rax
  __int64 v47; // rax
  unsigned int v48; // ecx
  unsigned int *v49; // rdi
  __int64 v50; // rdx
  int *v51; // rcx
  PVOID v52; // rax
  unsigned __int16 v53; // di
  __int64 *v54; // rcx
  PVOID PoolWithTag; // r15
  ULONG *v56; // r11
  struct _MDL *Mdl; // rax
  struct _MDL *v58; // rdi
  char v59; // al
  int v60; // r8d
  int v61; // ecx
  void *v62; // rcx
  signed __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  int v66; // eax
  char *v67; // rdx
  __int64 v68; // rcx
  unsigned int v69; // r12d
  void *v70; // rcx
  __int64 v71; // r8
  char v72; // cl
  int v73; // eax
  int BugCheckOnFailure; // [rsp+20h] [rbp-C8h]
  int v75; // [rsp+50h] [rbp-98h]
  unsigned __int16 v76; // [rsp+50h] [rbp-98h]
  char v77; // [rsp+54h] [rbp-94h]
  unsigned int v78; // [rsp+58h] [rbp-90h]
  char v79; // [rsp+5Ch] [rbp-8Ch]
  unsigned int v80; // [rsp+60h] [rbp-88h]
  int v81; // [rsp+68h] [rbp-80h]
  __int64 *ReservedBuffer; // [rsp+70h] [rbp-78h]
  char *v83; // [rsp+78h] [rbp-70h]
  int *Src; // [rsp+80h] [rbp-68h]
  char *Srca; // [rsp+80h] [rbp-68h]
  __int64 v86; // [rsp+88h] [rbp-60h] BYREF
  __int64 v87; // [rsp+90h] [rbp-58h] BYREF
  __int64 v88; // [rsp+98h] [rbp-50h]
  char v89; // [rsp+F0h] [rbp+8h]
  char v91; // [rsp+100h] [rbp+18h]
  __int64 v92; // [rsp+108h] [rbp+20h]

  v92 = a4;
  v8 = *(_BYTE *)(a1 + 12);
  v9 = 0;
  v10 = *(_QWORD *)(a3 + 616);
  v87 = 0LL;
  v12 = v8 & 1;
  v86 = 0LL;
  v14 = *(_QWORD *)(a3 + 176);
  v15 = a4;
  v16 = *(_BYTE *)(a1 + 28);
  v17 = a2;
  v78 = 0;
  v18 = 0x8000;
  v81 = 0;
  v19 = -32513;
  v20 = *(_QWORD *)(v14 + 96);
  v88 = v20;
  v79 = v12;
  v89 = v16;
  if ( v16 != 4 )
    goto LABEL_2;
  if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
  {
    v81 = 8;
    if ( (dword_1C00A41D0 & 0x200000) != 0 )
    {
      v81 = 12;
    }
    else if ( a3 == *(_QWORD *)(v20 + 64) && (*(_DWORD *)(v20 + 4) & 0x1000) != 0 )
    {
      v59 = LfsCheckWriteThroughIo(*(_QWORD *)(v20 + 232));
      v61 = v60;
      if ( v59 )
        v61 = 12;
      v81 = v61;
    }
    v16 = 4;
  }
  if ( ((unsigned __int16)v19 & *(_WORD *)(a3 + 444)) == v18 )
    v77 = 1;
  else
LABEL_2:
    v77 = 0;
  v21 = *(_QWORD *)(a3 + 488);
  if ( v21 && *(_DWORD *)(a3 + 248) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 192) >= 0 )
  {
    v22 = 1;
    v91 = 1;
  }
  else
  {
    v22 = 0;
    v91 = 0;
    if ( *(_DWORD *)(a3 + 248) != 128 || (a6 & 6) != 0 )
      goto LABEL_7;
  }
  if ( _bittest16((const signed __int16 *)(a3 + 444), 0xEu) && !v21 && v10 != -1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000810, 0xC0FDCu);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 790492LL);
    __debugbreak();
  }
LABEL_7:
  if ( *(_BYTE *)(a8 + 111) )
  {
    v63 = *(_QWORD *)(a8 + 160);
    if ( v15 >= v63 )
      return 0xFFFFFFFFLL;
    v23 = NumberOfBytes;
    if ( v15 + (unsigned int)NumberOfBytes > v63 )
      v23 = v63 - v15;
  }
  else
  {
    v23 = NumberOfBytes;
  }
  if ( v16 != 4 || (*(_DWORD *)(a3 + 496) & 8) == 0 && !v22 )
  {
    v80 = *(_DWORD *)(a8 + 64);
    *(_QWORD *)(a8 + 68) = 0LL;
    goto LABEL_11;
  }
  v42 = *(_DWORD *)(a8 + 68);
  v43 = *(_DWORD *)(a8 + 76);
  v80 = v42;
  if ( v43 != v42 )
  {
    v23 = v43 - v42;
    goto LABEL_12;
  }
  v44 = *(_QWORD *)(a8 + 48);
  v45 = 32;
  if ( (*(_DWORD *)(v17 + 16) & 2) == 0 )
    v45 = 16;
  if ( v44 )
  {
    if ( (*(_BYTE *)(v44 + 10) & 5) != 0 )
    {
      v46 = *(char **)(v44 + 24);
      goto LABEL_54;
    }
LABEL_53:
    v46 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v44, 0, MmCached, 0LL, 0, v45 | 0x40000000u);
    v17 = a2;
LABEL_54:
    v83 = v46;
    goto LABEL_55;
  }
  v83 = *(char **)(a8 + 56);
  if ( v83 )
    goto LABEL_55;
  if ( (*(_DWORD *)(v17 + 16) & 2) != 0 )
    v45 = 32;
  v44 = *(_QWORD *)(v17 + 8);
  if ( v44 )
  {
    if ( (*(_BYTE *)(v44 + 10) & 5) == 0 )
      goto LABEL_53;
    v83 = *(char **)(v44 + 24);
  }
  else
  {
    v83 = *(char **)(v17 + 112);
  }
LABEL_55:
  v47 = *(_QWORD *)(a8 + 32);
  if ( v47 && *(_DWORD *)(a8 + 40) >= v23 )
    goto LABEL_74;
  v48 = *(_DWORD *)(a8 + 40);
  v49 = (unsigned int *)(a8 + 40);
  if ( v23 <= v48 && v47 )
    goto LABEL_71;
  if ( *(_QWORD *)(a8 + 48) )
  {
    *(_DWORD *)(*(_QWORD *)(v17 + 8) + 40LL) = v48;
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a3 + 184), *(_QWORD *)(v17 + 8), *(void **)(a8 + 32));
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(a8 + 48);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 56);
    *(_QWORD *)(a8 + 48) = 0LL;
    *(_QWORD *)(a8 + 32) = 0LL;
  }
  *v49 = v23;
  if ( (*(_DWORD *)(a3 + 496) & 8) != 0 )
  {
    v50 = 1LL;
    v51 = *(int **)(*(_QWORD *)(a1 + 96) + 5576LL);
  }
  else
  {
    v51 = &dword_1C00A43D0;
    v50 = 2LL;
  }
  v76 = v50;
  Src = v51;
  if ( *((struct _KTHREAD **)v51 + 1) == KeGetCurrentThread()
    || !*((_BYTE *)v51 + 120)
    && v23 >= 0x8000
    && (v23 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 5576LL) + 144LL)
     || (_WORD)v50 != 1 && v23 <= dword_1C00A44A0) )
  {
    PoolWithTag = 0LL;
    ReservedBuffer = NtfsGetReservedBuffer(a1, v50);
    v54 = ReservedBuffer;
    if ( !ReservedBuffer )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, *v56, 0x3966744Eu);
      goto LABEL_114;
    }
    goto LABEL_89;
  }
  v52 = ExAllocatePoolWithTag((POOL_TYPE)516, v23, 0x3966744Eu);
  v53 = v76;
  v54 = 0LL;
  ReservedBuffer = 0LL;
  PoolWithTag = v52;
  if ( !v52 )
  {
    ReservedBuffer = 0LL;
    if ( !*((_BYTE *)Src + 120) )
    {
      v54 = NtfsGetReservedBuffer(a1, v76);
      ReservedBuffer = v54;
    }
  }
  v56 = (ULONG *)(a8 + 40);
  while ( 1 )
  {
    if ( PoolWithTag )
      goto LABEL_67;
    if ( v54 )
      break;
    v65 = NtfsBlockOnReservedBuffer(a1, v53);
    v56 = (ULONG *)(a8 + 40);
    v54 = (__int64 *)v65;
    ReservedBuffer = (__int64 *)v65;
LABEL_67:
    if ( v54 )
      break;
    Mdl = IoAllocateMdl(PoolWithTag, *v56, 0, 0, 0LL);
    v58 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      MmMdlPageContentsState(v58, 1LL);
      goto LABEL_70;
    }
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, PoolWithTag);
    PoolWithTag = 0LL;
LABEL_114:
    v56 = (ULONG *)(a8 + 40);
    v54 = ReservedBuffer;
LABEL_89:
    v53 = v76;
  }
  PoolWithTag = (PVOID)*v54;
  *v56 = *((_DWORD *)v54 + 4);
  v58 = (struct _MDL *)v54[1];
LABEL_70:
  *(_QWORD *)(a8 + 32) = PoolWithTag;
  v12 = v79;
  *(_QWORD *)(a8 + 48) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a8 + 56) = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a2 + 8) = v58;
  v49 = (unsigned int *)(a8 + 40);
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 32);
LABEL_71:
  if ( *v49 < v23 )
  {
    v23 = *v49;
    if ( !v12 )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790596LL);
      __debugbreak();
    }
    v9 = 0;
  }
  else
  {
    v9 = 0;
    if ( !v12 )
      *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = a8;
  }
LABEL_74:
  if ( !v91 )
  {
    NtfsTransformUsaBlock(*(PMDL *)(a8 + 48), v23, *(_DWORD *)(a8 + 64));
    goto LABEL_76;
  }
  if ( !v83 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC105Au);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 790618LL);
    __debugbreak();
  }
  v66 = *(_DWORD *)(a3 + 192);
  v67 = &v83[*(unsigned int *)(a8 + 64)];
  if ( (v66 & 0x6000000) == 0 )
  {
    NtfsEncryptBuffers((_DWORD)v83, a3, v15, v23, (__int64)v67, *(_QWORD *)(a8 + 32));
    goto LABEL_76;
  }
  if ( (v66 & 0x2000000) != 0 && v15 < v10 )
  {
    v68 = v23;
LABEL_154:
    if ( v68 + v15 > v10 )
    {
      if ( v15 >= v10 )
      {
        v9 = v23;
        v69 = 0;
      }
      else
      {
        v9 = v23 + v15 - v10;
        v69 = v10 - v15;
      }
    }
    else
    {
      v69 = v23;
    }
    v70 = *(void **)(a8 + 32);
    Srca = &v67[v69];
    if ( (v66 & 0x2000000) != 0 )
    {
      NtfsEncryptBuffers((_DWORD)v70, a3, v15, v69, (__int64)v67, (__int64)v70);
      memmove((void *)(v69 + *(_QWORD *)(a8 + 32)), Srca, v9);
    }
    else
    {
      memmove(v70, v67, v69);
      NtfsEncryptBuffers(v69 + *(_DWORD *)(a8 + 32), a3, v69 + v15, v9, (__int64)Srca, v69 + *(_QWORD *)(a8 + 32));
    }
  }
  else
  {
    if ( (v66 & 0x4000000) != 0 )
    {
      v68 = v23;
      if ( v23 + v15 >= v10 )
        goto LABEL_154;
    }
    memmove(*(void **)(a8 + 32), v67, v23);
  }
LABEL_76:
  *(_QWORD *)(a8 + 68) = 0LL;
  v80 = 0;
LABEL_11:
  *(_DWORD *)(a8 + 76) = v23;
LABEL_12:
  v24 = 0;
  v75 = 0;
  *a7 = 0;
  v25 = v15 & *(_DWORD *)(*(_QWORD *)(a1 + 96) + 480LL);
  if ( v23 )
  {
    while ( *a7 != 8 )
    {
      v26 = *(_DWORD *)(a1 + 284);
      v27 = v15 >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL);
      while ( v26 )
      {
        *(_DWORD *)(a1 + 284) = --v26;
        v62 = *(void **)(a1 + 16LL * v26 + 296);
        if ( v62 )
        {
          CcUnpinData(v62);
          *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 284) + 296) = 0LL;
          v26 = *(_DWORD *)(a1 + 284);
        }
      }
      v29 = NtfsLookupAllocation(a1, a3, v27, &v87, &v86);
      if ( !v29 )
      {
        v64 = *(_QWORD *)(a1 + 96);
        if ( (*(_DWORD *)(v64 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v64 + 48) && (*(_WORD *)(a3 + 444) & 0x80FF) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790829, v28, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C112DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC112Du);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 790829LL);
          __debugbreak();
        }
      }
      if ( !v77 )
        goto LABEL_17;
      if ( !v29 )
      {
        if ( !v79 )
        {
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790875LL);
          __debugbreak();
        }
        v24 = v75;
        if ( !v75 )
          *(_QWORD *)(a8 + 68) = 0LL;
        result = v78;
        goto LABEL_99;
      }
      if ( *(_QWORD *)(a8 + 48) && !v91 )
      {
        NtfsDeallocateCompressionBuffer(a1, (_QWORD *)a2, a8, 1);
        v30 = *(unsigned int *)(a8 + 64);
        v80 = *(_DWORD *)(a8 + 64);
      }
      else
      {
LABEL_17:
        v30 = v80;
      }
      if ( (*(_DWORD *)(a3 + 192) & 0x6000000) != 0
        && (v71 = *(_QWORD *)(a3 + 616), v27 << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) < v71) )
      {
        v31 = v86;
        if ( (v86 + v27) << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) > v71 )
        {
          v72 = *(_BYTE *)(v88 + 488);
          if ( ((v71 + *(unsigned int *)(v88 + 480)) >> v72) - v27 < v86 )
            v31 = ((v71 + *(unsigned int *)(v88 + 480)) >> v72) - v27;
          v86 = v31;
        }
      }
      else
      {
        v31 = v86;
      }
      v32 = *(_QWORD *)(a1 + 96);
      v33 = v23;
      v34 = v25;
      v35 = v31 << *(_BYTE *)(v32 + 488);
      if ( v35 - (unsigned __int64)v25 < v23 )
        v33 = v35 - v25;
      if ( !v33 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790991, v30, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C11CFLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC11CFu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 790991LL);
        JUMPOUT(0x1C0041794LL);
      }
      if ( v29 )
      {
        if ( !v87 && !v25 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 791011, v30, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C11E3LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC11E3u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 791011LL);
          __debugbreak();
        }
        v36 = v81;
        if ( v23 == v33 && !*a7 )
          v36 = v81 | 0x100;
        v37 = v92;
        v38 = v36 | 0x200;
        if ( !*a7 )
          v38 = v36;
        v81 = v38;
        *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = NtfsSetupSubrequest(
                                                                             a1,
                                                                             a2,
                                                                             a3,
                                                                             v92,
                                                                             v34 + (v87 << *(_BYTE *)(v32 + 488)),
                                                                             v30,
                                                                             v33,
                                                                             v38,
                                                                             a6);
        v39 = *(_QWORD *)(a8 + 80);
        v24 = v75;
        if ( !*(_QWORD *)(v39 + 16LL * (unsigned int)*a7 + 8) )
          break;
        LODWORD(v30) = v80;
        v24 = v33 + v75;
        *(_DWORD *)(v39 + 16LL * (unsigned int)*a7) = v80;
        v75 += v33;
        *(_DWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)(*a7)++ + 4) = v33;
      }
      else
      {
        if ( v89 != 4 )
        {
          if ( *a7 && (*(_DWORD *)(v32 + 4) & 0x10) == 0 )
          {
            v24 = v75;
            break;
          }
          LOBYTE(BugCheckOnFailure) = 0;
          NtfsFillIrpBuffer(a1, a2, v33, v30, BugCheckOnFailure);
          if ( (*(_DWORD *)(a2 + 16) & 2) != 0
            && (*(_BYTE *)(a3 + 4) & 0x20) != 0
            && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
            && !NtfsReserveClusters(a1, a3, v92, v33, 0) )
          {
            NtfsAllocateDiskFullContext(a1, v33);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0xC125Au);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 791130LL);
            __debugbreak();
          }
          v73 = *(_DWORD *)(a8 + 68);
          v24 = v75;
          *(_DWORD *)(a8 + 72) = v73;
          *(_DWORD *)(a8 + 68) = v33 + v73;
          result = v33 + v78;
          goto LABEL_35;
        }
        v24 = v75;
        if ( (*(_DWORD *)(v32 + 4) & 0x10) == 0 )
          break;
        v37 = v92;
      }
      v40 = *(_DWORD *)(a8 + 68);
      v78 += v33;
      v23 -= v33;
      *(_DWORD *)(a8 + 72) = v40;
      v25 = 0;
      v80 = v33 + v30;
      *(_DWORD *)(a8 + 68) = v33 + v40;
      v15 = v33 + v37;
      v92 = v15;
      if ( (**(_DWORD **)(a1 + 200) & 0x4000) != 0 || !v23 )
        break;
    }
  }
  result = v78;
LABEL_35:
  if ( v77 )
  {
LABEL_99:
    if ( v24 )
      goto LABEL_36;
    *(_BYTE *)(a8 + 110) = 1;
    NtfsDeallocateCompressionBuffer(a1, (_QWORD *)a2, a8, 1);
    return 0xFFFFFFFFLL;
  }
LABEL_36:
  if ( *(_DWORD *)(a8 + 76) == *(_DWORD *)(a8 + 68) )
  {
    *(_QWORD *)(a8 + 72) = 0LL;
    *(_DWORD *)(a8 + 68) = 0;
  }
  return result;
}
