/*
 * XREFs of MiMakePteClean
 * Callers:
 *     MiMoveDirtyBitsToPfns
 *     NtGetWriteWatch
 * Callees:
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiCaptureDirtyBitToPfn
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiPteInShadowRange
 *     MiReleasePageFileInfo
 *     MiRewritePteWithLockBit
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiMakePteClean(volatile __int64 *a1, __int64 a2)
{
  volatile __int64 v2; // rbx
  unsigned __int64 v5; // rbx
  int v6; // r14d
  unsigned __int64 v7; // rsi
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v2 = *a1;
  if ( MiPteInShadowRange((unsigned __int64)a1)
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v2 & 1) != 0
    && ((v2 & 0x20) == 0 || (v2 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v11 = *((_QWORD *)&Flink->Flink + (((unsigned __int64)a1 >> 3) & 0x1FF));
      if ( (v11 & 0x20) != 0 )
      {
        v2 |= 0x20uLL;
      }
      if ( (v11 & 0x42) != 0 )
      {
        v2 |= 0x42uLL;
      }
    }
  }
  v5 = v2 & 0xFFFFFFFFFFFFFFBDuLL;
  v14 = v5;
  v6 = 0;
  v7 = (__int64)((_QWORD)a1 << 25) >> 16;
  if ( v7 < 0xFFFFF68000000000uLL )
  {
    goto LABEL_3;
  }
  do
  {
    if ( v7 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
    ++v6;
    v7 = (__int64)(v7 << 25) >> 16;
  }
  while ( v7 >= 0xFFFFF68000000000uLL );
  if ( v6 )
  {
    MiRewritePteWithLockBit(
      (__int64)&KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26],
      a1,
      v14);
    MiInsertLargeTbFlushEntry(a2, v6, (unsigned __int64)a1);
  }
  else
  {
LABEL_3:
    MiWriteValidPteNewProtection((unsigned __int64)a1, v5);
    MiInsertTbFlushEntry(a2, v7, 1LL, 0);
  }
  v8 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v14) >> 12) & 0xFFFFFFFFFFLL)
     - 0x220000000000LL;
  v13 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v13);
    }
    while ( *(__int64 *)(v8 + 24) < 0 );
  }
  v9 = MiCaptureDirtyBitToPfn(v8);
  if ( v9 )
  {
    v12 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiReleasePageFileInfo(v12, v9, 1);
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
}
