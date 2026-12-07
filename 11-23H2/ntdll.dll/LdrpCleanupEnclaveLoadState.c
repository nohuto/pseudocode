/*
 * XREFs of LdrpCleanupEnclaveLoadState
 * Callers:
 *     LdrLoadEnclaveModule
 *     LdrpDeleteEnclave
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpFreeLoadContext
 *     RtlFreeHeap
 */

void __fastcall LdrpCleanupEnclaveLoadState(__int64 a1, int a2)
{
  char *v2; // r14
  char *v4; // rbx
  __int64 v5; // rsi
  char *v6; // rdi
  void *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  char **v10; // rax

  v2 = (char *)(a1 + 96);
  v4 = *(char **)(a1 + 96);
  while ( v4 != v2 )
  {
    v5 = *((_QWORD *)v4 + 22);
    v6 = v4;
    v4 = *(char **)v4;
    if ( v5 )
    {
      v7 = *(void **)(v5 + 88);
      if ( v7 )
      {
        RtlFreeHeap(LdrpHeap, 0, v7);
        *(_QWORD *)(v5 + 88) = 0LL;
      }
      LdrpFreeLoadContext(v5);
    }
    if ( a2 < 0 )
    {
      v8 = *(_QWORD *)v6;
      v9 = *((_QWORD *)v6 + 19);
      if ( *(char **)(*(_QWORD *)v6 + 8LL) != v6 || (v10 = (char **)*((_QWORD *)v6 + 1), *v10 != v6) )
      {
        __fastfail(3u);
      }
      *v10 = (char *)v8;
      *(_QWORD *)(v8 + 8) = v10;
      *(_DWORD *)(v9 + 24) = 0;
      *((_DWORD *)v6 + 69) = 1;
      *(_DWORD *)(v9 + 56) = -2;
      LdrpDereferenceModule(v6);
    }
  }
}
