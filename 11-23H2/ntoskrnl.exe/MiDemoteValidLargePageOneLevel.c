/*
 * XREFs of MiDemoteValidLargePageOneLevel
 * Callers:
 *     MiPfnRangeIsZero
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     memset
 *     MI_IS_PHYSICAL_ADDRESS
 *     MI_READ_PTE_LOCK_FREE
 *     MiConvertLargePfnToSmall
 *     MiFlushTbList
 *     MiGetPageTablePages
 *     MiInitializeColorBase
 *     MiInitializeLargePfnList
 *     MiInitializePfnForOtherProcess
 *     MiInsertLargeTbFlushEntry
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSearchNumaNodeTable
 *     MiSetPfnPteFrame
 *     MiTransformValidPteInPlace
 *     MiUnmapPageInHyperSpaceWorker
 *     MiUpdateLargePageBitMap
 *     MiWritePteShadow
 */

__int64 __fastcall MiDemoteValidLargePageOneLevel(unsigned __int64 a1)
{
  int v2; // r13d
  unsigned __int64 v3; // rsi
  __int64 v4; // r15
  __int16 v5; // r14
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // r12
  __int64 v9; // r12
  unsigned __int64 v10; // rax
  int v11; // r8d
  unsigned __int64 ValidPte; // rax
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // rdi
  int v17; // eax
  int v18; // r13d
  int v19; // ecx
  unsigned __int64 v20; // r14
  int v21; // r8d
  unsigned __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rbx
  signed __int8 v25; // cf
  unsigned __int64 v26; // r15
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rdi
  __int64 v30; // r14
  __int64 v31; // rsi
  __int64 v32; // r12
  __int64 i; // rbx
  __int64 v34; // rbx
  __int64 v35; // rbx
  __int64 v37; // rcx
  bool v38; // zf
  __int64 v39; // [rsp+38h] [rbp-D0h] BYREF
  ULONG_PTR v40; // [rsp+40h] [rbp-C8h] BYREF
  int v41; // [rsp+48h] [rbp-C0h]
  _BYTE v42[12]; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v43; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v46; // [rsp+70h] [rbp-98h]
  unsigned __int64 v47; // [rsp+78h] [rbp-90h]
  unsigned __int64 v48; // [rsp+80h] [rbp-88h]
  unsigned __int64 v49; // [rsp+88h] [rbp-80h]
  _QWORD v50[46]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v51[24]; // [rsp+208h] [rbp+100h] BYREF

  *(_DWORD *)&v42[8] = 0;
  LOBYTE(v39) = 0;
  memset(v51, 0, 0xB8uLL);
  memset(v50, 0, 0x168uLL);
  LODWORD(v51[1]) = 20;
  v51[3] = 0LL;
  *(_QWORD *)v42 = (unsigned int)MI_IS_PHYSICAL_ADDRESS(a1);
  v2 = *(_DWORD *)v42;
  v3 = ((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  v4 = 0x200000LL;
  v43 = 0x200000LL;
  if ( *(_DWORD *)v42 != 1 )
  {
    v37 = (unsigned int)(*(_DWORD *)v42 - 1);
    do
    {
      v3 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v4 <<= 9;
      --v37;
    }
    while ( v37 );
    v43 = v4;
  }
  v44 = MI_READ_PTE_LOCK_FREE(v3);
  v5 = v44;
  v6 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v44) >> 12) & 0xFFFFFFFFFFLL;
  v46 = v6;
  MiInitializeLargePfnList(v50);
  LODWORD(v50[15]) = 4;
  v50[12] = MiSystemPartition;
  v7 = MiSearchNumaNodeTable(v6);
  MiInitializeColorBase(a1, *((_DWORD *)v7 + 2) + 1, (__int64)&v50[42]);
  if ( (int)MiGetPageTablePages((__int64)v50, 1uLL, 0, &v42[4]) < 0 )
  {
    return 0LL;
  }
  v8 = *(_QWORD **)&v42[4];
  **(_QWORD **)&v42[4] = 0LL;
  *v8 = 0LL;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v8 + 0x44000000000LL) >> 4);
  v45 = v9;
  v40 = MI_READ_PTE_LOCK_FREE(((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v10 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v40);
  v11 = -2147483644;
  v48 = (v10 >> 12) & 0xFFFFFFFFFFLL;
  if ( (v5 & 0x100) != 0 && v2 == 1 )
  {
    v11 = -1610612732;
  }
  v49 = v3 << 25;
  ValidPte = MiMakeValidPte((__int64)(v3 << 25) >> 16, v6, v11);
  v40 = ValidPte;
  v13 = ValidPte;
  v14 = ValidPte;
  if ( ((unsigned __int8)(1 << (v2 - 1)) & (unsigned __int8)byte_140C65B4F) != 0 )
  {
    v13 = ValidPte & 0xFFFFFFFFFFFFFFDFuLL;
    v40 = ValidPte & 0xFFFFFFFFFFFFFFDFuLL;
    v14 = ValidPte & 0xFFFFFFFFFFFFFFDFuLL;
  }
  v47 = MiMapPageInHyperSpaceWorker(v9, (unsigned __int8 *)&v39, 0x80000000);
  v15 = v47;
  do
  {
    v41 = 0;
    v16 = v14;
    if ( !MiPteInShadowRange(v15) )
    {
LABEL_8:
      v17 = v41;
      goto LABEL_9;
    }
    if ( MiPteHasShadow() )
    {
      v17 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_9;
      }
      v38 = (v14 & 1) == 0;
    }
    else
    {
      v13 = v40;
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_8;
      }
      v17 = v41;
      v38 = (v14 & 1) == 0;
    }
    if ( !v38 )
    {
      v16 = v14 | 0x8000000000000000uLL;
    }
LABEL_9:
    *(_QWORD *)v15 = v16;
    if ( v17 )
    {
      MiWritePteShadow(v15, v16);
    }
    v15 += 8LL;
    v13 ^= (v13 ^ ((v13 & 0xFFFFFFFFFFFFF000uLL) + 4096)) & 0xFFFFFFFFFF000LL;
    v40 = v13;
    v14 = v13;
  }
  while ( (v15 & 0xFFF) != 0 );
  MiUnmapPageInHyperSpaceWorker(v47, v39, 0x80000000LL);
  v18 = *(_DWORD *)v42;
  v19 = -2080374780;
  v20 = v46;
  if ( *(_DWORD *)v42 == 1 )
  {
    v19 = -2147483644;
  }
  v21 = v19 | 0x20000000;
  if ( (v44 & 0x100) == 0 )
  {
    v21 = v19;
  }
  v22 = MiMakeValidPte(v3, v46, v21 | 0x8000000u);
  v23 = v45;
  v40 = v22;
  MiInitializePfnForOtherProcess(v45, v3, v48, 2560);
  v24 = *(_QWORD *)&v42[4];
  *(_DWORD *)v42 = 0;
  v25 = _interlockedbittestandset64((volatile signed __int32 *)(*(_QWORD *)&v42[4] + 24LL), 0x3FuLL);
  v26 = v43;
  if ( v25 )
  {
    do
    {
      do
      {
        KeYieldProcessorEx(v42);
      }
      while ( *(__int64 *)(v24 + 24) < 0 );
    }
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) );
  }
  v27 = *(_QWORD *)&v42[4];
  *(_QWORD *)(*(_QWORD *)&v42[4] + 24LL) ^= (*(_QWORD *)(*(_QWORD *)&v42[4] + 24LL) ^ (*(_QWORD *)(*(_QWORD *)&v42[4]
                                                                                                 + 24LL)
                                                                                     + 512LL)) & 0x3FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v40 ^= (v40 ^ (v23 << 12)) & 0xFFFFFFFFFF000LL;
  MiTransformValidPteInPlace((volatile signed __int64 *)v3, v3, v40, v18);
  if ( v18 == 3 )
  {
    MiInsertLargeTbFlushEntry((__int64)v51, 3, v3);
  }
  v29 = 48 * v20 - 0x220000000000LL;
  v30 = v45;
  v31 = (__int64)(v49 + 0x10000000) >> 16;
  v32 = 512LL;
  for ( i = v29 + 24576; ; i = *(_QWORD *)&v42[4] )
  {
    v34 = i - 48;
    v31 -= 8LL;
    LODWORD(v43) = 0;
    *(_QWORD *)&v42[4] = v34;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v34 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v43);
      }
      while ( *(__int64 *)(v34 + 24) < 0 );
    }
    v35 = *(_QWORD *)&v42[4];
    if ( (*(_BYTE *)(*(_QWORD *)&v42[4] + 35LL) & 0x10) == 0 )
    {
      if ( _bittest64((const signed __int64 *)(*(_QWORD *)&v42[4] + 40LL), 0x28u) )
      {
        MiConvertLargePfnToSmall(v29, *(__int64 *)&v42[4], v28, 0);
      }
      *(_QWORD *)(v35 + 8) = v31;
      MiSetPfnPteFrame(v35, v30);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( !--v32 )
    {
      break;
    }
  }
  if ( v18 == 1 )
  {
    MiUpdateLargePageBitMap((unsigned __int64)MiSystemPartition, v46, v26 >> 12, 0, 1u);
  }
  MiFlushTbList((__int64)v51);
  return 1LL;
}
