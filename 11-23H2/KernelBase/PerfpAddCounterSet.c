/*
 * XREFs of PerfpAddCounterSet @ 0x180074FEC
 * Callers:
 *     PerfSetCounterSetInfo @ 0x180074F70 (PerfSetCounterSetInfo.c)
 * Callees:
 *     PerfpRegisterCounterSet @ 0x180075210 (PerfpRegisterCounterSet.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall PerfpAddCounterSet(char *TableContext, _DWORD *Src)
{
  CLONG v4; // esi
  __int64 v5; // rax
  _DWORD *v6; // rbx
  __int64 v7; // r8
  unsigned int v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // eax
  _RTL_SRWLOCK *inserted; // rax
  _RTL_SRWLOCK *v15; // rbp
  unsigned int v16; // esi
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
  v8 = 32;
  v9 = 0;
  v6[46] = 32;
  if ( Src[8] )
  {
    v7 = 8LL;
    do
    {
      v10 = 8LL * v9;
      Src[v10 + 17] = v8;
      v6[v10 + 65] = v6[46];
      if ( Src[v10 + 11] == 805438464 || (v11 = 4, (Src[v10 + 11] & 0x100) != 0) )
        v11 = 8;
      v6[v10 + 62] = v11;
      v12 = (v6[v10 + 60] & 1) != 0 ? 8 : (v11 + 7) & 0xFFFFFFF8;
      v8 = v12 + v6[46];
      v6[46] = v8;
      if ( v8 < v12 )
        goto LABEL_19;
    }
    while ( ++v9 < Src[8] );
  }
  v13 = v8 + 56;
  v6[46] = v13;
  if ( v13 < 0x38 )
  {
LABEL_19:
    (*((void (__fastcall **)(_DWORD *, _QWORD, __int64))TableContext + 5))(v6, *((_QWORD *)TableContext + 6), v7);
    return 534LL;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)TableContext + 9);
  inserted = (_RTL_SRWLOCK *)RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(TableContext + 80), v6, v4, &NewElement);
  v15 = inserted;
  if ( inserted )
  {
    if ( NewElement )
    {
      RtlInitializeSRWLock(inserted);
      v15[2].Ptr = &v15[1];
      v15[1].Ptr = &v15[1];
      RtlInitializeGenericTableAvl(
        (PRTL_AVL_TABLE)&v15[3],
        PerfpCompareInstances,
        PerfpAllocateMemory,
        PerfpFreeMemory,
        TableContext);
      RtlInitializeSRWLock(v15 + 16);
      v15[18].Ptr = &v15[17];
      v15[17].Ptr = &v15[17];
      v16 = PerfpRegisterCounterSet(v15);
      if ( v16 )
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(TableContext + 80), v15);
    }
    else
    {
      v16 = 183;
    }
  }
  else
  {
    v16 = 14;
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)TableContext + 9);
  (*((void (__fastcall **)(_DWORD *, _QWORD))TableContext + 5))(v6, *((_QWORD *)TableContext + 6));
  return v16;
}
