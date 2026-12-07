/*
 * XREFs of HvWriteExternal
 * Callers:
 *     CmSaveKey
 *     CmSaveMergedKeys
 * Callees:
 *     _guard_dispatch_icall
 *     CmpDoFileSetSizeEx
 *     CmpFileFlush
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpHeaderCheckSum
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryReleaseBinAddress
 *     KeBugCheckEx
 *     memmove
 */

__int64 __fastcall HvWriteExternal(ULONG_PTR BugCheckParameter2)
{
  unsigned int v2; // edi
  unsigned int v4; // r14d
  int v5; // r11d
  unsigned int v6; // r10d
  __int64 CellMap; // rax
  __int64 v8; // rcx
  unsigned int v9; // r10d
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // r10d
  int v13; // r15d
  _DWORD *Pool2; // rax
  _DWORD *v15; // r13
  __int64 (__fastcall *v17)(ULONG_PTR, __int64, __int128 *, __int64, _DWORD); // rax
  int v18; // ebx
  unsigned int v19; // ebx
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 BinAddress; // rax
  int v23; // r13d
  int (__fastcall *v24)(ULONG_PTR, __int64, __int128 *); // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int128 v27; // [rsp+30h] [rbp-20h] BYREF
  int v28; // [rsp+40h] [rbp-10h]
  __int16 v29; // [rsp+80h] [rbp+30h] BYREF

  v2 = 0;
  v28 = 0;
  v29 = 0;
  v27 = 0LL;
  HvpGetBinContextInitialize(&v29);
  if ( !*(_QWORD *)(BugCheckParameter2 + 1560) )
  {
    return 3221225485LL;
  }
  v4 = *(_DWORD *)(BugCheckParameter2 + 280);
  v5 = CmpDoFileSetSizeEx(BugCheckParameter2, 2u, v4 + 4096, 0);
  if ( v5 >= 0 )
  {
    v6 = 0;
    if ( v4 )
    {
      while ( 1 )
      {
        CellMap = HvpGetCellMap(BugCheckParameter2, v6);
        if ( !CellMap )
        {
          KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v9, 0xCE0uLL);
        }
        v11 = *(unsigned int *)(HvpMapEntryGetBinAddress(v8, CellMap, &v29) + 8);
        if ( (unsigned int)(v11 + v12) > *(_DWORD *)(BugCheckParameter2 + 280) || (v11 & 0xFFF) != 0 )
        {
          break;
        }
        HvpMapEntryReleaseBinAddress(v11, v10, &v29);
        if ( v6 >= v4 )
        {
          goto LABEL_9;
        }
      }
      return (unsigned int)-1073741492;
    }
LABEL_9:
    if ( v6 >= *(_DWORD *)(BugCheckParameter2 + 280) )
    {
      v13 = 4096;
      Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, 0x1000uLL, '  MC');
      v15 = Pool2;
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      memmove(Pool2, *(const void **)(BugCheckParameter2 + 64), 0x1000uLL);
      v15[10] = v4;
      v15[11] = 1;
      v15[127] = HvpHeaderCheckSum(v15);
      v17 = *(__int64 (__fastcall **)(ULONG_PTR, __int64, __int128 *, __int64, _DWORD))(BugCheckParameter2 + 40);
      *((_QWORD *)&v27 + 1) = v15;
      v28 = 4096;
      v18 = v17(BugCheckParameter2, 2LL, &v27, 1LL, 0);
      ExFreePoolWithTag(v15, 0);
      if ( v18 < 0 )
      {
        return 3221225805LL;
      }
      v19 = 0;
      if ( v4 )
      {
        while ( 1 )
        {
          v20 = HvpGetCellMap(BugCheckParameter2, v19);
          if ( !v20 )
          {
            KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v19, 0xD37uLL);
          }
          BinAddress = HvpMapEntryGetBinAddress(v21, v20, &v29);
          v23 = *(_DWORD *)(BinAddress + 8);
          *((_QWORD *)&v27 + 1) = BinAddress;
          v24 = *(int (__fastcall **)(ULONG_PTR, __int64, __int128 *))(BugCheckParameter2 + 40);
          LODWORD(v27) = v13;
          v28 = v23;
          if ( v24(BugCheckParameter2, 2LL, &v27) < 0 )
          {
            break;
          }
          HvpMapEntryReleaseBinAddress(v26, v25, &v29);
          v13 += v23;
          v19 += v23;
          if ( v19 >= v4 )
          {
            goto LABEL_20;
          }
        }
        return (unsigned int)-1073741491;
      }
      else
      {
LABEL_20:
        if ( CmpFileFlush(BugCheckParameter2, 2u) < 0 )
        {
          return (unsigned int)-1073741491;
        }
        return v2;
      }
    }
  }
  return (unsigned int)v5;
}
