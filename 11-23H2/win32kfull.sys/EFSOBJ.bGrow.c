/*
 * XREFs of ?bGrow@EFSOBJ@@QEAAHXZ
 * Callers:
 *     ?WriteEFE@EFSOBJ@@QEAAXAEBU_EFENTRY@@AEAVPFEOBJ@@@Z
 * Callees:
 *     ??0EFSMEMOBJ@@QEAA@PEAVDCOBJ@@KKPEAXPEAK@Z
 *     ??1EFSMEMOBJ@@QEAA@XZ
 *     memmove
 */

__int64 __fastcall EFSOBJ::bGrow(EFSOBJ *this)
{
  __int64 v1; // rdx
  __int64 v3; // rax
  __int64 v5; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rdi
  size_t v8; // rbx
  size_t v9; // rax
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)this;
  v3 = (*(_QWORD *)(*(_QWORD *)this + 48LL) - *(_QWORD *)this - 68LL) >> 3;
  if ( (int)v3 + 16 < (unsigned int)v3 )
  {
    return 0LL;
  }
  v11 = *(_DWORD *)(v1 + 24);
  EFSMEMOBJ::EFSMEMOBJ(
    (EFSMEMOBJ *)v10,
    *(struct DCOBJ **)(v1 + 32),
    v3 + 16,
    *(_DWORD *)(v1 + 8),
    *(void **)(v1 + 16),
    &v11);
  v5 = v10[0];
  v6 = 0;
  if ( v10[0] )
  {
    v7 = *(_QWORD *)this;
    v8 = 8LL * (unsigned int)((*(_QWORD *)(*(_QWORD *)this + 40LL) - *(_QWORD *)this - 68LL) >> 3);
    memmove((void *)(v10[0] + 68LL), (const void *)(*(_QWORD *)this + 68LL), v8);
    v9 = v8 + v5 + 68;
    v6 = 1;
    *(_QWORD *)(v5 + 40) = v9;
    *(_DWORD *)(v5 + 64) = *(_DWORD *)(v7 + 64);
    *(_DWORD *)(v5 + 28) = *(_DWORD *)(v7 + 28);
    v10[0] = *(_QWORD *)this;
    *(_QWORD *)this = v5;
  }
  EFSMEMOBJ::~EFSMEMOBJ((EFSMEMOBJ *)v10);
  return v6;
}
