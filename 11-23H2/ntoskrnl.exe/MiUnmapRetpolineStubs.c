/*
 * XREFs of MiUnmapRetpolineStubs
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiFlushTbList
 *     MiGetAnyMultiplexedVm
 *     MiGetContainingPageTable
 *     MiGetSessionVm
 *     MiGetWsleContents
 *     MiInsertTbFlushEntry
 *     MiLockAndDecrementShareCount
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWritePteShadow
 *     MiWriteWsle
 */

__int64 __fastcall MiUnmapRetpolineStubs(__int64 a1, int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // r15d
  unsigned __int64 v6; // rsi
  __int64 v7; // rdx
  char *AnyMultiplexedVm; // rax
  int v9; // edx
  int v10; // r8d
  __int64 v11; // r9
  __int64 v12; // rdi
  unsigned __int64 v13; // r14
  __int64 v14; // r13
  __int64 v15; // rbx
  char v16; // r12
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // r14
  __int64 v19; // rcx
  char WsleContents; // al
  __int64 v21; // rcx
  unsigned __int64 v22; // rbx
  int v23; // r13d
  bool v24; // zf
  unsigned __int64 ContainingPageTable; // rax
  __int64 v26; // rdx
  char v28; // [rsp+20h] [rbp-128h]
  __int64 v29; // [rsp+28h] [rbp-120h]
  __int64 v30; // [rsp+30h] [rbp-118h]
  __int64 v31; // [rsp+38h] [rbp-110h]
  unsigned __int64 v32; // [rsp+40h] [rbp-108h]
  _QWORD v33[24]; // [rsp+50h] [rbp-F8h] BYREF

  memset(v33, 0, 0xB8uLL);
  v5 = 0;
  v6 = 0LL;
  v7 = *(_DWORD *)(a1 + 64) >> 12;
  if ( a2 )
  {
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(1, v7, 0LL, *(_QWORD *)(a1 + 48));
  }
  else
  {
    AnyMultiplexedVm = (char *)MiGetSessionVm(v4, v7, 2LL);
  }
  v12 = (__int64)AnyMultiplexedVm;
  v13 = v11 + ((((unsigned int)dword_140C6993C >> 12) + v9 + ((dword_140C6993C & 0xFFF) != 0)) << 12);
  v32 = v13;
  v14 = qword_140C65908;
  v15 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v30 = v15;
  v31 = qword_140C65908;
  LODWORD(v33[0]) = v10;
  WORD2(v33[0]) = 0;
  v33[2] = 0LL;
  LODWORD(v33[1]) = 20;
  v33[3] = 0LL;
  v16 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
  v28 = v16;
  if ( dword_140C65940 )
  {
    while ( 1 )
    {
      v17 = v13 + (v5 << 12);
      v18 = v15 + 8LL * v5;
      v29 = *(_QWORD *)(v14 + 8LL * v5 + 48);
      if ( v6 )
      {
        if ( (v18 & 0xFFF) != 0 )
        {
          goto LABEL_9;
        }
        MiFlushTbList(v33);
        MiUnlockPageTableInternal(v12, v6);
      }
      v6 = ((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal(v12, v6, 0);
LABEL_9:
      if ( MI_READ_PTE_LOCK_FREE(v15 + 8LL * v5) )
      {
        WsleContents = MiGetWsleContents(v19, v17);
        MiWriteWsle(v21, v17, WsleContents & 0xF0 | 0xA);
        v22 = ZeroPte;
        v23 = 0;
        if ( MiPteInShadowRange(v18) )
        {
          if ( MiPteHasShadow() )
          {
            v23 = 1;
            if ( !HIBYTE(word_140C66DBC) )
            {
              v24 = (ZeroPte & 1) == 0;
LABEL_16:
              if ( !v24 )
              {
                v22 = ZeroPte | 0x8000000000000000uLL;
              }
            }
          }
          else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
            v24 = (ZeroPte & 1) == 0;
            goto LABEL_16;
          }
        }
        *(_QWORD *)v18 = v22;
        if ( v23 )
        {
          MiWritePteShadow(v18, v22);
        }
        MiInsertTbFlushEntry((__int64)v33, v17, 1LL, 0);
        MiLockAndDecrementShareCount(48 * v29 - 0x220000000000LL, 0);
        ContainingPageTable = MiGetContainingPageTable(v18);
        MiLockAndDecrementShareCount(48 * ContainingPageTable - 0x220000000000LL, 0);
        v15 = v30;
        v14 = v31;
      }
      v13 = v32;
      if ( ++v5 >= dword_140C65940 )
      {
        v16 = v28;
        break;
      }
    }
  }
  MiFlushTbList(v33);
  if ( v6 )
  {
    MiUnlockPageTableInternal(v12, v6);
  }
  LOBYTE(v26) = v16;
  return MiUnlockWorkingSetShared(v12, v26);
}
