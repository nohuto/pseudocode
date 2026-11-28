/*
 * XREFs of IppAllocatePathUnderLock @ 0x1C00850BC
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppPrunePathSetUnderLock @ 0x1C0177A98 (IppPrunePathSetUnderLock.c)
 */

PSLIST_ENTRY __fastcall IppAllocatePathUnderLock(
        __int64 a1,
        int a2,
        const void *a3,
        _SLIST_ENTRY *a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  __int64 v11; // rcx
  __int64 v12; // rdi
  PSLIST_ENTRY v13; // r14
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(__int64, __int64, __int64, __int64); // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int64 v19; // kr00_8
  __int64 v20; // rdx
  _SLIST_ENTRY *Next; // r8
  bool v22; // zf
  unsigned int v23; // r12d
  _SLIST_ENTRY *v24; // rax
  _SLIST_ENTRY *v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  _DWORD *v28; // rdi
  unsigned int v29; // eax
  __int64 v30; // rcx
  _DWORD *v31; // rdi
  int v32; // r11d
  __int64 v33; // r10
  int v34; // ecx
  __int64 v35; // rdx
  unsigned __int64 v36; // rsi
  int v37; // ecx
  __int64 v38; // rdi
  KSPIN_LOCK *v39; // r13
  __int64 v40; // rdx
  char *v41; // r15
  unsigned int v42; // eax
  __int64 v43; // rbx
  __int64 v44; // rax
  __int64 v45; // rbx
  _SLIST_ENTRY *v46; // rcx
  bool v47; // cl
  unsigned int v48; // eax
  int v49; // edi
  unsigned int v50; // edx
  unsigned int v51; // ecx
  int v52; // eax
  __int64 v54; // rdx
  char *v55; // r13
  unsigned int v56; // r15d
  unsigned int v57; // eax
  __int64 v58; // rbx
  __int64 v59; // rax
  unsigned int v60; // edi
  int v61; // esi
  int v62; // eax
  unsigned int v63; // edi
  int v64; // esi
  unsigned int v65; // edx
  _SLIST_ENTRY *v66; // rax
  unsigned int v67; // edx
  int v68; // ecx
  __int16 v69; // [rsp+30h] [rbp-38h] BYREF
  __int16 v70; // [rsp+38h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]

  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 20128LL);
  v12 = ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7) + v11 + 64;
  if ( !*(_BYTE *)(v12 + 112) )
    PplpLazyInitializeLookasideList(v11, v12);
  ++*(_DWORD *)(v12 + 20);
  v13 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v12);
  if ( v13
    || (v14 = *(unsigned int *)(v12 + 44),
        v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v12 + 48),
        v16 = *(unsigned int *)(v12 + 40),
        v17 = *(unsigned int *)(v12 + 36),
        ++*(_DWORD *)(v12 + 24),
        (v13 = (PSLIST_ENTRY)v15(v17, v14, v16, v12)) != 0LL) )
  {
    memset(v13, 0, 0xC0uLL);
    LODWORD(v13[5].Next) = 1;
    _InterlockedAdd((volatile signed __int32 *)&v13[5], 1u);
    v19 = MEMORY[0xFFFFF78000000008];
    *((_DWORD *)&v13[4].Next + 3) = 1634758729;
    v20 = (v19 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    HIDWORD(v13[5].Next) = (v20 + ((v19 / 0x2710 - v20) >> 1)) >> 8;
    Next = a4[2].Next;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)((char *)Next->Next
                                      + (unsigned int)(LODWORD(Next[1].Next)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(Next[1].Next)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)&Next[1].Next + 1, 2uLL);
    v22 = IpRssUseLocalHashContext == 0;
    v13[1].Next = v13 + 12;
    v23 = 4;
    v13->Next = a4;
    v24 = a4[1].Next;
    v69 = 0;
    v70 = 0;
    v25 = v24->Next;
    v26 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 28LL);
    if ( v22 )
    {
      v27 = (*(__int64 (__fastcall **)(__int64, _SLIST_ENTRY *, const void *, _QWORD, _WORD))IpRssHash)(
              v26,
              v25,
              a3,
              0LL,
              0);
    }
    else
    {
      v60 = 4;
      if ( (_WORD)v26 != 2 )
        v60 = 16;
      v61 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v25, v60, v60);
      v62 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, a3, v60, 0LL);
      v63 = 2 * v60;
      v64 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, &v69, 2LL, v63) ^ v62 ^ v61;
      v27 = v64 ^ RtlComputeToeplitzHash(&IpRssToeplitzHashContext, &v70, 2LL, v63 + 2);
    }
    *((_DWORD *)&v13->Next + 3) = v27;
    memmove(v13[1].Next, a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v28 = (_DWORD *)*((_QWORD *)&a4->Next + 1);
    v29 = (*(unsigned int (__fastcall **)(_SLIST_ENTRY *))(*(_QWORD *)(*(_QWORD *)v28 + 40LL) + 168LL))(v13[1].Next) << 28;
    v30 = v29 >> 28;
    if ( (unsigned int)v30 <= 1 )
    {
      v31 = v28 + 2;
    }
    else if ( (unsigned int)v30 < 0xE )
    {
      v31 = &v28[v30 + 194];
    }
    else
    {
      v31 = *(_DWORD **)v28;
    }
    v32 = 1701736521;
    v33 = a5;
    v34 = v29 | *v31 & 0xFFFFFFF;
    *((_DWORD *)&v13[2].Next + 2) = a2;
    *((_DWORD *)&v13->Next + 2) = v34;
    v35 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v36 = (v35 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v35) >> 1)) >> 8;
    *((_DWORD *)&v13[5].Next + 2) = v36 - 2;
    if ( *(_DWORD *)a5 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a5 + 32), 1);
    }
    else if ( *(_DWORD *)a5 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a5 + 4), 1u);
    }
    *((_QWORD *)&v13[10].Next + 1) = v33;
    if ( *(_DWORD *)v33 == v32 )
      v37 = *(_DWORD *)(*(_QWORD *)(v33 + 16) + 84LL);
    else
      v37 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 19728LL) != 0 ? 0xFFFF : 1500;
    *((_DWORD *)&v13[5].Next + 3) = v37;
    LODWORD(v13[6].Next) = 0;
    *((_DWORD *)&v13[1].Next + 2) = a7;
    LODWORD(v13[2].Next) = v36 - 1;
    *((_DWORD *)&v13[1].Next + 3) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)&v13[8]);
    KeInitializeSpinLock((PKSPIN_LOCK)&v13[6].Next + 1);
    *((_BYTE *)&v13[4].Next + 8) = 1;
    v38 = *(_QWORD *)(a1 + 40);
    v39 = (KSPIN_LOCK *)(v38 + 22976);
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v38 + 22976));
    if ( !TcpipGlobalDisableRandomFlowLabel && *(int **)(a1 + 40) == &Ipv6Global )
    {
      v54 = *(unsigned int *)(v38 + 22968);
      v55 = (char *)(&v13[11].Next + 1);
      v56 = 4;
      do
      {
        v57 = v56;
        if ( v56 >= *(_DWORD *)(v38 + 22972) - (int)v54 )
          v57 = *(_DWORD *)(v38 + 22972) - v54;
        v58 = v57;
        memmove(v55, (const void *)(*(_QWORD *)(v38 + 22960) + v54), v57);
        v56 -= v58;
        v59 = *(unsigned int *)(v38 + 22972);
        v54 = (unsigned int)(v58 + *(_DWORD *)(v38 + 22968));
        v55 += v58;
        *(_DWORD *)(v38 + 22968) = v54;
        if ( (_DWORD)v54 == (_DWORD)v59 )
        {
          SystemPrng(*(_QWORD *)(v38 + 22960), v59);
          *(_DWORD *)(v38 + 22968) = 0;
          v54 = 0LL;
        }
      }
      while ( v56 );
      v39 = (KSPIN_LOCK *)(v38 + 22976);
    }
    v40 = *(unsigned int *)(v38 + 22968);
    v41 = (char *)&v13[6].Next + 4;
    do
    {
      v42 = v23;
      if ( v23 >= *(_DWORD *)(v38 + 22972) - (int)v40 )
        v42 = *(_DWORD *)(v38 + 22972) - v40;
      v43 = v42;
      memmove(v41, (const void *)(*(_QWORD *)(v38 + 22960) + v40), v42);
      v23 -= v43;
      v44 = *(unsigned int *)(v38 + 22972);
      v40 = (unsigned int)(v43 + *(_DWORD *)(v38 + 22968));
      v41 += v43;
      *(_DWORD *)(v38 + 22968) = v40;
      if ( (_DWORD)v40 == (_DWORD)v44 )
      {
        SystemPrng(*(_QWORD *)(v38 + 22960), v44);
        *(_DWORD *)(v38 + 22968) = 0;
        v40 = 0LL;
      }
    }
    while ( v23 );
    KeReleaseSpinLock(v39, NewIrql);
    v45 = a6;
    if ( a6 )
      _InterlockedAdd((volatile signed __int32 *)(a6 + 32), 1u);
    v46 = v13[10].Next;
    if ( v46 == (_SLIST_ENTRY *)a6 )
    {
      if ( a6 )
        IppDereferenceRoute(a6);
    }
    else
    {
      if ( v46 )
      {
        v65 = *((_DWORD *)&v13[9].Next + 2);
        if ( v65 )
        {
          if ( !*((_BYTE *)&v13[4].Next + 8) )
          {
            v66 = v13[10].Next;
            if ( !HIDWORD(v46[7].Next) && v65 > *((_DWORD *)&v46[7].Next + 2) )
            {
              --HIDWORD(v46[8].Next);
              ++LODWORD(v13[10].Next[8].Next);
              v66 = v13[10].Next;
            }
            *((_BYTE *)&v13[4].Next + 8) = 1;
            v46 = v66;
          }
          *((_BYTE *)&v13[4].Next + 9) = 0;
          --*((_DWORD *)&v46[7].Next + 3);
          v46 = v13[10].Next;
        }
        IppDereferenceRoute((__int64)v46);
      }
      v13[10].Next = (_SLIST_ENTRY *)a6;
      v47 = a6
         && (!*((_DWORD *)&v13[9].Next + 2) || (++*(_DWORD *)(a6 + 124), (v45 = (__int64)v13[10].Next) != 0))
         && *(_QWORD *)(v45 + 144) == 0LL;
      *((_BYTE *)&v13[2].Next + 9) = (4 * v47) | *((_BYTE *)&v13[2].Next + 9) & 0xFB;
    }
    v48 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            v13[1].Next,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1152),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v13[3],
      v48 | 0x80000000LL,
      0LL);
    if ( *(_DWORD *)(a1 + 1172) >= (unsigned int)(2 * *(_DWORD *)(a1 + 1092)) )
      IppPrunePathSetUnderLock(a1, a1 + 768, 2LL);
    v49 = 8;
    if ( *(_DWORD *)(a1 + 1172) > (unsigned int)(4 * *(_DWORD *)(a1 + 1176)) )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1152)) )
          break;
        --v49;
        if ( *(_DWORD *)(a1 + 1172) <= (unsigned int)(4 * *(_DWORD *)(a1 + 1176)) )
          break;
      }
      while ( v49 );
    }
    v50 = *(_DWORD *)(a1 + 1092);
    v51 = *(_DWORD *)(a1 + 1172);
    if ( v51 >= 2 * v50 )
      v52 = 2;
    else
      v52 = v51 >= v50;
    if ( *(_DWORD *)(a1 + 1180) || v52 == 2 )
    {
      v67 = v36 + 1;
      if ( (_DWORD)v36 == -1 )
        v67 = 1;
    }
    else
    {
      if ( v52 != 1 )
        return v13;
      v67 = v36 + 60;
      if ( (_DWORD)v36 == -60 )
        v67 = 1;
    }
    v68 = *(_DWORD *)(a1 + 1088);
    if ( !v68 || (int)(v67 - v68) < 0 )
    {
      *(_DWORD *)(a1 + 1088) = v67;
      IppTimerUpdateNextExpirationTick(v36, v67);
    }
    return v13;
  }
  if ( byte_1C0219083 < 0 )
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v18, L"path (IPNG)");
  return 0LL;
}
