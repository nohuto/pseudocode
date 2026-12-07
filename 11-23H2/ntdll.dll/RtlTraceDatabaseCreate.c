/*
 * XREFs of RtlTraceDatabaseCreate
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlInitializeCriticalSectionEx
 *     RtlpTraceDatabaseAllocate
 */

_QWORD *__fastcall RtlTraceDatabaseCreate(
        unsigned int a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 (__fastcall *a5)(unsigned int a1, __int64 a2))
{
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  char *v11; // rbx
  void *v12; // rcx
  __int64 (__fastcall *v13)(unsigned int, __int64); // rax
  size_t v14; // r8
  _QWORD *result; // rax

  if ( a1 > 0x100000 )
  {
    return 0LL;
  }
  v9 = RtlpTraceDatabaseAllocate((8LL * a1 + 65784) & 0xFFFFFFFFFFFF0000uLL);
  v10 = v9;
  if ( !v9 )
  {
    return 0LL;
  }
  v9[2] = 0LL;
  v9[5] = 0LL;
  v11 = (char *)(v9 + 24);
  v9[15] = 0LL;
  v9[14] = 0LL;
  *((_DWORD *)v9 + 1) = a3 | 1;
  *(_DWORD *)v9 = -1412576052;
  *((_DWORD *)v9 + 2) = a4;
  v9[3] = a2;
  v9[4] = 0x10000LL;
  memset_thunk_772440563353939046(v9 + 16, 0, 0x40uLL);
  RtlInitializeCriticalSectionEx((PRTL_CRITICAL_SECTION)(v10 + 6), 0, 0);
  v12 = v11 + 56;
  *((_DWORD *)v10 + 22) = a1;
  v13 = RtlStackTraceHashFunction;
  if ( a5 )
  {
    v13 = a5;
  }
  v10[13] = v13;
  *((_QWORD *)v11 + 2) = 0LL;
  *(_DWORD *)v11 = -1412580421;
  *((_QWORD *)v11 + 1) = v10;
  *((_QWORD *)v11 + 3) = 0x10000LL;
  v14 = 8LL * *((unsigned int *)v10 + 22);
  v10[2] = v11;
  v10[12] = v12;
  memset_thunk_772440563353939046(v12, 0, v14);
  *((_QWORD *)v11 + 4) = v10;
  *((_QWORD *)v11 + 5) = v10 + 0x2000;
  result = v10;
  *((_QWORD *)v11 + 6) = &v11[8 * *((unsigned int *)v10 + 22) + 56];
  return result;
}
