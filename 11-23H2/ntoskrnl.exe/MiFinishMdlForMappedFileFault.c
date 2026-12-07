/*
 * XREFs of MiFinishMdlForMappedFileFault
 * Callers:
 *     MiResolveMappedFileFault
 * Callees:
 *     KeYieldProcessorEx
 *     MiAreChargesNeededToLockPage
 *     MiChargeForLockedPage
 *     MiEndingOffsetWithLock
 *     MiFlowThroughInsertNode
 *     MiPteInShadowRange
 *     MiReferenceControlAreaPfn
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiStartingOffset
 *     PsGetIoPriorityThread
 */

__int16 __fastcall MiFinishMdlForMappedFileFault(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, unsigned int a5)
{
  __int64 *v5; // r15
  __int64 v7; // r12
  __int64 v10; // r13
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // r14
  __int64 v17; // rbx
  unsigned int v18; // r8d
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rax
  unsigned int v21; // ecx
  unsigned __int64 v22; // r8
  char v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int16 result; // ax
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  int v30; // [rsp+70h] [rbp+8h] BYREF
  __int64 v31; // [rsp+78h] [rbp+10h]
  int v32; // [rsp+80h] [rbp+18h] BYREF
  int v33; // [rsp+88h] [rbp+20h] BYREF

  v31 = a2;
  v5 = *(__int64 **)(a1 + 208);
  v7 = *(unsigned int *)(a1 + 184);
  v10 = *v5;
  MiReferenceControlAreaPfn(*v5, (__int64)v5, a3);
  v11 = *(_QWORD *)(a1 + 160);
  v30 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v30);
    }
    while ( *(__int64 *)(v11 + 24) < 0 );
  }
  if ( !(unsigned int)MiAreChargesNeededToLockPage(v11) || (unsigned int)MiChargeForLockedPage(v12, 1, v13, v14) )
  {
    ++*(_WORD *)(v11 + 32);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v32 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v32);
    }
    while ( *(__int64 *)(v11 + 24) < 0 );
  }
  *(_QWORD *)(v11 + 24) ^= ((*(_QWORD *)(v11 + 24) + a3) ^ *(_QWORD *)(v11 + 24)) & 0x3FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v15 = *(_QWORD *)(48LL * *(_QWORD *)(a1 + 320) - 0x220000000000LL + 8) | 0x8000000000000000uLL;
  if ( a4 )
  {
    MiFlowThroughInsertNode(a1, a4);
  }
  v16 = *(_QWORD *)(a1 + 232);
  v17 = *(_QWORD *)v16;
  if ( MiPteInShadowRange(v16)
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v17 & 1) != 0
    && ((v17 & 0x20) == 0 || (v17 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v28 = *((_QWORD *)&Flink->Flink + ((v16 >> 3) & 0x1FF));
      v29 = v17 | 0x20;
      if ( (v28 & 0x20) == 0 )
      {
        v29 = v17;
      }
      v17 = v29;
      if ( (v28 & 0x42) != 0 )
      {
        v17 = v29 | 0x42;
      }
    }
  }
  v18 = a5;
  *(_QWORD *)(a1 + 168) = v17;
  v19 = MiStartingOffset((__int64)v5, v15, v18);
  v20 = MiEndingOffsetWithLock(v5);
  v21 = *(_DWORD *)(a1 + 192);
  v22 = v20;
  if ( (v21 & 0x20000) != 0 )
  {
    v21 &= ~0x20000u;
    v23 = 1;
    *(_DWORD *)(a1 + 192) = v21;
  }
  else
  {
    v23 = 0;
  }
  v24 = v21;
  if ( (*(_DWORD *)(v10 + 56) & 0x20) != 0 && v19 + v7 > v20 )
  {
    LODWORD(v7) = (v20 - v19 + 511) & 0xFFFFFE00;
    LODWORD(v24) = v21 | 0x20000;
    *(_DWORD *)(a1 + 192) = v21 | 0x20000;
  }
  if ( (v31 & 1) != 0 )
  {
    v22 = *(unsigned __int8 *)(v31 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( ((_BYTE)v22 == 1 || (_BYTE)v22 == 2)
      && (v31 & 0xFFFFFFFFFFFFFFFEuLL) != 0
      && ((v31 & 1) == 0 || (_BYTE)v22 != 2) )
    {
      v24 = (unsigned int)v24 | 8;
      *(_DWORD *)(a1 + 192) = v24;
    }
  }
  if ( (int)PsGetIoPriorityThread((__int64)KeGetCurrentThread(), v24, v22) < 2 )
  {
    *(_DWORD *)(a1 + 192) |= 0x80u;
  }
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_WORD *)(a1 + 282) = 0;
  *(_WORD *)(a1 + 280) = 8 * ((((unsigned __int64)(unsigned int)v7 + 4095) >> 12) + 6);
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 316) = 0;
  *(_DWORD *)(a1 + 312) = v7;
  v33 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v33);
    }
    while ( *(__int64 *)(v11 + 24) < 0 );
  }
  *(_BYTE *)(v11 + 34) &= ~0x20u;
  MiRemoveLockedPageChargeAndDecRef(v11);
  _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v25 = 48LL * *(_QWORD *)(a1 + 8 * ((__int64)(v16 - v15) >> 3) + 320) - 0x220000000000LL;
  result = *(_WORD *)(a1 + 282) | 0x42;
  *(_WORD *)(a1 + 282) = result;
  if ( !v23 )
  {
    result |= 0x4000u;
    *(_WORD *)(a1 + 282) = result;
  }
  *(_QWORD *)(a1 + 96) = v19;
  *(_QWORD *)(a1 + 240) = v15;
  *(_QWORD *)(a1 + 248) = v25;
  *(_QWORD *)(a1 + 200) = 0LL;
  return result;
}
