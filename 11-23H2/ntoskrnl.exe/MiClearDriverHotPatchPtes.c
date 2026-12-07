/*
 * XREFs of MiClearDriverHotPatchPtes
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiDecrementShareCount
 *     MiFlushTbList
 *     MiGetAnyMultiplexedVm
 *     MiGetSystemRegionType
 *     MiGetWsleContents
 *     MiInsertTbFlushEntry
 *     MiLockNestedPageAtDpcInline
 *     MiLockPageTableInternal
 *     MiLockProtoPoolPage
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiUnlockPageTableInternal
 *     MiUnlockProtoPoolPage
 *     MiUnlockWorkingSetShared
 *     MiUpdatePageFileHighInPte
 *     MiWritePteShadow
 *     MiWriteWsle
 */

__int64 __fastcall MiClearDriverHotPatchPtes(__int64 a1)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // r13
  char *AnyMultiplexedVm; // r12
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rsi
  int v7; // r8d
  unsigned __int8 v8; // bl
  unsigned int v9; // ecx
  unsigned __int8 v10; // al
  unsigned __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  char WsleContents; // al
  __int64 v16; // rcx
  ULONG_PTR v17; // rdi
  unsigned __int64 v18; // rbx
  int v19; // r13d
  bool v20; // zf
  __int64 v21; // rdx
  __int64 v22; // rbx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // r9
  __int64 v27; // rdx
  int v28; // [rsp+38h] [rbp-D0h] BYREF
  int v29; // [rsp+3Ch] [rbp-CCh]
  __int64 v30; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+48h] [rbp-C0h]
  __int64 v32; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v33; // [rsp+58h] [rbp-B0h]
  _QWORD v34[24]; // [rsp+68h] [rbp-A0h] BYREF

  memset(v34, 0, 0xB8uLL);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = 0LL;
  v31 = 0LL;
  AnyMultiplexedVm = 0LL;
  v5 = 0LL;
  if ( (unsigned int)MiGetSystemRegionType(v2) == 1 )
  {
    v6 = *(_QWORD *)(a1 + 288);
    v7 = 1;
    v29 = 1;
    v8 = 0;
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 64);
    v29 = 0;
    v6 = ((v2 >> 9) & 0x7FFFFFFFF8LL) + 8LL * ((v9 >> 12) + ((v9 & 0xFFF) != 0)) - 0x98000000000LL;
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
    v10 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
    v7 = 0;
    v8 = v10;
  }
  LOBYTE(v28) = v8;
  v33 = v6 + 8LL * (((unsigned int)dword_140C6993C >> 12) + ((dword_140C6993C & 0xFFF) != 0));
  v34[3] = 0LL;
  LODWORD(v34[1]) = 20;
  v11 = (__int64)(v6 << 25) >> 16;
  if ( v6 < v33 )
  {
    while ( 1 )
    {
      if ( v7 )
      {
        if ( v3 )
        {
          if ( (v6 & 0xFFF) != 0 )
          {
            goto LABEL_14;
          }
          MiUnlockProtoPoolPage(v3, v8);
        }
        v12 = MiLockProtoPoolPage(v6, (unsigned __int8 *)&v28);
        v8 = v28;
        v31 = v12;
      }
      else
      {
        if ( v5 )
        {
          if ( (v6 & 0xFFF) != 0 )
          {
            goto LABEL_14;
          }
          MiFlushTbList(v34);
          MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v5);
        }
        v5 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiLockPageTableInternal((__int64)AnyMultiplexedVm, v5, 0);
      }
LABEL_14:
      v13 = MI_READ_PTE_LOCK_FREE(v6);
      v32 = v13;
      if ( !v13 )
      {
        goto LABEL_40;
      }
      if ( (v13 & 1) != 0 )
      {
        WsleContents = MiGetWsleContents(v14, v11);
        if ( (WsleContents & 0xF) == 9 )
        {
          LOBYTE(v16) = WsleContents & 0xF;
          MiWriteWsle(v16, v11, WsleContents & 0xF0 | 0xA);
        }
        MiInsertTbFlushEntry((__int64)v34, v11, 1LL, 0);
        v17 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v32) >> 12) & 0xFFFFFFFFFFLL)
            - 0x220000000000LL;
        LODWORD(v30) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v30);
          }
          while ( *(__int64 *)(v17 + 24) < 0 );
        }
        MiDecrementShareCount(v17);
      }
      else
      {
        v17 = MiLockTransitionLeafPageEx(v6, 0LL, 0);
      }
      v18 = ZeroPte;
      v19 = 0;
      if ( MiPteInShadowRange(v6) )
      {
        if ( MiPteHasShadow() )
        {
          v19 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            v20 = (ZeroPte & 1) == 0;
            goto LABEL_29;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v20 = (ZeroPte & 1) == 0;
LABEL_29:
          if ( !v20 )
          {
            v18 = ZeroPte | 0x8000000000000000uLL;
          }
        }
      }
      *(_QWORD *)v6 = v18;
      if ( v19 )
      {
        MiWritePteShadow(v6, v18);
      }
      v21 = *(_QWORD *)(v17 + 24);
      if ( (v21 & 0x3FFFFFFFFFFFFFFFLL) != 0 )
      {
        KeBugCheckEx(
          0x1Au,
          0x18951uLL,
          v6,
          0xAAAAAAAAAAAAAAABuLL * ((__int64)(v17 + 0x220000000000LL) >> 4),
          *(_QWORD *)(v17 + 24) & 0x3FFFFFFFFFFFFFFFLL);
      }
      *(_BYTE *)(v17 + 34) = *(_BYTE *)(v17 + 34) & 0xF8 | 6;
      *(_QWORD *)(v17 + 24) = v21 & 0xC000000000000000uLL | (v21 + 1) & 0x3FFFFFFFFFFFFFFFLL | 0x4000000000000000LL;
      v22 = 48 * (*(_QWORD *)(v17 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      MiLockNestedPageAtDpcInline(v22);
      *(_QWORD *)(v22 + 24) ^= (*(_QWORD *)(v22 + 24) ^ (*(_QWORD *)(v22 + 24) - 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v23 = *(_QWORD *)(v17 + 40) & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFELL;
      v20 = v29 == 0;
      *(_QWORD *)(v17 + 40) = v23;
      if ( !v20 )
      {
        *(_QWORD *)(v17 + 40) = v23 & 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)(v17 + 8) = 0LL;
      v24 = *(_QWORD *)(v17 + 16);
      if ( qword_140C65C00 && (v24 & 0x10) == 0 )
      {
        v24 &= ~qword_140C65C00;
      }
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v17 + 16), HIDWORD(v24));
      _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), v25);
      v8 = v28;
LABEL_40:
      v3 = v31;
      v6 += 8LL;
      v11 += 4096LL;
      if ( v6 >= v33 )
      {
        break;
      }
      v7 = v29;
    }
  }
  MiFlushTbList(v34);
  if ( v29 )
  {
    return MiUnlockProtoPoolPage(v3, v8);
  }
  MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v5);
  LOBYTE(v27) = v8;
  return MiUnlockWorkingSetShared(AnyMultiplexedVm, v27);
}
