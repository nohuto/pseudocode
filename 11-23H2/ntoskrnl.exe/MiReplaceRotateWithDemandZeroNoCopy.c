/*
 * XREFs of MiReplaceRotateWithDemandZeroNoCopy
 * Callers:
 *     MmRotatePhysicalView
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiDereferenceIoPages
 *     MiFlushTbList
 *     MiInsertTbFlushEntry
 *     MiIsProbeActive
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiPageTableLockIsContended
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUnmapFrameBuffer
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiReplaceRotateWithDemandZeroNoCopy(unsigned __int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v5; // rsi
  unsigned int IsProbeActive; // r14d
  __int64 v7; // rdi
  _KPROCESS *Process; // r13
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r15
  _KPROCESS *v11; // r13
  __int64 v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 *v16; // r12
  unsigned __int64 v17; // rdi
  unsigned __int8 v19; // [rsp+28h] [rbp-E0h]
  unsigned int v20; // [rsp+2Ch] [rbp-DCh]
  int v21; // [rsp+30h] [rbp-D8h]
  int v22; // [rsp+34h] [rbp-D4h] BYREF
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v24; // [rsp+40h] [rbp-C8h]
  _KPROCESS *v25; // [rsp+48h] [rbp-C0h]
  __int64 v26; // [rsp+50h] [rbp-B8h]
  _QWORD v27[24]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v28[44]; // [rsp+118h] [rbp+10h] BYREF

  v21 = a3;
  v5 = 0LL;
  v23 = 0LL;
  memset(v27, 0, 0xB8uLL);
  IsProbeActive = 0;
  v20 = 0;
  v7 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v9 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v24 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v10 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  WORD2(v27[0]) = 0;
  v11 = (_KPROCESS *)((char *)Process + 1664);
  v27[2] = 0LL;
  LODWORD(v27[1]) = 20;
  LODWORD(v27[0]) = 1;
  v27[3] = 0LL;
  v25 = v11;
  v19 = MiLockWorkingSetShared(v11);
  if ( v9 <= v24 )
  {
    v12 = 0LL;
    v26 = 0LL;
    while ( 1 )
    {
      if ( !v5 )
      {
        goto LABEL_6;
      }
      if ( (v9 & 0xFFF) == 0 )
      {
        break;
      }
LABEL_7:
      if ( !IsProbeActive )
      {
        IsProbeActive = MiIsProbeActive(v9, 1LL, 3);
      }
      if ( (unsigned int)MiUnmapFrameBuffer((unsigned __int64 *)v9, v21, IsProbeActive, &v23) )
      {
        IsProbeActive = 1;
      }
      if ( v23 != -1 )
      {
        if ( (_DWORD)v7 && (v13 = 2LL * (unsigned int)(v7 - 1), v14 = v28[2 * (unsigned int)(v7 - 1) + 1], v14 == v23) )
        {
          v15 = v14 + 1;
        }
        else
        {
          v15 = v23 + 1;
          v13 = 2LL * (unsigned int)v7;
          v7 = (unsigned int)(v7 + 1);
          v28[v13] = v23;
        }
        v28[v13 + 1] = v15;
      }
      MiInsertTbFlushEntry((__int64)v27, (__int64)((v9 << 25) - v12) >> 16, 1LL, 0);
      ++v20;
      v9 += 8LL;
      if ( (v9 & 0xFFF) == 0
        || v9 > v24
        || (_DWORD)v7 == 22
        || (v9 & 0x78) == 0
        && (MiWorkingSetIsContended((__int64)v11)
         || (unsigned int)MiPageTableLockIsContended((__int64)v11, v5)
         || KeShouldYieldProcessor()) )
      {
        MiFlushTbList((__int64)v27);
        if ( (_DWORD)v7 )
        {
          v16 = v28;
          do
          {
            MiDereferenceIoPages(1, *v16, v16[1] - *v16);
            v16 += 2;
            --v7;
          }
          while ( v7 );
          v11 = v25;
          v12 = v26;
        }
        v17 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v10) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        v22 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v22);
          }
          while ( *(__int64 *)(v17 + 24) < 0 );
        }
        *(_QWORD *)(v17 + 24) ^= (*(_QWORD *)(v17 + 24) ^ (*(_QWORD *)(v17 + 24) - v20)) & 0x3FFFFFFFFFFFFFFFLL;
        _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiUnlockPageTableInternal((__int64)v11, v5);
        MiUnlockWorkingSetShared((__int64)v11, v19);
        if ( v9 > v24 )
        {
          return IsProbeActive != 0 ? 0x40000019 : 0;
        }
        v7 = 0LL;
        v10 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v20 = 0;
        v5 = 0LL;
        MiLockWorkingSetShared(v11);
      }
    }
    MiUnlockPageTableInternal((__int64)v11, v5);
LABEL_6:
    v5 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal((__int64)v11, v5, 0);
    goto LABEL_7;
  }
  return 0LL;
}
