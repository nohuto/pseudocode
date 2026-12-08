/*
 * XREFs of NtfsPrepareSimpleBuffers
 * Callers:
 *     NtfsPrepareBuffers
 * Callees:
 *     LfsCheckWriteThroughIo
 *     memmove
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBlockOnReservedBuffer
 *     NtfsDeallocateCompressionBuffer
 *     NtfsDeleteMdlAndBuffer
 *     NtfsEncryptBuffers
 *     NtfsFillIrpBuffer
 *     NtfsGetReservedBuffer
 *     NtfsLookupAllocation
 *     NtfsRaiseStatusInternal
 *     NtfsReserveClusters
 *     NtfsSetupSubrequest
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTransformUsaBlock
 */

__int64 __fastcall NtfsPrepareSimpleBuffers(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        SIZE_T NumberOfBytes,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  signed __int64 v8; // r14
  __int64 v11; // r13
  _IRP *v12; // r11
  __int16 v13; // dx
  __int64 v14; // rax
  __int16 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  char v19; // r9
  unsigned int v20; // ebp
  int v21; // edx
  unsigned int v22; // r12d
  int v23; // eax
  LONGLONG i; // rdi
  __int64 v25; // r9
  char v26; // r13
  __int64 v27; // r9
  LONGLONG v28; // rdx
  __int64 v29; // r8
  unsigned int v30; // edi
  __int64 v31; // r11
  LONGLONG v32; // rax
  int v33; // r12d
  __int64 v34; // r13
  int v35; // edx
  __int64 v36; // rax
  int v37; // eax
  __int64 result; // rax
  unsigned int v39; // r9d
  int v40; // eax
  PMDL MdlAddress; // r10
  int v42; // ecx
  __int16 v43; // dx
  char *v44; // rax
  ULONG *v45; // r12
  __int64 v46; // rax
  char v47; // r8
  __int64 *ReservedBuffer; // rdi
  PVOID PoolWithTag; // r14
  int *v50; // rcx
  ULONG *v51; // r11
  _MDL *Mdl; // rax
  _MDL *v53; // rdi
  _QWORD *v54; // rcx
  bool v55; // al
  int v56; // r8d
  int v57; // ecx
  unsigned int v58; // eax
  void *v59; // rcx
  signed __int64 v60; // rdx
  __int64 v61; // rcx
  int v62; // eax
  __int64 v63; // rcx
  char *v64; // rdx
  __int64 v65; // r8
  unsigned int v66; // edi
  size_t v67; // r14
  void *v68; // rcx
  char *v69; // r12
  LONGLONG v70; // r8
  char v71; // cl
  int v72; // eax
  ULONG Priority[2]; // [rsp+28h] [rbp-D0h]
  __int64 v74; // [rsp+30h] [rbp-C8h]
  __int64 v75; // [rsp+38h] [rbp-C0h]
  __int64 v76; // [rsp+40h] [rbp-B8h]
  char v77; // [rsp+50h] [rbp-A8h]
  char v78; // [rsp+51h] [rbp-A7h]
  int v79; // [rsp+54h] [rbp-A4h]
  __int16 v80; // [rsp+54h] [rbp-A4h]
  unsigned int v81; // [rsp+58h] [rbp-A0h]
  unsigned int v82; // [rsp+60h] [rbp-98h]
  char *MappedSystemVa; // [rsp+60h] [rbp-98h]
  int v84; // [rsp+68h] [rbp-90h]
  __int64 *v85; // [rsp+70h] [rbp-88h]
  signed __int64 v86; // [rsp+78h] [rbp-80h]
  LONGLONG v87; // [rsp+80h] [rbp-78h] BYREF
  int *v88; // [rsp+88h] [rbp-70h]
  LONGLONG v89; // [rsp+90h] [rbp-68h] BYREF
  __int64 v90; // [rsp+98h] [rbp-60h]
  __int64 v91; // [rsp+A0h] [rbp-58h]
  char v92; // [rsp+100h] [rbp+8h]
  char v94; // [rsp+110h] [rbp+18h]
  __int64 v95; // [rsp+118h] [rbp+20h]

  v95 = a4;
  v8 = *(_QWORD *)(a3 + 616);
  v89 = 0LL;
  v87 = 0LL;
  v11 = a4;
  v12 = a2;
  v81 = 0;
  v77 = *(_BYTE *)(a1 + 12) & 1;
  v13 = 0x8000;
  v14 = *(_QWORD *)(a3 + 176);
  v15 = -32513;
  v16 = *(unsigned __int8 *)(a1 + 28);
  v84 = 0;
  v86 = v8;
  v17 = *(_QWORD *)(v14 + 96);
  v91 = v17;
  v94 = v16;
  if ( (_BYTE)v16 != 4 )
  {
    goto LABEL_2;
  }
  if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
  {
    v84 = 8;
    if ( (dword_1C00A81B8 & 0x200000) != 0 )
    {
      v84 = 12;
    }
    else if ( a3 == *(_QWORD *)(v17 + 64) && (*(_DWORD *)(v17 + 4) & 0x1000) != 0 )
    {
      v55 = LfsCheckWriteThroughIo(*(_QWORD *)(v17 + 232));
      v57 = v56;
      if ( v55 )
      {
        v57 = 12;
      }
      v84 = v57;
    }
    v16 = 4LL;
  }
  if ( ((unsigned __int16)v15 & *(_WORD *)(a3 + 444)) == v13 )
  {
    v78 = 1;
  }
  else
  {
LABEL_2:
    v78 = 0;
  }
  v18 = *(_QWORD *)(a3 + 488);
  if ( v18 && *(_DWORD *)(a3 + 248) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 192) >= 0 )
  {
    v19 = 1;
    v92 = 1;
  }
  else
  {
    v19 = 0;
    v92 = 0;
    if ( *(_DWORD *)(a3 + 248) != 128 )
    {
      goto LABEL_7;
    }
    v92 = 0;
    if ( (a6 & 6) != 0 )
    {
      goto LABEL_7;
    }
  }
  if ( _bittest16((const signed __int16 *)(a3 + 444), 0xEu) && !v18 && v8 != -1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000810, 0xC0FDEu);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000810, 0LL, 0LL, 790494LL);
  }
LABEL_7:
  if ( *(_BYTE *)(a8 + 111) )
  {
    v60 = *(_QWORD *)(a8 + 160);
    if ( v11 >= v60 )
    {
      return 0xFFFFFFFFLL;
    }
    v20 = NumberOfBytes;
    if ( v11 + (unsigned int)NumberOfBytes > v60 )
    {
      v20 = v60 - v11;
    }
  }
  else
  {
    v20 = NumberOfBytes;
  }
  if ( (_BYTE)v16 != 4 || (*(_DWORD *)(a3 + 496) & 8) == 0 && !v19 )
  {
    v82 = *(_DWORD *)(a8 + 64);
    goto LABEL_11;
  }
  v39 = *(_DWORD *)(a8 + 68);
  v40 = *(_DWORD *)(a8 + 76);
  v82 = v39;
  if ( v40 != v39 )
  {
    v20 = v40 - v39;
    goto LABEL_12;
  }
  MdlAddress = *(PMDL *)(a8 + 48);
  v42 = 32;
  if ( (v12->Flags & 2) == 0 )
  {
    v42 = 16;
  }
  v43 = 1;
  if ( MdlAddress )
  {
    if ( (MdlAddress->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)MdlAddress->MappedSystemVa;
      goto LABEL_55;
    }
LABEL_53:
    v44 = (char *)MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, v42 | 0x40000000u);
    v12 = a2;
    MappedSystemVa = v44;
    goto LABEL_54;
  }
  MappedSystemVa = *(char **)(a8 + 56);
  if ( !MappedSystemVa )
  {
    if ( (v12->Flags & 2) != 0 )
    {
      v42 = 32;
    }
    MdlAddress = v12->MdlAddress;
    if ( !MdlAddress )
    {
      MappedSystemVa = (char *)v12->UserBuffer;
      goto LABEL_54;
    }
    if ( (MdlAddress->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)MdlAddress->MappedSystemVa;
      goto LABEL_54;
    }
    goto LABEL_53;
  }
LABEL_54:
  v43 = 1;
LABEL_55:
  v45 = (ULONG *)(a8 + 40);
  v46 = *(_QWORD *)(a8 + 32);
  v90 = a8 + 56;
  if ( v46 && *v45 >= v20 )
  {
    goto LABEL_75;
  }
  if ( v20 <= *v45 && v46 )
  {
    goto LABEL_72;
  }
  v47 = v92;
  if ( *(_QWORD *)(a8 + 48) )
  {
    v12->MdlAddress->ByteCount = *v45;
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a3 + 184), v12->MdlAddress, *(void **)(a8 + 32));
    v43 = 1;
    v47 = v92;
    a2->MdlAddress = *(PMDL *)(a8 + 48);
    a2->UserBuffer = *(PVOID *)(a8 + 56);
    *(_QWORD *)(a8 + 48) = 0LL;
    *(_QWORD *)(a8 + 32) = 0LL;
  }
  ReservedBuffer = 0LL;
  *v45 = v20;
  PoolWithTag = 0LL;
  v85 = 0LL;
  if ( (*(_DWORD *)(a3 + 496) & 8) != 0 )
  {
    v50 = *(int **)(*(_QWORD *)(a1 + 96) + 5592LL);
  }
  else
  {
    v43 = 2;
    v92 = v47;
    v50 = &dword_1C00A83B8;
  }
  v88 = v50;
  v80 = v43;
  if ( *((struct _KTHREAD **)v50 + 1) != KeGetCurrentThread()
    && (*((_BYTE *)v50 + 120)
     || v20 < 0x8000
     || v20 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 5592LL) + 144LL) && (v43 == 1 || v20 > dword_1C00A8488)) )
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNxCacheAligned, v20, '9ftN');
    if ( !PoolWithTag && !*((_BYTE *)v88 + 120) )
    {
      ReservedBuffer = NtfsGetReservedBuffer(a1, v80);
      v85 = ReservedBuffer;
    }
  }
  else
  {
    v85 = NtfsGetReservedBuffer(a1, v43);
    ReservedBuffer = v85;
    if ( v85 )
    {
      goto LABEL_66;
    }
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNxCacheAligned, *v51, '9ftN');
  }
  v51 = (ULONG *)(a8 + 40);
LABEL_66:
  if ( !PoolWithTag )
  {
    goto LABEL_100;
  }
LABEL_67:
  if ( ReservedBuffer )
  {
    goto LABEL_101;
  }
  while ( !ReservedBuffer )
  {
    Mdl = IoAllocateMdl(PoolWithTag, *v51, 0, 0, 0LL);
    v53 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      MmMdlPageContentsState(v53, MmMdlPageContentsInvariant);
      goto LABEL_71;
    }
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, PoolWithTag);
    ReservedBuffer = v85;
    PoolWithTag = 0LL;
    v51 = (ULONG *)(a8 + 40);
LABEL_100:
    if ( !ReservedBuffer )
    {
      ReservedBuffer = NtfsBlockOnReservedBuffer(a1, v80);
      v85 = ReservedBuffer;
      v51 = (ULONG *)(a8 + 40);
      goto LABEL_67;
    }
LABEL_101:
    PoolWithTag = (PVOID)*ReservedBuffer;
    *v51 = *((_DWORD *)ReservedBuffer + 4);
  }
  v53 = (_MDL *)ReservedBuffer[1];
LABEL_71:
  v54 = (_QWORD *)v90;
  *(_QWORD *)(a8 + 32) = PoolWithTag;
  v8 = v86;
  *(_QWORD *)(a8 + 48) = a2->MdlAddress;
  *v54 = a2->UserBuffer;
  a2->MdlAddress = v53;
  a2->UserBuffer = *(PVOID *)(a8 + 32);
LABEL_72:
  if ( *v45 < v20 )
  {
    v20 = *v45;
    if ( !v77 )
    {
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 790598LL);
    }
  }
  else if ( !v77 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = a8;
  }
LABEL_75:
  if ( !v92 )
  {
    NtfsTransformUsaBlock(*(PMDL *)(a8 + 48), a3, v16, *(char **)(a8 + 32), v20, *(_DWORD *)(a8 + 64));
    goto LABEL_77;
  }
  if ( !MappedSystemVa )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC105Cu);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000009A, 0LL, 0LL, 790620LL);
  }
  v62 = *(_DWORD *)(a3 + 192);
  v63 = *(unsigned int *)(a8 + 64);
  if ( (v62 & 0x6000000) == 0 )
  {
    NtfsEncryptBuffers((__int64)&MappedSystemVa[v63], a3, v11, v20, (__int64)&MappedSystemVa[v63], *(_QWORD *)(a8 + 32));
    goto LABEL_77;
  }
  v64 = &MappedSystemVa[v63];
  if ( (v62 & 0x2000000) != 0 && v11 < v8 )
  {
    v65 = v20;
LABEL_154:
    if ( v65 + v11 > v8 )
    {
      if ( v11 >= v8 )
      {
        v66 = v20;
        v67 = 0LL;
      }
      else
      {
        v66 = v20 + v11 - v8;
        v67 = (unsigned int)(v8 - v11);
      }
    }
    else
    {
      v66 = 0;
      v67 = v20;
    }
    v68 = *(void **)(a8 + 32);
    v69 = &v64[v67];
    if ( (v62 & 0x2000000) != 0 )
    {
      NtfsEncryptBuffers((__int64)v68, a3, v11, v67, (__int64)v64, (__int64)v68);
      memmove((void *)(v67 + *(_QWORD *)(a8 + 32)), v69, v66);
    }
    else
    {
      memmove(v68, v64, v67);
      NtfsEncryptBuffers(v67 + *(_QWORD *)(a8 + 32), a3, v67 + v11, v66, (__int64)v69, v67 + *(_QWORD *)(a8 + 32));
    }
  }
  else
  {
    v65 = v20;
    if ( (v62 & 0x4000000) != 0 && v20 + v11 >= v8 )
    {
      goto LABEL_154;
    }
    memmove(*(void **)(a8 + 32), v64, v20);
  }
LABEL_77:
  v82 = 0;
LABEL_11:
  *(_QWORD *)(a8 + 68) = 0LL;
  *(_DWORD *)(a8 + 76) = v20;
LABEL_12:
  v21 = 0;
  v79 = 0;
  *a7 = 0;
  v22 = v11 & *(_DWORD *)(*(_QWORD *)(a1 + 96) + 480LL);
  if ( v20 )
  {
    while ( *a7 != 8 )
    {
      v23 = *(_DWORD *)(a1 + 288);
      for ( i = v11 >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL); v23; v23 = *(_DWORD *)(a1 + 288) )
      {
        v58 = v23 - 1;
        *(_DWORD *)(a1 + 288) = v58;
        v59 = *(void **)(a1 + 16 * (v58 + 19LL));
        if ( v59 )
        {
          CcUnpinData(v59);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        }
      }
      v26 = NtfsLookupAllocation(a1, a3, i, &v89, &v87);
      if ( !v26 )
      {
        v61 = *(_QWORD *)(a1 + 96);
        if ( (*(_DWORD *)(v61 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v61 + 48) && (*(_WORD *)(a3 + 444) & 0x80FF) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0x6F000C112FLL,
            v25,
            (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
            *(_QWORD *)(a3 + 176),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6F000C112FLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC112Fu);
          }
          NtfsRaiseStatusInternal(
            (_LIST_ENTRY *)a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL),
            *(_LIST_ENTRY **)(a3 + 176),
            790831LL);
        }
      }
      if ( !v78 )
      {
        goto LABEL_17;
      }
      if ( !v26 )
      {
        if ( !v77 )
        {
          NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 790877LL);
        }
        v21 = v79;
        if ( !v79 )
        {
          *(_QWORD *)(a8 + 68) = 0LL;
          goto LABEL_106;
        }
        result = v81;
        goto LABEL_96;
      }
      if ( *(_QWORD *)(a8 + 48) && !v92 )
      {
        NtfsDeallocateCompressionBuffer(a1, a2, a8, 1);
        v27 = *(unsigned int *)(a8 + 64);
        v82 = *(_DWORD *)(a8 + 64);
      }
      else
      {
LABEL_17:
        v27 = v82;
      }
      if ( (*(_DWORD *)(a3 + 192) & 0x6000000) != 0
        && (v70 = *(_QWORD *)(a3 + 616), i << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) < v70) )
      {
        v28 = v87;
        if ( (v87 + i) << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) > v70 )
        {
          v71 = *(_BYTE *)(v91 + 488);
          if ( ((v70 + *(unsigned int *)(v91 + 480)) >> v71) - i < v87 )
          {
            v28 = ((v70 + *(unsigned int *)(v91 + 480)) >> v71) - i;
          }
          v87 = v28;
        }
      }
      else
      {
        v28 = v87;
      }
      v29 = *(_QWORD *)(a1 + 96);
      v30 = v20;
      v31 = v22;
      v32 = v28 << *(_BYTE *)(v29 + 488);
      if ( v32 - (unsigned __int64)v22 < v20 )
      {
        v30 = v32 - v22;
      }
      if ( !v30 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0x70000C11D1LL,
          v27,
          (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
          *(_QWORD *)(a3 + 176),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x70000C11D1LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC11D1u);
        }
        NtfsRaiseStatusInternal(
          (_LIST_ENTRY *)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL),
          *(_LIST_ENTRY **)(a3 + 176),
          790993LL);
      }
      if ( v26 )
      {
        if ( !v89 && !v22 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0x71000C11E5LL,
            v27,
            (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
            *(_QWORD *)(a3 + 176),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x71000C11E5LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC11E5u);
          }
          NtfsRaiseStatusInternal(
            (_LIST_ENTRY *)a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL),
            *(_LIST_ENTRY **)(a3 + 176),
            791013LL);
        }
        v33 = v84;
        if ( v20 == v30 && !*a7 )
        {
          v33 = v84 | 0x100;
        }
        v34 = v95;
        LODWORD(v76) = a6;
        v35 = v33 | 0x200;
        if ( !*a7 )
        {
          v35 = v33;
        }
        LODWORD(v75) = v35;
        LODWORD(v74) = v30;
        Priority[0] = v27;
        v84 = v35;
        *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = NtfsSetupSubrequest(
                                                                             a1,
                                                                             a2,
                                                                             a3,
                                                                             v95,
                                                                             v31 + (v89 << *(_BYTE *)(v29 + 488)),
                                                                             *(_QWORD *)Priority,
                                                                             v74,
                                                                             v75,
                                                                             v76);
        v36 = *(_QWORD *)(a8 + 80);
        v21 = v79;
        if ( !*(_QWORD *)(v36 + 16LL * (unsigned int)*a7 + 8) )
        {
          break;
        }
        LODWORD(v27) = v82;
        v21 = v30 + v79;
        *(_DWORD *)(v36 + 16LL * (unsigned int)*a7) = v82;
        v79 += v30;
        *(_DWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)(*a7)++ + 4) = v30;
      }
      else
      {
        if ( v94 != 4 )
        {
          if ( *a7 && (*(_DWORD *)(v29 + 4) & 0x10) == 0 )
          {
            v21 = v79;
            break;
          }
          NtfsFillIrpBuffer(a1, a2, v30, v27, 0);
          if ( (a2->Flags & 2) != 0
            && (*(_BYTE *)(a3 + 4) & 0x20) != 0
            && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
            && !NtfsReserveClusters((_LIST_ENTRY *)a1, a3, v95, v30, 0) )
          {
            NtfsAllocateDiskFullContext(a1, v30);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0xC125Cu);
            }
            NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, 0LL, 791132LL);
          }
          v72 = *(_DWORD *)(a8 + 68);
          v21 = v79;
          *(_DWORD *)(a8 + 72) = v72;
          *(_DWORD *)(a8 + 68) = v30 + v72;
          result = v30 + v81;
          goto LABEL_35;
        }
        v21 = v79;
        if ( (*(_DWORD *)(v29 + 4) & 0x10) == 0 )
        {
          break;
        }
        v34 = v95;
      }
      v37 = *(_DWORD *)(a8 + 68);
      v81 += v30;
      v20 -= v30;
      *(_DWORD *)(a8 + 72) = v37;
      v22 = 0;
      v82 = v30 + v27;
      *(_DWORD *)(a8 + 68) = v30 + v37;
      v11 = v30 + v34;
      v95 = v11;
      if ( (**(_DWORD **)(a1 + 200) & 0x4000) != 0 || !v20 )
      {
        break;
      }
    }
  }
  result = v81;
LABEL_35:
  if ( v78 )
  {
LABEL_96:
    if ( v21 )
    {
      goto LABEL_36;
    }
LABEL_106:
    *(_BYTE *)(a8 + 110) = 1;
    NtfsDeallocateCompressionBuffer(a1, a2, a8, 1);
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
