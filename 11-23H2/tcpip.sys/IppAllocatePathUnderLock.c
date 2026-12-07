/*
 * XREFs of IppAllocatePathUnderLock
 * Callers:
 *     IppFindOrCreatePath
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CarAcquireCacheAwareReference
 *     IppPrunePathSetUnderLock
 *     IppSetRouteInPath
 *     IppTimerUpdateNextExpirationTick
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     PplpLazyInitializeLookasideList
 *     RngGetBufferRngPoolUnderLock
 */

__int64 __fastcall IppAllocatePathUnderLock(
        __int64 a1,
        int a2,
        const void *a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  PVOID v13; // rax
  __int64 v14; // r8
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r8
  bool v18; // zf
  unsigned int v19; // r15d
  __int64 *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  _DWORD *v24; // rdi
  unsigned int v25; // eax
  __int64 v26; // rcx
  _DWORD *v27; // rdi
  int v28; // r10d
  __int64 v29; // r9
  int v30; // ecx
  __int64 v31; // rdx
  unsigned __int64 v32; // rsi
  int v33; // ecx
  __int64 v34; // rdi
  __int64 v35; // rdx
  char *v36; // r12
  __int64 v37; // rdx
  unsigned int v38; // eax
  __int64 v39; // rbx
  __int64 v40; // rcx
  unsigned int v41; // eax
  int v42; // edi
  unsigned int v43; // edx
  unsigned int v44; // ecx
  int v45; // eax
  unsigned int v47; // edi
  int v48; // esi
  int v49; // eax
  unsigned int v50; // edi
  int v51; // esi
  unsigned int v52; // edx
  int v53; // ecx
  __int16 v54; // [rsp+30h] [rbp-38h] BYREF
  __int16 v55; // [rsp+38h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]

  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 20128LL);
  v12 = v11 + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
  if ( !*(_BYTE *)(v12 + 176) )
  {
    PplpLazyInitializeLookasideList(v11, v12 + 64);
  }
  v13 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v12 + 64));
  v15 = (__int64)v13;
  if ( v13 )
  {
    memset(v13, 0, 0xC0uLL);
    *(_DWORD *)(v15 + 80) = 1;
    _InterlockedAdd((volatile signed __int32 *)(v15 + 80), 1u);
    *(_DWORD *)(v15 + 76) = 1634758729;
    v16 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v15 + 84) = (v16 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v16) >> 1)) >> 8;
    v17 = a4[4];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v17
                                      + (unsigned int)(*(_DWORD *)(v17 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v17 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 24), 2uLL);
    }
    v18 = IpRssUseLocalHashContext == 0;
    *(_QWORD *)(v15 + 16) = v15 + 192;
    v19 = 4;
    *(_QWORD *)v15 = a4;
    v20 = (__int64 *)a4[2];
    v54 = 0;
    v55 = 0;
    v21 = *v20;
    v22 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 28LL);
    if ( v18 )
    {
      v23 = (*(__int64 (__fastcall **)(__int64, __int64, const void *, _QWORD, _WORD))IpRssHash)(v22, v21, a3, 0LL, 0);
    }
    else
    {
      v47 = 4;
      if ( (_WORD)v22 != 2 )
      {
        v47 = 16;
      }
      v48 = RtlComputeToeplitzHash((__int64)&IpRssToeplitzHashContext, v21, v47, v47);
      v49 = RtlComputeToeplitzHash((__int64)&IpRssToeplitzHashContext, (__int64)a3, v47, 0LL);
      v50 = 2 * v47;
      v51 = RtlComputeToeplitzHash((__int64)&IpRssToeplitzHashContext, (__int64)&v54, 2LL, v50) ^ v49 ^ v48;
      v23 = v51 ^ RtlComputeToeplitzHash((__int64)&IpRssToeplitzHashContext, (__int64)&v55, 2LL, v50 + 2);
    }
    *(_DWORD *)(v15 + 12) = v23;
    memmove(*(void **)(v15 + 16), a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v24 = (_DWORD *)a4[1];
    v25 = (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v24 + 40LL) + 168LL))(*(_QWORD *)(v15 + 16)) << 28;
    v26 = v25 >> 28;
    if ( (unsigned int)v26 <= 1 )
    {
      v27 = v24 + 2;
    }
    else if ( (unsigned int)v26 < 0xE )
    {
      v27 = &v24[v26 + 196];
    }
    else
    {
      v27 = *(_DWORD **)v24;
    }
    v28 = 1701736521;
    v29 = a5;
    v30 = v25 | *v27 & 0xFFFFFFF;
    *(_DWORD *)(v15 + 40) = a2;
    *(_DWORD *)(v15 + 8) = v30;
    v31 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v32 = (v31 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v31) >> 1)) >> 8;
    *(_DWORD *)(v15 + 88) = v32 - 2;
    if ( *(_DWORD *)a5 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a5 + 32), 1);
    }
    else if ( *(_DWORD *)a5 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a5 + 4), 1u);
    }
    *(_QWORD *)(v15 + 168) = v29;
    if ( *(_DWORD *)v29 == v28 )
    {
      v33 = *(_DWORD *)(*(_QWORD *)(v29 + 16) + 84LL);
    }
    else
    {
      v33 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 19729LL) != 0 ? 0xFFFF : 1500;
    }
    *(_DWORD *)(v15 + 92) = v33;
    *(_DWORD *)(v15 + 96) = 0;
    *(_DWORD *)(v15 + 24) = a7;
    *(_DWORD *)(v15 + 32) = v32 - 1;
    *(_DWORD *)(v15 + 28) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)(v15 + 128));
    KeInitializeSpinLock((PKSPIN_LOCK)(v15 + 104));
    *(_BYTE *)(v15 + 72) = 1;
    v34 = *(_QWORD *)(a1 + 40) + 22968LL;
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 40) + 22984LL));
    if ( !TcpipGlobalDisableRandomFlowLabel && *(int **)(a1 + 40) == &Ipv6Global )
    {
      RngGetBufferRngPoolUnderLock(v34, v35, (char *)(v15 + 184));
    }
    v36 = (char *)(v15 + 100);
    do
    {
      v37 = *(unsigned int *)(v34 + 8);
      v38 = v19;
      if ( v19 >= *(_DWORD *)(v34 + 12) - (int)v37 )
      {
        v38 = *(_DWORD *)(v34 + 12) - v37;
      }
      v39 = v38;
      memmove(v36, (const void *)(*(_QWORD *)v34 + v37), v38);
      v40 = *(unsigned int *)(v34 + 12);
      v19 -= v39;
      *(_DWORD *)(v34 + 8) += v39;
      v36 += v39;
      if ( *(_DWORD *)(v34 + 8) == (_DWORD)v40 )
      {
        SystemPrng(*(_QWORD *)v34, v40);
        *(_DWORD *)(v34 + 8) = 0;
      }
    }
    while ( v19 );
    KeReleaseSpinLock((PKSPIN_LOCK)(v34 + 16), NewIrql);
    if ( a6 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a6 + 32), 1u);
    }
    IppSetRouteInPath(v15, a6);
    v41 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *(_QWORD *)(v15 + 16),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1152),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v15 + 48),
      v41 | 0x80000000LL,
      0LL);
    if ( *(_DWORD *)(a1 + 1172) >= (unsigned int)(2 * *(_DWORD *)(a1 + 1092)) )
    {
      IppPrunePathSetUnderLock(a1, a1 + 768, 2u);
    }
    v42 = 8;
    if ( *(_DWORD *)(a1 + 1172) > (unsigned int)(4 * *(_DWORD *)(a1 + 1176)) )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1152)) )
        {
          break;
        }
        --v42;
        if ( *(_DWORD *)(a1 + 1172) <= (unsigned int)(4 * *(_DWORD *)(a1 + 1176)) )
        {
          break;
        }
      }
      while ( v42 );
    }
    v43 = *(_DWORD *)(a1 + 1092);
    v44 = *(_DWORD *)(a1 + 1172);
    if ( v44 >= 2 * v43 )
    {
      v45 = 2;
    }
    else
    {
      v45 = v44 >= v43;
    }
    if ( *(_DWORD *)(a1 + 1180) || v45 == 2 )
    {
      v52 = v32 + 1;
      if ( (_DWORD)v32 == -1 )
      {
        v52 = 1;
      }
    }
    else
    {
      if ( v45 != 1 )
      {
        return v15;
      }
      v52 = v32 + 60;
      if ( (_DWORD)v32 == -60 )
      {
        v52 = 1;
      }
    }
    v53 = *(_DWORD *)(a1 + 1088);
    if ( !v53 || (int)(v52 - v53) < 0 )
    {
      *(_DWORD *)(a1 + 1088) = v52;
      IppTimerUpdateNextExpirationTick(v32, v52);
    }
    return v15;
  }
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"path (IPNG)");
  }
  return 0LL;
}
