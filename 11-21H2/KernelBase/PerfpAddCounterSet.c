/*
 * XREFs of PerfpAddCounterSet @ 0x1800B123C
 * Callers:
 *     PerfSetCounterSetInfo @ 0x1800B11C0 (PerfSetCounterSetInfo.c)
 * Callees:
 *     PerfpRegisterCounterSet @ 0x1800B146C (PerfpRegisterCounterSet.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall PerfpAddCounterSet(char *TableContext, _DWORD *Src)
{
  CLONG v4; // esi
  __int64 v5; // rax
  _DWORD *v6; // rbx
  unsigned int v7; // eax
  unsigned int v8; // edx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // eax
  _RTL_SRWLOCK *inserted; // rax
  _RTL_SRWLOCK *v14; // rbp
  unsigned int v15; // esi
  BOOLEAN NewElement; // [rsp+58h] [rbp+10h] BYREF

  v4 = 32 * Src[8] + 232;
  if ( v4 < 0xC0 )
    return 534LL;
  v5 = (*((__int64 (__fastcall **)(_QWORD, _QWORD))TableContext + 4))(v4, *((_QWORD *)TableContext + 6));
  v6 = (_DWORD *)v5;
  if ( !v5 )
    return 14LL;
  *(_DWORD *)(v5 + 152) = 0;
  *(_QWORD *)(v5 + 176) = TableContext;
  memcpy_0((void *)(v5 + 192), Src, v4 - 192);
  v7 = 32;
  v8 = 0;
  v6[46] = 32;
  if ( Src[8] )
  {
    do
    {
      v9 = 8LL * v8;
      Src[v9 + 17] = v7;
      v6[v9 + 65] = v6[46];
      if ( Src[v9 + 11] == 805438464 || (v10 = 4, (Src[v9 + 11] & 0x100) != 0) )
        v10 = 8;
      v6[v9 + 62] = v10;
      v11 = (v6[v9 + 60] & 1) != 0 ? 8 : (v10 + 7) & 0xFFFFFFF8;
      v7 = v11 + v6[46];
      v6[46] = v7;
      if ( v7 < v11 )
        goto LABEL_18;
    }
    while ( ++v8 < Src[8] );
  }
  v12 = v7 + 56;
  v6[46] = v12;
  if ( v12 < 0x38 )
  {
LABEL_18:
    (*((void (__fastcall **)(_DWORD *, _QWORD))TableContext + 5))(v6, *((_QWORD *)TableContext + 6));
    return 534LL;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)TableContext + 9);
  inserted = (_RTL_SRWLOCK *)RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(TableContext + 80), v6, v4, &NewElement);
  v14 = inserted;
  if ( inserted )
  {
    if ( NewElement )
    {
      RtlInitializeSRWLock(inserted);
      v14[2].Ptr = &v14[1];
      v14[1].Ptr = &v14[1];
      RtlInitializeGenericTableAvl(
        (PRTL_AVL_TABLE)&v14[3],
        (PRTL_AVL_COMPARE_ROUTINE)PerfpCompareInstances,
        (PRTL_AVL_ALLOCATE_ROUTINE)PerfpAllocateMemory,
        (PRTL_AVL_FREE_ROUTINE)PerfpFreeMemory,
        TableContext);
      RtlInitializeSRWLock(v14 + 16);
      v14[18].Ptr = &v14[17];
      v14[17].Ptr = &v14[17];
      v15 = PerfpRegisterCounterSet(v14);
      if ( v15 )
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(TableContext + 80), v14);
    }
    else
    {
      v15 = 183;
    }
  }
  else
  {
    v15 = 14;
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)TableContext + 9);
  (*((void (__fastcall **)(_DWORD *, _QWORD))TableContext + 5))(v6, *((_QWORD *)TableContext + 6));
  return v15;
}
