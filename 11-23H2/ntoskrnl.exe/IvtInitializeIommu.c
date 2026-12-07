/*
 * XREFs of IvtInitializeIommu
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HalMapIoSpace
 *     HalSocRequestApi
 *     IvtBuildContextEntry
 *     IvtBuildScalableModeContextEntry
 *     IvtFlushTbInternal
 *     IvtGetBlockedDomain
 *     IvtGetContextEntryType
 *     IvtGetIdentityMappedDomain
 *     IvtGetPasidGranularTranslationType
 *     IvtInitializeIdentityMappings
 *     IvtInitializeMTRR
 *     IvtInvalidateAllContextEntries
 *     IvtInvalidateRemappingTableEntries
 *     IvtInvalidateScalableModePasidCache
 *     IvtProcessDeviceExceptions
 *     IvtSetScalableModeContextEntry
 *     IvtSetupScalableModeDefaultPasidTables
 *     IvtUpdateGlobalCommand
 *     KeBugCheckEx
 *     KeStallExecutionProcessor
 *     memset
 *     MmGetPhysicalAddress
 */

__int64 __fastcall IvtInitializeIommu(__int64 a1, int a2, char a3)
{
  int v3; // r13d
  int v4; // eax
  char v5; // r15
  __int16 v7; // r12
  unsigned int v8; // edx
  __int64 result; // rax
  _DWORD *v10; // rax
  int v11; // eax
  LARGE_INTEGER v12; // rax
  PVOID v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  LARGE_INTEGER v16; // rax
  PVOID v17; // rax
  char v18; // r15
  char ContextEntryType; // al
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r9
  __int128 v22; // kr00_16
  __int64 v23; // rax
  LARGE_INTEGER v24; // rax
  __int64 *v25; // rax
  __int64 *v26; // r8
  unsigned __int64 v27; // rcx
  __int64 v28; // rax
  LARGE_INTEGER v29; // rax
  PVOID v30; // rax
  unsigned int v31; // r12d
  unsigned __int64 *v32; // r13
  _QWORD *v33; // r15
  __int64 v34; // rax
  PVOID v35; // rax
  __int64 v36; // rcx
  int v37; // r12d
  unsigned int v38; // r13d
  unsigned int v39; // r15d
  LARGE_INTEGER v40; // rax
  PVOID v41; // rax
  unsigned int v42; // ecx
  __int64 v43; // rbx
  __int64 v44; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  int v46; // ecx
  __int16 IdentityMappedDomain; // ax
  int PasidGranularTranslationType; // eax
  __int64 v49; // rcx
  __int64 v50; // rcx
  _QWORD *v51; // r8
  _QWORD *v52; // r11
  __int64 v53; // r8
  signed __int32 v54[8]; // [rsp+8h] [rbp-79h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+28h] [rbp-59h]
  char v56; // [rsp+48h] [rbp-39h]
  unsigned int v57; // [rsp+4Ch] [rbp-35h]
  int v58; // [rsp+50h] [rbp-31h]
  __int64 v59; // [rsp+58h] [rbp-29h] BYREF
  int v60; // [rsp+60h] [rbp-21h]
  unsigned int v61; // [rsp+64h] [rbp-1Dh]
  __int128 v62; // [rsp+68h] [rbp-19h] BYREF
  __int128 v63; // [rsp+78h] [rbp-9h] BYREF
  _OWORD v64[2]; // [rsp+88h] [rbp+7h] BYREF

  v3 = *(_DWORD *)(a1 + 308);
  v57 = *(_DWORD *)(a1 + 304);
  v4 = *(_DWORD *)(a1 + 312);
  v60 = v4;
  v5 = a3;
  v56 = a3;
  v61 = 0;
  v7 = 0;
  v58 = v3;
  v59 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  memset(v64, 0, sizeof(v64));
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( v4 )
      {
        IvtInvalidateRemappingTableEntries(a1, 0LL);
        IvtUpdateGlobalCommand(a1, 0x2000000u, 1);
      }
      if ( !v3 )
      {
        return 0LL;
      }
      IvtInvalidateAllContextEntries(a1);
      if ( *(_BYTE *)(a1 + 320) )
      {
        IvtInvalidateScalableModePasidCache(a1, 0xFFFFu, 0x10000LL, -1, 0, 0, 0);
      }
      IvtFlushTbInternal(a1, 0, 0LL, 1, 0LL, 0LL, 0, 0LL);
      v8 = 0x80000000;
LABEL_73:
      IvtUpdateGlobalCommand(a1, v8, 1);
      return 0LL;
    }
    return 3221225473LL;
  }
  result = HalSocRequestApi(a1, 0LL, 4, 8u, &IvtPhysicalMemoryApi);
  if ( (int)result < 0 )
  {
    return result;
  }
  v10 = *(_DWORD **)(a1 + 8);
  if ( !v10 )
  {
    v10 = HalMapIoSpace(*(LARGE_INTEGER *)a1, 0x220uLL, MmNonCached);
    *(_QWORD *)(a1 + 8) = v10;
    if ( !v10 )
    {
      return 3221225473LL;
    }
  }
  v10[14] = 0x80000000;
  _InterlockedOr(v54, 0);
  IvtUpdateGlobalCommand(a1, 0x4000000u, 0);
  v11 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL);
  if ( v11 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL) = v11;
    _InterlockedOr(v54, 0);
  }
  if ( *(_BYTE *)(a1 + 320) && (*(_DWORD *)(a1 + 224) & 0x20000000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 224LL) |= 0x80000000;
    _InterlockedOr(v54, 0);
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 220LL) |= 3u;
    _InterlockedOr(v54, 0);
  }
  IvtUpdateGlobalCommand(a1, 0x2000000u, 0);
  if ( *(_BYTE *)(a1 + 320) && *(int *)(*(_QWORD *)(a1 + 8) + 28LL) < 0 )
  {
    IvtUpdateGlobalCommand(a1, 0x80000000, 0);
  }
  if ( !v3 )
  {
LABEL_48:
    v31 = 0;
    v32 = (unsigned __int64 *)&v62;
    v33 = (_QWORD *)(a1 + 112);
    do
    {
      if ( v31 != 1 || v58 && *(_BYTE *)(a1 + 320) )
      {
        v33[2] = 4096LL;
        if ( !*v33 )
        {
          v34 = ((__int64 (__fastcall *)(__int64, __int64))IvtPhysicalMemoryApi)(-1LL, 1LL);
          v33[1] = v34;
          if ( !v34 )
          {
            return 3221225473LL;
          }
          v35 = HalMapIoSpace(*(LARGE_INTEGER *)(32LL * v31 + a1 + 120), 0x1000uLL, MmCached);
          *v33 = v35;
          if ( !v35 )
          {
            return 3221225473LL;
          }
          memset(v35, 0, 0x1000uLL);
        }
        *v32 = *(_DWORD *)v32 & 0xFF8 | (unsigned __int64)((v33[1] / 4096LL) << 12);
      }
      ++v31;
      v33 += 4;
      ++v32;
    }
    while ( v31 < 2 );
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 136LL) = 0LL;
    _InterlockedOr(v54, 0);
    v36 = v62;
    if ( *(_BYTE *)(a1 + 320) )
    {
      v36 = v62 | 0x800;
      *(_QWORD *)&v62 = v62 | 0x800;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) = v36;
    _InterlockedOr(v54, 0);
    v37 = v60;
    if ( v60 )
    {
      if ( v60 == 1 )
      {
        *(_QWORD *)(a1 + 288) = IvtSharedRemappingTable;
        *(_QWORD *)(a1 + 296) = IvtSharedRemappingTablePhysical;
      }
      v38 = v57;
      if ( !*(_QWORD *)(a1 + 288) )
      {
        v39 = (16 * v57 + 4095) & 0xFFFFF000;
        v40.QuadPart = ((__int64 (__fastcall *)(__int64, _QWORD))IvtPhysicalMemoryApi)(-1LL, v39 >> 12);
        *(LARGE_INTEGER *)(a1 + 296) = v40;
        if ( !v40.QuadPart )
        {
          return 3221225473LL;
        }
        v41 = HalMapIoSpace(v40, v39, (MEMORY_CACHING_TYPE)*(_DWORD *)(a1 + 272));
        *(_QWORD *)(a1 + 288) = v41;
        if ( !v41 )
        {
          return 3221225473LL;
        }
        memset(v41, 0, v39);
        *(_DWORD *)(a1 + 304) = v38;
        if ( v37 == 1 && !IvtSharedRemappingTable )
        {
          IvtSharedRemappingTable = *(_QWORD *)(a1 + 288);
          IvtSharedRemappingTablePhysical = *(_QWORD *)(a1 + 296);
        }
      }
      _BitScanReverse(&v42, v38);
      v43 = (*(_QWORD *)(a1 + 296) / 4096LL) << 12;
      v61 = v42;
      v44 = ((_BYTE)v42 - 1) & 0xF | (unsigned __int64)v43 | 0x800;
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 184LL) = v44;
      _InterlockedOr(v54, 0);
      KeStallExecutionProcessor(0x64u);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 184LL) != v44 )
      {
        KeBugCheckEx(0x5Cu, 0x7000uLL, 0LL, 0LL, 0LL);
      }
      IvtUpdateGlobalCommand(a1, 0x1000000u, 1);
    }
    if ( v58 )
    {
      if ( *(_BYTE *)(a1 + 320) )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 192LL) = 0LL;
        _InterlockedOr(v54, 0);
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 200LL) = 0LL;
        _InterlockedOr(v54, 0);
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = *((_QWORD *)&v62 + 1);
        _InterlockedOr(v54, 0);
      }
      IvtInitializeMTRR(a1);
    }
    if ( !*(_QWORD *)(a1 + 184) )
    {
      PhysicalAddress = MmGetPhysicalAddress((PVOID)(a1 + 176));
      v46 = *(_DWORD *)(a1 + 200);
      *(PHYSICAL_ADDRESS *)(a1 + 184) = PhysicalAddress;
      *(_QWORD *)(a1 + 200) = v46 & 3 | PhysicalAddress.QuadPart & 0xFFFFFFFFFFFFFFFCuLL;
      *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 192) & 0xFFFFFFFFFFFFFF90uLL | 0x65;
    }
    v8 = 0x4000000;
    goto LABEL_73;
  }
  if ( *(_BYTE *)(a1 + 319) && !*(_QWORD *)(a1 + 336) && (int)IvtInitializeIdentityMappings(a1) < 0 )
  {
    return 3221225473LL;
  }
  if ( *(_QWORD *)(a1 + 40) )
  {
LABEL_34:
    if ( !*(_QWORD *)(a1 + 16) )
    {
      v24.QuadPart = ((__int64 (__fastcall *)(__int64, __int64))IvtPhysicalMemoryApi)(-1LL, 1LL);
      *(LARGE_INTEGER *)(a1 + 24) = v24;
      if ( !v24.QuadPart )
      {
        return 3221225473LL;
      }
      v25 = (__int64 *)HalMapIoSpace(v24, 0x1000uLL, (MEMORY_CACHING_TYPE)*(_DWORD *)(a1 + 272));
      *(_QWORD *)(a1 + 16) = v25;
      v26 = v25;
      if ( !v25 )
      {
        return 3221225473LL;
      }
      v27 = (unsigned __int64)(v25 + 512);
      v28 = ((*(_QWORD *)(a1 + 48) / 4096LL) << 12) | 1;
      while ( (unsigned __int64)v26 < v27 )
      {
        *v26 = v28;
        if ( !*(_BYTE *)(a1 + 320) )
        {
          *++v26 = 0LL;
        }
        ++v26;
        v27 = *(_QWORD *)(a1 + 16) + 4096LL;
      }
    }
    if ( !*(_QWORD *)(a1 + 32) )
    {
      v29.QuadPart = ((__int64 (__fastcall *)(__int64, __int64))IvtPhysicalMemoryApi)(-1LL, 1LL);
      if ( !v29.QuadPart )
      {
        return 3221225473LL;
      }
      v30 = HalMapIoSpace(v29, 0x1000uLL, MmCached);
      *(_QWORD *)(a1 + 32) = v30;
      if ( !v30 )
      {
        return 3221225473LL;
      }
      memset(v30, 0, 0x1000uLL);
    }
    if ( v3 == 2 && !v5 && (int)IvtProcessDeviceExceptions(a1) < 0 )
    {
      return 3221225473LL;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL) = (*(_BYTE *)(a1 + 320) != 0 ? 0x400 : 0) | (unsigned __int64)((*(_QWORD *)(a1 + 24) / 4096LL) << 12);
    _InterlockedOr(v54, 0);
    IvtUpdateGlobalCommand(a1, 0x40000000u, 1);
    goto LABEL_48;
  }
  v12.QuadPart = ((__int64 (__fastcall *)(__int64, __int64))IvtPhysicalMemoryApi)(-1LL, 1LL);
  *(LARGE_INTEGER *)(a1 + 48) = v12;
  if ( !v12.QuadPart )
  {
    return 3221225473LL;
  }
  v13 = HalMapIoSpace(v12, 0x1000uLL, (MEMORY_CACHING_TYPE)*(_DWORD *)(a1 + 272));
  *(_QWORD *)(a1 + 40) = v13;
  if ( !v13 )
  {
    return 3221225473LL;
  }
  if ( !IvtBlockedPageTable )
  {
    v16.QuadPart = ((__int64 (__fastcall *)(__int64, __int64))IvtPhysicalMemoryApi)(-1LL, 1LL);
    IvtBlockedPageTablePhysical = v16.QuadPart;
    if ( !v16.QuadPart )
    {
      return 3221225473LL;
    }
    v17 = HalMapIoSpace(v16, 0x1000uLL, (MEMORY_CACHING_TYPE)*(_DWORD *)(a1 + 272));
    IvtBlockedPageTable = (__int64)v17;
    if ( !v17 )
    {
      return 3221225473LL;
    }
    memset(v17, 0, 0x1000uLL);
  }
  v18 = 0;
  if ( v3 == 1 )
  {
    if ( !*(_BYTE *)(a1 + 319) )
    {
      goto LABEL_27;
    }
    v18 = 1;
    IdentityMappedDomain = IvtGetIdentityMappedDomain(a1, &v59);
  }
  else
  {
    if ( v3 != 2 )
    {
      goto LABEL_27;
    }
    v18 = 1;
    IdentityMappedDomain = IvtGetBlockedDomain(a1, 0LL, (unsigned __int64 *)&v59);
  }
  v7 = IdentityMappedDomain;
LABEL_27:
  if ( !*(_BYTE *)(a1 + 320) )
  {
    ContextEntryType = IvtGetContextEntryType(v15, v14, v18);
    IvtBuildContextEntry(a1, ContextEntryType, v7, v59, (__int64 *)&v63);
    v20 = *(_QWORD *)(a1 + 40);
    v21 = v20 + 4096;
    if ( v20 < v20 + 4096 )
    {
      v22 = v63;
      v23 = v63 & 1;
      do
      {
        if ( v23 )
        {
          *(_OWORD *)v20 = v22;
        }
        else
        {
          *(_QWORD *)v20 = 0LL;
          *(_QWORD *)(v20 + 8) = 0LL;
        }
        v20 += 16LL;
      }
      while ( v20 < v21 );
    }
    goto LABEL_33;
  }
  PasidGranularTranslationType = IvtGetPasidGranularTranslationType(v15, 0, v18);
  result = IvtSetupScalableModeDefaultPasidTables(a1, PasidGranularTranslationType, v7, v59);
  if ( (int)result >= 0 )
  {
    IvtBuildScalableModeContextEntry(v49, *(_QWORD *)(a1 + 104), 0, 0, BugCheckParameter4, (__int64 *)v64);
    v51 = *(_QWORD **)(a1 + 40);
    v52 = v51 + 512;
    while ( v51 < v52 )
    {
      IvtSetScalableModeContextEntry(v50, v64, v51);
      v51 = (_QWORD *)(v53 + 32);
    }
LABEL_33:
    v5 = v56;
    goto LABEL_34;
  }
  return result;
}
