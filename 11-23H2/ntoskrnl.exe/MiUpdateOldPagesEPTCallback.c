/*
 * XREFs of MiUpdateOldPagesEPTCallback
 * Callers:
 *     <none>
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiUpdateOldPteWorker
 */

__int64 __fastcall MiUpdateOldPagesEPTCallback(__int64 a1, __int64 *a2, unsigned __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rsi
  __int64 v8; // rax
  __int64 v9; // rcx
  bool v10; // zf
  unsigned __int64 v11; // rax
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 24);
  v8 = MI_READ_PTE_LOCK_FREE(a3);
  v9 = *a2;
  v13 = v8;
  if ( (v9 & 2) != 0 )
  {
    v10 = (v8 & 0x20) == 0;
  }
  else
  {
    v10 = (v9 & 1) == 0;
  }
  if ( v10 )
  {
    v11 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v13);
    MiUpdateOldPteWorker(v5, a3, 48 * ((v11 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, a5);
  }
  return 0LL;
}
