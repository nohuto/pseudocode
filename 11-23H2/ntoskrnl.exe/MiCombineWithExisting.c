/*
 * XREFs of MiCombineWithExisting
 * Callers:
 *     MiConvertPrivateToProto
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED
 *     MI_WSLE_LOG_ACCESS
 *     MiConfirmCombinePageContents
 *     MiDecrementShareCount
 *     MiGetPfnPriority
 *     MiGetWsleContents
 *     MiIdentifyPfn
 *     MiInsertTbFlushEntry
 *     MiLockLeafPage
 *     MiLockProtoPoolPage
 *     MiMapSinglePage
 *     MiRebuildPageTableLeafAges
 *     MiRemoveWsle
 *     MiResolveProtoCombine
 *     MiSwizzleInvalidPte
 *     MiUnlockProtoPoolPage
 *     MiUpdatePfnPriority
 */

__int64 __fastcall MiCombineWithExisting(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  unsigned __int64 v6; // r13
  volatile __int64 *v8; // r12
  unsigned __int64 v9; // rsi
  __int64 v10; // r14
  __int64 *v11; // rbx
  __int64 v12; // rdi
  ULONG_PTR v13; // r15
  unsigned __int64 v14; // rdi
  BOOL v15; // ebx
  unsigned int PfnPriority; // eax
  __int64 *v17; // rsi
  __int64 v18; // rbx
  __int64 v19; // rcx
  char WsleContents; // di
  int v21; // r15d
  BOOL v22; // eax
  __int64 v23; // rbx
  __int64 v24; // rbx
  char v25; // r9
  __int64 v26; // rdi
  __int64 v27; // rcx
  ULONG_PTR v28; // rbx
  __int64 v30; // [rsp+30h] [rbp-69h] BYREF
  __int64 *v31; // [rsp+38h] [rbp-61h] BYREF
  __int64 v32; // [rsp+40h] [rbp-59h]
  __int64 v33; // [rsp+48h] [rbp-51h] BYREF
  __int64 v34; // [rsp+50h] [rbp-49h]
  __int64 *v35; // [rsp+58h] [rbp-41h]
  unsigned __int64 v36; // [rsp+60h] [rbp-39h]
  __int64 v37; // [rsp+68h] [rbp-31h]
  __int128 v38; // [rsp+70h] [rbp-29h] BYREF
  __int128 v39; // [rsp+80h] [rbp-19h]
  __int128 *v40; // [rsp+90h] [rbp-9h] BYREF
  int v41; // [rsp+98h] [rbp-1h]
  int v42; // [rsp+9Ch] [rbp+3h]

  v4 = *(_QWORD *)(a2 + 16);
  v30 = *(_QWORD *)(a1 + 112);
  v6 = v4 & 0xFFFFFFFFFFFFF000uLL;
  v40 = (__int128 *)a4;
  v37 = a2;
  v32 = a1;
  v38 = 0LL;
  v39 = 0LL;
  v8 = (volatile __int64 *)(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v33 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v8);
  v9 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v33) >> 12) & 0xFFFFFFFFFFLL;
  v36 = v9;
  v10 = 48 * v9 - 0x220000000000LL;
  v11 = (__int64 *)(a3 + 32);
  v31 = *(__int64 **)a1;
  v35 = v11;
  v34 = MiLockProtoPoolPage((unsigned __int64)v11, 0LL);
  v12 = v34;
  if ( !v34 )
  {
    return 0LL;
  }
  v13 = MiLockLeafPage(v11, 0);
  if ( v13 )
  {
    v14 = *(_QWORD *)(v32 + 96);
    MiMapSinglePage(v14, v9, -1073741808, 0);
    MiMapSinglePage(v14 + 4096, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v13 + 0x220000000000LL) >> 4), -1073741808, 0);
    v15 = MiConfirmCombinePageContents(v32, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v13 + 0x220000000000LL) >> 4), *v31);
    *(_QWORD *)(((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = ZeroPte;
    *(_QWORD *)((((v14 + 4096) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = ZeroPte;
    if ( v15 )
    {
      PfnPriority = MiGetPfnPriority(v10);
      MiUpdatePfnPriority(v13, PfnPriority, 0LL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockProtoPoolPage(v34, 0x11u);
    if ( v15 )
    {
      if ( dword_140C680A8 )
      {
        MI_WSLE_LOG_ACCESS(v30, (unsigned __int64)v8);
      }
      v17 = v35;
      v18 = MiSwizzleInvalidPte(((_QWORD)v35 << 16) | 0x400LL) | 0x800;
      LODWORD(v31) = 0;
      WsleContents = MiGetWsleContents(v19, v6);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v31);
        }
        while ( *(__int64 *)(v10 + 24) < 0 );
      }
      if ( (*(_QWORD *)(v10 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1 && *(_WORD *)(v10 + 32) == 1 )
      {
        if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x8000001) != 0 )
        {
          v21 = 1;
          v38 = 0LL;
          v39 = 0LL;
          MiIdentifyPfn(v36, &v38);
        }
        else
        {
          v21 = 0;
        }
        v22 = MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED(v8, v18, 2);
        v23 = *(_QWORD *)(v10 + 40);
        *(_QWORD *)(v10 + 24) |= 0x4000000000000000uLL;
        *(_BYTE *)(v10 + 34) |= 7u;
        v24 = v23 & 0xFFFFFFFFFFLL;
        _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        *(_QWORD *)(v37 + 16) = v10;
        if ( v22 )
        {
          MiInsertTbFlushEntry((__int64)v40, v6, 1LL, 0);
        }
        v25 = WsleContents;
        v26 = v30;
        MiRemoveWsle(v30, v6, 1LL, v25, 10, 1);
        MiRebuildPageTableLeafAges(v27, v6);
        v28 = 48 * v24 - 0x220000000000LL;
        LODWORD(v30) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v28 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v30);
          }
          while ( *(__int64 *)(v28 + 24) < 0 );
        }
        MiDecrementShareCount(v28);
        _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiResolveProtoCombine((unsigned __int64)v8, v26, v17);
        if ( v21 )
        {
          v42 = 0;
          v40 = &v38;
          *((_QWORD *)&v39 + 1) = v17;
          v41 = 32;
          EtwTraceKernelEvent((__int64)&v40, 1u, 0x28000001u, 634, 289413892);
        }
        ++**(_QWORD **)(v32 + 104);
        return 0LL;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  else
  {
    MiUnlockProtoPoolPage(v12, 0x11u);
  }
  return 3221225496LL;
}
