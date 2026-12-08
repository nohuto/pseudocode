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
  unsigned int v3; // r15d
  unsigned __int64 v4; // rsi
  _KPROCESS *AnyMultiplexedVm; // rax
  int v6; // edx
  int v7; // r8d
  __int64 v8; // r9
  __int64 v9; // rdi
  unsigned __int64 v10; // r14
  __int64 v11; // r13
  __int64 v12; // rbx
  unsigned __int8 v13; // r12
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // r14
  __int64 v16; // rcx
  char WsleContents; // al
  __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  int v20; // r13d
  bool v21; // zf
  unsigned __int64 ContainingPageTable; // rax
  unsigned __int8 v24; // [rsp+20h] [rbp-128h]
  __int64 v25; // [rsp+28h] [rbp-120h]
  __int64 v26; // [rsp+30h] [rbp-118h]
  __int64 v27; // [rsp+38h] [rbp-110h]
  unsigned __int64 v28; // [rsp+40h] [rbp-108h]
  _QWORD v29[24]; // [rsp+50h] [rbp-F8h] BYREF

  memset(v29, 0, 0xB8uLL);
  v3 = 0;
  v4 = 0LL;
  if ( a2 )
  {
    AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
  }
  else
  {
    AnyMultiplexedVm = (_KPROCESS *)MiGetSessionVm();
  }
  v9 = (__int64)AnyMultiplexedVm;
  v10 = v8 + ((((unsigned int)dword_140C6993C >> 12) + v6 + ((dword_140C6993C & 0xFFF) != 0)) << 12);
  v28 = v10;
  v11 = qword_140C65908;
  v12 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v26 = v12;
  v27 = qword_140C65908;
  LODWORD(v29[0]) = v7;
  WORD2(v29[0]) = 0;
  v29[2] = 0LL;
  LODWORD(v29[1]) = 20;
  v29[3] = 0LL;
  v13 = MiLockWorkingSetShared(AnyMultiplexedVm);
  v24 = v13;
  if ( dword_140C65940 )
  {
    while ( 1 )
    {
      v14 = v10 + (v3 << 12);
      v15 = v12 + 8LL * v3;
      v25 = *(_QWORD *)(v11 + 8LL * v3 + 48);
      if ( v4 )
      {
        if ( (v15 & 0xFFF) != 0 )
        {
          goto LABEL_9;
        }
        MiFlushTbList((__int64)v29);
        MiUnlockPageTableInternal(v9, v4);
      }
      v4 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal(v9, v4, 0);
LABEL_9:
      if ( MI_READ_PTE_LOCK_FREE(v12 + 8LL * v3) )
      {
        WsleContents = MiGetWsleContents(v16, v14);
        MiWriteWsle(v18, v14, WsleContents & 0xF0 | 0xA);
        v19 = ZeroPte;
        v20 = 0;
        if ( MiPteInShadowRange(v15) )
        {
          if ( MiPteHasShadow() )
          {
            v20 = 1;
            if ( !HIBYTE(word_140C66DBC) )
            {
              v21 = (ZeroPte & 1) == 0;
LABEL_16:
              if ( !v21 )
              {
                v19 = ZeroPte | 0x8000000000000000uLL;
              }
            }
          }
          else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
            v21 = (ZeroPte & 1) == 0;
            goto LABEL_16;
          }
        }
        *(_QWORD *)v15 = v19;
        if ( v20 )
        {
          MiWritePteShadow(v15);
        }
        MiInsertTbFlushEntry((__int64)v29, v14, 1LL, 0);
        MiLockAndDecrementShareCount((struct _KTHREAD *)(48 * v25 - 0x220000000000LL), 0);
        ContainingPageTable = MiGetContainingPageTable(v15);
        MiLockAndDecrementShareCount((struct _KTHREAD *)(48 * ContainingPageTable - 0x220000000000LL), 0);
        v12 = v26;
        v11 = v27;
      }
      v10 = v28;
      if ( ++v3 >= dword_140C65940 )
      {
        v13 = v24;
        break;
      }
    }
  }
  MiFlushTbList((__int64)v29);
  if ( v4 )
  {
    MiUnlockPageTableInternal(v9, v4);
  }
  return MiUnlockWorkingSetShared(v9, v13);
}
