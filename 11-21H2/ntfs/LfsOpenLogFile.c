/*
 * XREFs of LfsOpenLogFile @ 0x1C019D584
 * Callers:
 *     NtfsStartLogFile @ 0x1C019D378 (NtfsStartLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C000FF18 (LfsReleaseLfcb.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     LfsRestartLogFile @ 0x1C019D938 (LfsRestartLogFile.c)
 *     LfsDeallocateLfcb @ 0x1C019F610 (LfsDeallocateLfcb.c)
 *     LfsInitializeReservedBuffers @ 0x1C01ADF64 (LfsInitializeReservedBuffers.c)
 */

__int64 __fastcall LfsOpenLogFile(
        _FILE_OBJECT *a1,
        const void **a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        __int64 a11,
        __int64 a12,
        _QWORD *a13,
        __int64 a14,
        __int64 a15)
{
  int v16; // edi
  __int64 v17; // rbx
  __int64 restarted; // rsi
  __int64 v19; // rdi
  _DWORD *PoolWithTag; // r14
  _QWORD *v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r12
  __int64 v26; // rdx
  __int64 v27; // rax
  __int16 v28; // r8
  __int64 v29; // rax
  size_t v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rax
  PVOID v34; // rax
  NTSTATUS v35; // eax
  unsigned int v36; // edi
  int v37; // ebx
  __int64 result; // rax

  v16 = (int)a1;
  v17 = 0LL;
  if ( *(_WORD *)a2 > 0x40u )
    ExRaiseStatus(-1073741811);
  CcSetAdditionalCacheAttributes(a1, 1u, 1u);
  restarted = LfsRestartLogFile(v16, 1, 0, a5, a6, a11, (__int64)NtfsSendLogEvent, a7, a14, a15);
  if ( (*(_DWORD *)(restarted + 428) & 0x40) != 0 )
    ExRaiseStatus(-1073741774);
  for ( LOWORD(v19) = *(_WORD *)(*(_QWORD *)(restarted + 200) + 12LL);
        (_WORD)v19 != 0xFFFF;
        LOWORD(v19) = *(_WORD *)(v17 + 18) )
  {
    v17 = *(_QWORD *)(restarted + 208) + 160LL * (unsigned __int16)v19;
    if ( *(_DWORD *)(v17 + 28) == *(unsigned __int16 *)a2
      && RtlCompareMemory((const void *)(v17 + 32), a2[1], *(unsigned __int16 *)a2) == *(unsigned __int16 *)a2 )
    {
      break;
    }
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40uLL, 0x2073664Cu);
  memset(PoolWithTag, 0, 0x40uLL);
  *PoolWithTag = 4196353;
  v21 = PoolWithTag + 2;
  v22 = *(_QWORD **)(restarted + 16);
  if ( *v22 != restarted + 8 )
    __fastfail(3u);
  *v21 = restarted + 8;
  *((_QWORD *)PoolWithTag + 2) = v22;
  *v22 = v21;
  *(_QWORD *)(restarted + 16) = v21;
  *((_QWORD *)PoolWithTag + 3) = restarted;
  v23 = *(_QWORD *)(restarted + 456);
  *((_QWORD *)PoolWithTag + 7) = v23;
  ++*(_DWORD *)(v23 + 112);
  if ( (_WORD)v19 == 0xFFFF )
  {
    v24 = *(_QWORD *)(restarted + 200);
    v19 = *(unsigned __int16 *)(v24 + 10);
    if ( (_WORD)v19 == 0xFFFF )
      ExRaiseStatus(-1073741670);
    v25 = 160 * v19;
    v26 = *(_QWORD *)(restarted + 208);
    v17 = v26 + 160 * v19;
    v27 = *(unsigned __int16 *)(v17 + 16);
    v28 = *(_WORD *)(v17 + 18);
    if ( (_WORD)v27 == 0xFFFF )
      *(_WORD *)(v24 + 10) = v28;
    else
      *(_WORD *)(160 * v27 + v26 + 18) = v28;
    v29 = *(unsigned __int16 *)(v17 + 18);
    if ( (_WORD)v29 != 0xFFFF )
      *(_WORD *)(160 * v29 + v26 + 16) = *(_WORD *)(v17 + 16);
    *(_QWORD *)(v17 + 8) = LfsZeroLsn;
    *(_QWORD *)v17 = *(_QWORD *)(restarted + 264);
    v30 = *(unsigned __int16 *)a2;
    *(_DWORD *)(v17 + 28) = v30;
    memmove((void *)(v17 + 32), a2[1], v30);
    v31 = *(_QWORD *)(restarted + 200);
    v32 = *(_QWORD *)(restarted + 208);
    *(_WORD *)(v25 + v32 + 16) = -1;
    *(_WORD *)(v25 + v32 + 18) = *(_WORD *)(v31 + 12);
    v33 = *(unsigned __int16 *)(v31 + 12);
    if ( (_WORD)v33 != 0xFFFF )
      *(_WORD *)(160 * v33 + v32 + 16) = v19;
    *(_WORD *)(v31 + 12) = v19;
  }
  *((_WORD *)PoolWithTag + 16) = *(_WORD *)(v17 + 20);
  *((_WORD *)PoolWithTag + 17) = v19;
  PoolWithTag[12] = v17 - *(_DWORD *)(restarted + 208);
  if ( a10 )
  {
    v34 = ExAllocatePoolWithTag((POOL_TYPE)528, 0x70uLL, 0x7273664Cu);
    *(_QWORD *)(restarted + 552) = v34;
    v35 = LfsInitializeReservedBuffers(v34);
    if ( v35 < 0 )
      ExRaiseStatus(v35);
  }
  else
  {
    *(_QWORD *)(restarted + 552) = &unk_1C00A3548;
  }
  *(_QWORD *)(restarted + 568) = a8;
  *(_QWORD *)(restarted + 576) = TxfFlushTxfLsnForNtfsLsn;
  *a13 = PoolWithTag;
  v36 = *(unsigned __int16 *)(restarted + 96);
  v37 = *(_DWORD *)(restarted + 428);
  LfsReleaseLfcb(restarted);
  result = 2 * v36;
  if ( (v37 & 8) == 0 )
    return v36;
  return result;
}
