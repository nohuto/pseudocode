/*
 * XREFs of MiReservePtes
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateProcessShadow
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiBuildDynamicRegion
 *     MiBuildReservationCluster
 *     MiCopyMemoryPagefileData
 *     MiCreatePfnBitMaps
 *     MiCreatePteCopyList
 *     MiCreateRetpolineBitmap
 *     MiExpandPartitionIds
 *     MiFillPerSessionProtos
 *     MiInitializeDriverImages
 *     MiInitializeEnclaveMetadataPage
 *     MiInitializeGapFrames
 *     MiInitializeMirroring
 *     MiInitializePageFaultResources
 *     MiInitializePteInfo
 *     MiInitializeRetpoline
 *     MiInitializeSystemPtes
 *     MiInitializeTbFlush
 *     MiInitNucleus
 *     MiInitSystem
 *     MiInsertInSystemSpace
 *     MiLockAndMapEntireDriver
 *     MiMakePageAvoidRead
 *     MiMapContiguousMemory
 *     MiMapDummyPages
 *     MiMapHotPatchImageInSystemSpace
 *     MiMapSinglePage
 *     MiPrivateFixup
 *     MiProtectSharedUserPage
 *     MiRelocateImageAgain
 *     MiRelocateImagePfn
 *     MiReservePageHash
 *     MiTransferFileExtent
 *     MiUpdateImagePfnImportRelocations
 *     MiValidateImagePfn
 *     MmAllocateDumpHibernateResources
 *     MmAllocateIndependentPagesEx
 *     MmAllocateMappingAddressEx
 *     MmAllocateNonCachedMemory
 *     MmCopyMemory
 *     MmCopyToCachedPage
 *     MmCreateKernelShadowStack
 *     MmCreateKernelStack
 *     MmCreateProcessAddressSpace
 *     MmInitializeProcessor
 *     MmMapLockedPagesSpecifyCache
 *     MmMapMdl
 * Callees:
 *     MiCheckProcessorPteCache
 *     MiCheckPteReserve
 *     MiEmptyPteBins
 *     MiExpandPtes
 *     MiFlushTbAsNeeded
 *     MiPteBinsNeedTrimming
 *     RtlInterlockedSetClearRunEx
 */

__int64 __fastcall MiReservePtes(__int64 a1, unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // ebp
  unsigned __int64 v4; // rdi
  ULONG_PTR v5; // r12
  unsigned __int64 v6; // rbx
  __int64 v8; // r14
  int v9; // r14d
  unsigned __int64 v10; // r13
  unsigned __int64 *v11; // r9
  __int64 v12; // r8
  __int128 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // r11
  unsigned __int64 v19; // r9
  unsigned __int64 *v20; // rdx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // r14
  __int64 v24; // rcx
  unsigned __int64 v25; // r8
  __int64 v26; // rax
  unsigned __int64 v28; // r10
  unsigned int v29; // r11d
  bool v30; // zf
  __int64 v31; // rax
  unsigned int v32; // r10d
  unsigned __int64 v33; // r11
  unsigned __int64 v34; // rax
  __int64 v35; // r10
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // r11
  __int64 v40; // rax
  unsigned int v41; // ecx
  unsigned __int64 v42; // r9
  unsigned __int64 *v43; // rcx
  __int64 v44; // r8
  unsigned __int64 *v45; // r8
  __int64 v46; // rcx
  bool v47; // sf
  __int64 v48; // rcx
  unsigned int v49; // eax
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rax
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v53; // rcx
  __int64 v54; // [rsp+20h] [rbp-A8h]
  unsigned __int64 v55; // [rsp+28h] [rbp-A0h]
  unsigned __int64 v56; // [rsp+30h] [rbp-98h]
  unsigned __int64 *v57; // [rsp+50h] [rbp-78h]
  unsigned __int64 v58; // [rsp+58h] [rbp-70h]
  __int128 v59; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 *v60; // [rsp+70h] [rbp-58h]
  int v61; // [rsp+D8h] [rbp+10h]

  v2 = *(_DWORD *)(a1 + 24);
  v3 = 0;
  v4 = a2;
  v5 = a2;
  v6 = a2;
  v59 = 0LL;
  if ( (v2 & 1) != 0 )
  {
    v6 = (unsigned __int64)a2 >> 4;
  }
  else if ( (__int64 *)a1 == &qword_140C69A00 && a2 <= 0x40uLL )
  {
    v8 = MiCheckProcessorPteCache(a2);
    if ( v8 )
    {
LABEL_34:
      if ( (dword_140D1D1CC & 2) != 0 )
      {
        MiCheckPteReserve(v8, v5);
      }
LABEL_36:
      if ( (unsigned int)v4 > 0x10 )
      {
        goto LABEL_47;
      }
      if ( (_DWORD)v4 )
      {
        do
        {
          v25 = v8 + 8LL * v3;
          v26 = *(_QWORD *)v25;
          if ( v25 >= 0xFFFFF6FB7DBED000uLL
            && v25 <= 0xFFFFF6FB7DBED7F8uLL
            && (MiFlags & 0x600000) != 0
            && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
            && (v26 & 1) != 0
            && ((v26 & 0x20) == 0 || (v26 & 0x42) == 0) )
          {
            Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
            if ( Flink )
            {
              v53 = *((_QWORD *)&Flink->Flink + ((v25 >> 3) & 0x1FF));
              if ( (v53 & 0x20) != 0 )
              {
                v26 |= 0x20uLL;
              }
              if ( (v53 & 0x42) != 0 )
              {
                v26 |= 0x42uLL;
              }
            }
          }
          if ( qword_140C65C00 && (v26 & 0x10) == 0 )
          {
            v26 &= ~qword_140C65C00;
          }
          if ( (v26 & 0xFFFFFFFF00000000uLL) != 0 )
          {
            break;
          }
          ++v3;
        }
        while ( v3 < (unsigned int)v4 );
      }
      if ( v3 != (_DWORD)v4 )
      {
LABEL_47:
        MiFlushTbAsNeeded(v8, v5, 0, 0);
      }
      return v8;
    }
  }
  if ( (unsigned int)v4 < 0x200 )
  {
    goto LABEL_8;
  }
  MiEmptyPteBins(a1, 0LL);
  v37 = MiExpandPtes((__int64 *)a1, v4, v36);
  v8 = v37;
  if ( v37 )
  {
    if ( (__int64 *)a1 == &qword_140C69A00 && (dword_140D1D1CC & 2) != 0 )
    {
      MiCheckPteReserve(v37, v4);
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 80), -(__int64)v6);
    return v8;
  }
  if ( (__int64 *)a1 != &qword_140C69A00 )
  {
LABEL_8:
    v9 = 0;
    v61 = 0;
    v10 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        v11 = (unsigned __int64 *)a1;
        v12 = *(_QWORD *)(a1 + 56);
        v54 = v12;
        v57 = (unsigned __int64 *)a1;
        if ( *(_QWORD *)a1 )
        {
          break;
        }
LABEL_74:
        if ( !v10 || v10 == *(_QWORD *)(a1 + 64) )
        {
          if ( (v9 & 1) != 0 || (v9 |= 1u, v61 = v9, !(unsigned int)MiEmptyPteBins(a1, 0LL)) )
          {
            if ( (v9 & 2) != 0
              || (v9 |= 2u, v61 = v9, !MiPteBinsNeedTrimming((_QWORD *)a1))
              || !(unsigned int)MiEmptyPteBins(a1, 1LL) )
            {
              v8 = MiExpandPtes((__int64 *)a1, v5, v12);
              if ( v8 )
              {
                goto LABEL_33;
              }
              if ( (v61 & 4) != 0 )
              {
                goto LABEL_136;
              }
              v9 = v61 | 4;
              v61 |= 4u;
              MiEmptyPteBins(a1, 1LL);
            }
          }
        }
      }
      v10 = *(_QWORD *)(a1 + 64);
      v58 = v10;
      if ( v10 )
      {
        if ( *(_QWORD *)a1 < v10 )
        {
          v10 = 0LL;
          v58 = 0LL;
        }
        else
        {
          *(_QWORD *)&v13 = *(_QWORD *)a1 - v10;
          *((_QWORD *)&v13 + 1) = *(_QWORD *)(a1 + 8) + 8 * (v10 >> 6);
          v59 = v13;
          v11 = (unsigned __int64 *)&v59;
          v57 = (unsigned __int64 *)&v59;
          if ( v12 )
          {
            v12 -= v10;
            v54 = v12;
          }
        }
      }
      v14 = *v11;
      v15 = v12;
      v55 = *v11;
      if ( v12 >= *v11 )
      {
        v15 = 0LL;
      }
      v16 = v14 - 1;
      if ( v6 )
      {
        v17 = v11[1];
        while ( v16 - v15 + 1 < v6 )
        {
          v22 = -1LL;
LABEL_53:
          if ( !v15 )
          {
LABEL_25:
            v10 = v58;
            v23 = v22;
            v11 = v57;
            v5 = v4;
            goto LABEL_26;
          }
          v28 = v6 + v12;
          v15 = 0LL;
          if ( v6 + v12 > v14 )
          {
            v28 = v14;
          }
          v16 = v28 - 1;
        }
        v18 = v16 - v6 + 1;
        v56 = v18;
        v19 = v17 + 8 * (v18 >> 6);
        v12 = *(_QWORD *)(v17 + 8 * (v15 >> 6)) | ((1LL << (v15 & 0x3F)) - 1);
        v20 = (unsigned __int64 *)(v17 + 8 * (v15 >> 6));
        if ( v6 > 0x7F )
        {
          v30 = (v18 & 0x3F) == 0;
          v39 = v19 + 8;
          if ( v30 )
          {
            v39 = v17 + 8 * ((v16 - v6 + 1) >> 6);
          }
          if ( v12 )
          {
            if ( *++v20 )
            {
              v42 = v16 - v6 + 1;
              goto LABEL_102;
            }
            v30 = !_BitScanReverse64((unsigned __int64 *)&v40, v12);
            if ( v30 )
            {
              v41 = 64;
            }
            else
            {
              v41 = 63 - v40;
            }
            v42 = v16 - v6 + 1;
          }
          else
          {
            v42 = v16 - v6 + 1;
            v41 = 0;
          }
          while ( 1 )
          {
            v22 = ((__int64)((__int64)v20 - v17) >> 3 << 6) - v41;
            if ( v22 > v42 )
            {
              break;
            }
            v45 = &v20[(v6 - v41) >> 6];
            for ( ++v20; v20 != v45; ++v20 )
            {
              if ( *v20 )
              {
                goto LABEL_102;
              }
            }
            v12 = ((_BYTE)v6 - (_BYTE)v41) & 0x3F;
            if ( (((_BYTE)v6 - (_BYTE)v41) & 0x3F) == 0 )
            {
              goto LABEL_24;
            }
            v30 = !_BitScanForward64((unsigned __int64 *)&v46, *v20);
            if ( v30 )
            {
              LODWORD(v46) = 64;
            }
            if ( (unsigned int)v46 >= (unsigned int)v12 )
            {
              goto LABEL_24;
            }
            do
            {
LABEL_102:
              v43 = v20;
              if ( (unsigned __int64)v20 > v39 )
              {
LABEL_83:
                v22 = -1LL;
                goto LABEL_52;
              }
              ++v20;
            }
            while ( *v20 );
            v30 = !_BitScanReverse64((unsigned __int64 *)&v44, *v43);
            if ( v30 )
            {
              v41 = 64;
            }
            else
            {
              v41 = 63 - v44;
            }
          }
        }
        else if ( v6 >= 0x40 )
        {
LABEL_115:
          v47 = v12 < 0;
          while ( !v47 )
          {
LABEL_117:
            v30 = !_BitScanReverse64((unsigned __int64 *)&v48, v12);
            if ( v30 )
            {
              v49 = 64;
            }
            else
            {
              v49 = 63 - v48;
            }
            v12 = v49;
            v22 = ((((__int64)((__int64)v20 - v17) >> 3) + 1) << 6) - v49;
            if ( v22 > v18 )
            {
              goto LABEL_51;
            }
            v50 = v6 - v49;
            if ( v6 == v49 )
            {
              goto LABEL_24;
            }
            v12 = v20[1];
            ++v20;
            if ( v50 < 0x40 )
            {
              goto LABEL_122;
            }
            v47 = v12 < 0;
            if ( !v12 )
            {
              v50 -= 64LL;
              if ( !v50 )
              {
                goto LABEL_24;
              }
              v12 = v20[1];
              ++v20;
LABEL_122:
              v30 = !_BitScanForward64(&v51, v12);
              if ( v30 )
              {
                v51 = 64LL;
              }
              if ( v51 >= v50 )
              {
                goto LABEL_24;
              }
              goto LABEL_115;
            }
          }
          while ( (unsigned __int64)++v20 <= v19 )
          {
            v12 = *v20;
            if ( (*v20 & 0x8000000000000000uLL) == 0LL )
            {
              goto LABEL_117;
            }
          }
        }
        else if ( v6 > 1 )
        {
          v29 = 0;
          v60 = (unsigned __int64 *)(v17 + 8 * (v16 >> 6));
          while ( 1 )
          {
            if ( v12 == -1 )
            {
              while ( 1 )
              {
                if ( (unsigned __int64)++v20 > v19 )
                {
                  goto LABEL_83;
                }
                v12 = *v20;
                if ( *v20 != -1LL )
                {
                  v29 = 0;
                  break;
                }
              }
            }
            v30 = !_BitScanForward64((unsigned __int64 *)&v31, v12);
            if ( v30 )
            {
              LODWORD(v31) = 64;
            }
            if ( v29 + (unsigned int)v31 >= v6 )
            {
              break;
            }
            v32 = v6;
            v33 = ~v12;
            while ( 1 )
            {
              v33 &= v33 >> (v32 >> 1);
              if ( !v33 )
              {
                break;
              }
              v32 -= v32 >> 1;
              if ( v32 <= 1 )
              {
                _BitScanForward64(&v34, v33);
                v35 = (unsigned int)v34;
                goto LABEL_66;
              }
            }
            if ( v20 == v60 )
            {
              goto LABEL_83;
            }
            v30 = !_BitScanReverse64((unsigned __int64 *)&v38, v12);
            if ( v30 )
            {
              v29 = 64;
            }
            else
            {
              v29 = 63 - v38;
            }
            v12 = v20[1];
            ++v20;
          }
          v35 = -(__int64)v29;
LABEL_66:
          v22 = ((__int64)((__int64)v20 - v17) >> 3 << 6) + v35;
          if ( v22 <= v56 )
          {
            goto LABEL_24;
          }
        }
        else
        {
          if ( v12 != -1 )
          {
LABEL_23:
            v12 = ~v12;
            _BitScanForward64(&v21, v12);
            v22 = v21 + ((__int64)((__int64)v20 - v17) >> 3 << 6);
            if ( v22 > v18 )
            {
              v22 = -1LL;
            }
            else
            {
LABEL_24:
              if ( v22 != -1LL )
              {
                goto LABEL_25;
              }
            }
            goto LABEL_52;
          }
          while ( (unsigned __int64)++v20 <= v19 )
          {
            v12 = *v20;
            if ( *v20 != -1LL )
            {
              goto LABEL_23;
            }
          }
        }
LABEL_51:
        v22 = -1LL;
LABEL_52:
        v14 = v55;
        v12 = v54;
        goto LABEL_53;
      }
      v23 = v15 & 0xFFFFFFFFFFFFFFF8uLL;
LABEL_26:
      if ( v23 == -1LL )
      {
        v9 = v61;
        goto LABEL_74;
      }
      if ( (unsigned int)RtlInterlockedSetClearRunEx((__int64)v11, v23, v6) )
      {
        if ( v57 == (unsigned __int64 *)&v59 )
        {
          v23 += v10;
        }
        *(_QWORD *)(a1 + 56) = v6 + v23;
        v24 = 16 * v23;
        if ( (*(_DWORD *)(a1 + 24) & 1) == 0 )
        {
          v24 = v23;
        }
        v8 = *(_QWORD *)(a1 + 16) + 8 * v24;
LABEL_33:
        _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 80), -(__int64)v6);
        if ( (__int64 *)a1 != &qword_140C69A00 )
        {
          goto LABEL_36;
        }
        goto LABEL_34;
      }
      v9 = v61;
    }
  }
LABEL_136:
  ++*(_DWORD *)(a1 + 32);
  return 0LL;
}
