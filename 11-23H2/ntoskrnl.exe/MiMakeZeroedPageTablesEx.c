/*
 * XREFs of MiMakeZeroedPageTablesEx
 * Callers:
 *     KasanDriverLoadImage
 *     KasanTrackAddress
 *     MiCommitPoolMemory
 *     MiCreateTopLevelUltraMappings
 *     MiExpandPtes
 *     MiExpandSystemCache
 *     MiGetPageTablesForLargeMap
 *     MiInitializeDriverImages
 *     MiMakeZeroedPageTables
 *     MiMapNewPfns
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiAsyncSlabReplenish
 *     MiCleanupPageTablePages
 *     MiDeleteSystemPageTables
 *     MiFastReplenishWithAsync
 *     MiGetAnyMultiplexedVm
 *     MiGetLargePagesForSystemMapping
 *     MiGetSharedVm
 *     MiGetSystemRegionType
 *     MiInitializeColorBase
 *     MiInitializeLargePfnList
 *     MiLockWorkingSetShared
 *     MiSetLeafFillToUninitializedWsle
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiMakeZeroedPageTablesEx(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  int v9; // eax
  unsigned __int64 v10; // r12
  int v11; // edx
  char *AnyMultiplexedVm; // rdi
  int v13; // r8d
  char *v14; // rax
  int v15; // edx
  __int64 v16; // r13
  unsigned int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int LargePagesForSystemMapping; // eax
  volatile signed __int64 *SharedVm; // rax
  int v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  _QWORD v32[46]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v33[22]; // [rsp+1D0h] [rbp+D0h] BYREF

  memset(v33, 0, sizeof(v33));
  memset(v32, 0, 0x168uLL);
  MiInitializeLargePfnList(v32);
  if ( (a3 & 0x800) != 0 || (a3 & 4) != 0 )
  {
    HIDWORD(v32[16]) = 3;
    goto LABEL_8;
  }
  if ( (a3 & 2) != 0 )
  {
    HIDWORD(v32[16]) = 2;
LABEL_8:
    a3 &= ~0x80u;
    goto LABEL_9;
  }
  v9 = HIDWORD(v32[16]);
  if ( (a3 & 0x20) == 0 )
  {
    v9 = 1;
  }
  HIDWORD(v32[16]) = v9;
  if ( v9 == 4 )
  {
    return 1LL;
  }
  if ( v9 )
  {
    goto LABEL_8;
  }
LABEL_9:
  BYTE4(v33[0]) ^= (BYTE4(v33[0]) ^ (4 * BYTE4(v32[16]))) & 0x1C;
  v28 = 0;
  v10 = a1 << 25 >> 16;
  v29 = (a2 << 25 >> 16) + 4095;
  LODWORD(v32[15]) = a4;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(5, 1LL, 3LL);
  if ( a4 <= 9 )
  {
    if ( a4 == 9 )
    {
LABEL_11:
      v14 = MiGetAnyMultiplexedVm(v13);
LABEL_12:
      AnyMultiplexedVm = v14;
      goto LABEL_13;
    }
    if ( a4 == v11 )
    {
      if ( (unsigned int)MiGetSystemRegionType(v10) == 1 )
      {
        v28 = 2;
        AnyMultiplexedVm = (char *)(KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25] + 192);
      }
      goto LABEL_13;
    }
    v21 = a4 - v11 - v11;
    if ( !v21 )
    {
      v28 = v11;
      AnyMultiplexedVm = (char *)&KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26];
      goto LABEL_13;
    }
    v22 = v21 - v11;
    if ( v22 )
    {
      v23 = v22 - v13;
      if ( !v23 )
      {
        v14 = MiGetAnyMultiplexedVm(2);
        goto LABEL_12;
      }
      if ( v23 == 2 )
      {
        v14 = MiGetAnyMultiplexedVm(0);
        goto LABEL_12;
      }
      goto LABEL_13;
    }
LABEL_25:
    v14 = MiGetAnyMultiplexedVm(v11);
    goto LABEL_12;
  }
  if ( a4 == 12 )
  {
    goto LABEL_25;
  }
  v24 = a4 - 12 - v11;
  if ( !v24 )
  {
    goto LABEL_11;
  }
  v25 = v24 - v11;
  if ( !v25 || v25 == 2 )
  {
    v14 = MiGetAnyMultiplexedVm(4);
    goto LABEL_12;
  }
LABEL_13:
  v15 = a5;
  v16 = *(_QWORD *)(qword_140C67488 + 8LL * *((unsigned __int16 *)AnyMultiplexedVm + 87));
  v32[44] = -1LL;
  LODWORD(v32[16]) = a3;
  v32[12] = v16;
  HIDWORD(v32[15]) = a5;
  if ( (a3 & 0x40) != 0 )
  {
    MiSetLeafFillToUninitializedWsle((__int64)v32);
    v15 = HIDWORD(v32[15]);
  }
  else if ( v10 >= 0xFFFFDE0000000000uLL && v10 < 48 * qword_140C65C60 - 0x21FFFFFFFFD0LL || a4 == 17 )
  {
    v32[44] = 0LL;
  }
  MiInitializeColorBase(v10, v15, (__int64)&v32[42]);
  v17 = HIDWORD(v32[43]) >> byte_140C65B4D;
  if ( (a3 & 0x80u) != 0 )
  {
    LargePagesForSystemMapping = MiGetLargePagesForSystemMapping((__int64)v32, v10, v29);
    if ( LargePagesForSystemMapping >= 0 )
    {
      if ( LargePagesForSystemMapping == 1075380276 )
      {
        LOWORD(a3) = a3 & 0xFF7F;
        LODWORD(v32[16]) &= ~0x80u;
      }
    }
    else if ( (a3 & 0x100) != 0 )
    {
      MiCleanupPageTablePages((__int64)v32);
      return 0LL;
    }
  }
  if ( LODWORD(v32[15]) == 4 && (a3 & 0x80u) == 0 && (MiFlags & 0x400000000LL) != 0 )
  {
    MiFastReplenishWithAsync(*(_QWORD *)(v16 + 16) + 25408LL * v17 + 24976, ((a2 - a1) >> 3) + 1);
  }
  if ( (MiFlags & 0x400000000LL) != 0 )
  {
    v18 = *(_QWORD *)(v16 + 16) + 25408LL * v17 + 24976;
    if ( *(_QWORD *)(v18 + 112) + *(_QWORD *)(v18 + 48) < (unsigned __int64)(unsigned int)(4 - HIDWORD(v32[16])) )
    {
      if ( ((LODWORD(v32[15]) - 5) & 0xFFFFFFF3) != 0 || LODWORD(v32[15]) == 17 )
      {
        MiFastReplenishWithAsync(v18, 4 - HIDWORD(v32[16]));
      }
      else
      {
        MiAsyncSlabReplenish(v18, 0LL, 1);
      }
    }
  }
  LODWORD(v32[18]) = v28;
  v33[19] = MiCreateSystemPageTable;
  v33[20] = MiCreateSystemPageTableTail;
  v33[21] = v32;
  LODWORD(v33[0]) = 18439;
  v33[4] = v10;
  v33[5] = v29;
  v32[19] = 20LL;
  WORD2(v32[18]) = 0;
  v32[20] = 0LL;
  v32[21] = 0LL;
  v33[3] = AnyMultiplexedVm;
  HIBYTE(v33[0]) = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
  MiWalkPageTables(v33);
  LOBYTE(v19) = HIBYTE(v33[0]);
  MiUnlockWorkingSetShared(AnyMultiplexedVm, v19);
  if ( (a3 & 0x40) != 0 && LODWORD(v32[15]) != 2 )
  {
    SharedVm = (volatile signed __int64 *)MiGetSharedVm((__int64)AnyMultiplexedVm);
    _InterlockedExchangeAdd64(SharedVm + 6, v32[14]);
  }
  MiCleanupPageTablePages((__int64)v32);
  if ( SLODWORD(v32[41]) >= 0 )
  {
    return 1LL;
  }
  if ( (a3 & 0x200) == 0 )
  {
    MiDeleteSystemPageTables((__int64)AnyMultiplexedVm, a4, v10, v29, 0, (__int64)&v32[18], 3);
  }
  return 0LL;
}
