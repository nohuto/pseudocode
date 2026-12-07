/*
 * XREFs of MiUnmapLegacyAwePage
 * Callers:
 *     MiFreePhysicalPages
 * Callees:
 *     MiDecrementAweMapCount
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdateAwePageTable
 *     MiWritePteShadow
 */

__int64 __fastcall MiUnmapLegacyAwePage(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 *v5; // r14
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  int v9; // ebp
  bool v10; // zf
  unsigned __int8 v13; // [rsp+68h] [rbp+10h]
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0LL;
  v5 = &KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26];
  v6 = *(_QWORD *)(48 * a2 - 0x21FFFFFFFFF8LL);
  v7 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v13 = MiLockWorkingSetShared((__int64)v5);
  MiLockPageTableInternal((__int64)v5, v7, 0);
  v8 = ZeroPte;
  v9 = 0;
  if ( MiPteInShadowRange(v6) )
  {
    if ( MiPteHasShadow() )
    {
      v9 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_9;
      }
      v10 = (ZeroPte & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_9;
      }
      v10 = (ZeroPte & 1) == 0;
    }
    if ( !v10 )
    {
      v8 = ZeroPte | 0x8000000000000000uLL;
    }
  }
LABEL_9:
  *(_QWORD *)v6 = v8;
  if ( v9 )
  {
    MiWritePteShadow(v6, v8);
  }
  MiUpdateAwePageTable(v7, -1LL, -1);
  MiInsertTbFlushEntry(a3, (__int64)(v6 << 25) >> 16, 1LL, 0);
  MiUnlockPageTableInternal((__int64)v5, v7);
  MiUnlockWorkingSetShared((__int64)v5, v13);
  MiDecrementAweMapCount(a1, a2, &v14, 0);
  return 0LL;
}
