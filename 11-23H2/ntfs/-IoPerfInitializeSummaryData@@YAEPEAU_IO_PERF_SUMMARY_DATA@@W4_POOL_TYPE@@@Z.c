/*
 * XREFs of ?IoPerfInitializeSummaryData@@YAEPEAU_IO_PERF_SUMMARY_DATA@@W4_POOL_TYPE@@@Z @ 0x1C018790C
 * Callers:
 *     IoPerfPrepareToSendData @ 0x1C0165770 (IoPerfPrepareToSendData.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall IoPerfInitializeSummaryData(struct _IO_PERF_SUMMARY_DATA *a1, enum _POOL_TYPE a2)
{
  ULONG v2; // ebp
  POOL_TYPE v4; // ebx
  __int64 v5; // rsi
  PVOID PoolWithTag; // rax
  PVOID v7; // rax
  unsigned int i; // r10d
  unsigned int v9; // r8d
  unsigned __int64 v10; // rcx
  unsigned __int64 *v11; // r9
  bool v12; // cf
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx

  v2 = Tag;
  v4 = a2 | 0x400;
  v5 = 8LL * (unsigned int)dword_1C00AC8D4;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a2 | 0x400), 320LL * (unsigned __int16)dword_1C00ACED8, Tag);
  *((_QWORD *)a1 + 1) = PoolWithTag;
  if ( !PoolWithTag )
    return 0;
  v7 = ExAllocatePoolWithTag(
         v4,
         (unsigned int)dword_1C00AC8D4
       * (unsigned __int16)dword_1C00ACED8
       * (unsigned __int64)(unsigned int)dword_1C00AC8D8,
         v2);
  *(_QWORD *)a1 = v7;
  if ( !v7 )
    return 0;
  for ( i = 0; i < (unsigned __int16)dword_1C00ACED8; v11[3] = v15 )
  {
    v9 = dword_1C00AC8D8;
    v10 = *(_QWORD *)a1 + i * (unsigned int)dword_1C00AC8D8 * (unsigned __int64)(unsigned int)dword_1C00AC8D4;
    v11 = (unsigned __int64 *)(*((_QWORD *)a1 + 1) + 320LL * i);
    v12 = (unsigned int)dword_1C00AC8D8 < 0x18;
    v13 = v10 + v5;
    *v11 = v10;
    v14 = v10 + v5 + v5;
    if ( v12 )
      v14 = 0LL;
    v11[2] = v13;
    v11[1] = v14;
    v15 = v5 + v14;
    if ( v9 < 0x20 )
      v15 = 0LL;
    ++i;
  }
  return 1;
}
