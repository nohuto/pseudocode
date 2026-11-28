/*
 * XREFs of IppAllocatePathUnderLock @ 0x1C002B934
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0072A70 (IppFindOrCreatePath.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     IppSetRouteInPath @ 0x1C002BDAC (IppSetRouteInPath.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C002BEB0 (RngGetBufferRngPoolUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppPrunePathSetUnderLock @ 0x1C0185564 (IppPrunePathSetUnderLock.c)
 */

char *__fastcall IppAllocatePathUnderLock(
        __int64 a1,
        int a2,
        const void *a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  __int64 v11; // rcx
  __int64 v12; // rdi
  char *v13; // rax
  __int64 v14; // r8
  char *v15; // r14
  unsigned __int64 v16; // kr00_8
  __int64 v17; // rdx
  __int64 v18; // r8
  bool v19; // zf
  unsigned int v20; // r15d
  __int64 *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // eax
  _DWORD *v25; // rdi
  unsigned int v26; // eax
  __int64 v27; // rcx
  _DWORD *v28; // rdi
  int v29; // r10d
  __int64 v30; // r9
  int v31; // ecx
  __int64 v32; // rdx
  unsigned __int64 v33; // rsi
  int v34; // ecx
  __int64 v35; // rdi
  __int64 v36; // rdx
  char *v37; // r12
  __int64 v38; // rdx
  unsigned int v39; // eax
  __int64 v40; // rbx
  __int64 v41; // rcx
  unsigned int v42; // eax
  int v43; // edi
  unsigned int v44; // edx
  unsigned int v45; // ecx
  int v46; // eax
  unsigned int v48; // edi
  int v49; // esi
  int v50; // eax
  unsigned int v51; // edi
  int v52; // esi
  unsigned int v53; // edx
  int v54; // ecx
  __int16 v55; // [rsp+30h] [rbp-38h] BYREF
  __int16 v56; // [rsp+38h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]

  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 20128LL);
  v12 = v11 + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
  if ( !*(_BYTE *)(v12 + 176) )
    PplpLazyInitializeLookasideList(v11, v12 + 64);
  v13 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v12 + 64));
  v15 = v13;
  if ( v13 )
  {
    memset(v13, 0, 0xC0uLL);
    *((_DWORD *)v15 + 20) = 1;
    _InterlockedAdd((volatile signed __int32 *)v15 + 20, 1u);
    v16 = MEMORY[0xFFFFF78000000008];
    *((_DWORD *)v15 + 19) = 1634758729;
    v17 = (v16 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *((_DWORD *)v15 + 21) = (v17 + ((v16 / 0x2710 - v17) >> 1)) >> 8;
    v18 = a4[4];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v18
                                      + (unsigned int)(*(_DWORD *)(v18 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v18 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 24), 2uLL);
    v19 = IpRssUseLocalHashContext == 0;
    *((_QWORD *)v15 + 2) = v15 + 192;
    v20 = 4;
    *(_QWORD *)v15 = a4;
    v21 = (__int64 *)a4[2];
    v55 = 0;
    v56 = 0;
    v22 = *v21;
    v23 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 28LL);
    if ( v19 )
    {
      v24 = (*(__int64 (__fastcall **)(__int64, __int64, const void *, _QWORD, _WORD))IpRssHash)(v23, v22, a3, 0LL, 0);
    }
    else
    {
      v48 = 4;
      if ( (_WORD)v23 != 2 )
        v48 = 16;
      v49 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v22, v48, v48);
      v50 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, a3, v48, 0LL);
      v51 = 2 * v48;
      v52 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, &v55, 2LL, v51) ^ v50 ^ v49;
      v24 = v52 ^ RtlComputeToeplitzHash(&IpRssToeplitzHashContext, &v56, 2LL, v51 + 2);
    }
    *((_DWORD *)v15 + 3) = v24;
    memmove(*((void **)v15 + 2), a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v25 = (_DWORD *)a4[1];
    v26 = (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v25 + 40LL) + 168LL))(*((_QWORD *)v15 + 2)) << 28;
    v27 = v26 >> 28;
    if ( (unsigned int)v27 <= 1 )
    {
      v28 = v25 + 2;
    }
    else if ( (unsigned int)v27 < 0xE )
    {
      v28 = &v25[v27 + 196];
    }
    else
    {
      v28 = *(_DWORD **)v25;
    }
    v29 = 1701736521;
    v30 = a5;
    v31 = v26 | *v28 & 0xFFFFFFF;
    *((_DWORD *)v15 + 10) = a2;
    *((_DWORD *)v15 + 2) = v31;
    v32 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v33 = (v32 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v32) >> 1)) >> 8;
    *((_DWORD *)v15 + 22) = v33 - 2;
    if ( *(_DWORD *)a5 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a5 + 32), 1LL);
    }
    else if ( *(_DWORD *)a5 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a5 + 4), 1u);
    }
    *((_QWORD *)v15 + 21) = v30;
    if ( *(_DWORD *)v30 == v29 )
      v34 = *(_DWORD *)(*(_QWORD *)(v30 + 16) + 84LL);
    else
      v34 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 19729LL) != 0 ? 0xFFFF : 1500;
    *((_DWORD *)v15 + 23) = v34;
    *((_DWORD *)v15 + 24) = 0;
    *((_DWORD *)v15 + 6) = a7;
    *((_DWORD *)v15 + 8) = v33 - 1;
    *((_DWORD *)v15 + 7) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)v15 + 16);
    KeInitializeSpinLock((PKSPIN_LOCK)v15 + 13);
    v15[72] = 1;
    v35 = *(_QWORD *)(a1 + 40) + 22968LL;
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 40) + 22984LL));
    if ( !TcpipGlobalDisableRandomFlowLabel && *(int **)(a1 + 40) == &Ipv6Global )
      RngGetBufferRngPoolUnderLock(v35, v36, v15 + 184);
    v37 = v15 + 100;
    do
    {
      v38 = *(unsigned int *)(v35 + 8);
      v39 = v20;
      if ( v20 >= *(_DWORD *)(v35 + 12) - (int)v38 )
        v39 = *(_DWORD *)(v35 + 12) - v38;
      v40 = v39;
      memmove(v37, (const void *)(*(_QWORD *)v35 + v38), v39);
      v41 = *(unsigned int *)(v35 + 12);
      v20 -= v40;
      *(_DWORD *)(v35 + 8) += v40;
      v37 += v40;
      if ( *(_DWORD *)(v35 + 8) == (_DWORD)v41 )
      {
        SystemPrng(*(_QWORD *)v35, v41);
        *(_DWORD *)(v35 + 8) = 0;
      }
    }
    while ( v20 );
    KeReleaseSpinLock((PKSPIN_LOCK)(v35 + 16), NewIrql);
    if ( a6 )
      _InterlockedAdd((volatile signed __int32 *)(a6 + 32), 1u);
    IppSetRouteInPath(v15);
    v42 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v15 + 2),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1152),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v15 + 2,
      v42 | 0x80000000LL,
      0LL);
    if ( *(_DWORD *)(a1 + 1172) >= (unsigned int)(2 * *(_DWORD *)(a1 + 1092)) )
      IppPrunePathSetUnderLock(a1, a1 + 768, 2LL);
    v43 = 8;
    if ( *(_DWORD *)(a1 + 1172) > (unsigned int)(4 * *(_DWORD *)(a1 + 1176)) )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1152)) )
          break;
        --v43;
        if ( *(_DWORD *)(a1 + 1172) <= (unsigned int)(4 * *(_DWORD *)(a1 + 1176)) )
          break;
      }
      while ( v43 );
    }
    v44 = *(_DWORD *)(a1 + 1092);
    v45 = *(_DWORD *)(a1 + 1172);
    if ( v45 >= 2 * v44 )
      v46 = 2;
    else
      v46 = v45 >= v44;
    if ( *(_DWORD *)(a1 + 1180) || v46 == 2 )
    {
      v53 = v33 + 1;
      if ( (_DWORD)v33 == -1 )
        v53 = 1;
    }
    else
    {
      if ( v46 != 1 )
        return v15;
      v53 = v33 + 60;
      if ( (_DWORD)v33 == -60 )
        v53 = 1;
    }
    v54 = *(_DWORD *)(a1 + 1088);
    if ( !v54 || (int)(v53 - v54) < 0 )
    {
      *(_DWORD *)(a1 + 1088) = v53;
      IppTimerUpdateNextExpirationTick(v33, v53);
    }
    return v15;
  }
  if ( byte_1C0221743 < 0 )
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"path (IPNG)");
  return 0LL;
}
