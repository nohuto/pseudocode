/*
 * XREFs of sub_1800130E0 @ 0x1800130E0
 * Callers:
 *     sub_180016928 @ 0x180016928 (sub_180016928.c)
 * Callees:
 *     sub_180013238 @ 0x180013238 (sub_180013238.c)
 *     sub_1800132B8 @ 0x1800132B8 (sub_1800132B8.c)
 *     sub_1800132E4 @ 0x1800132E4 (sub_1800132E4.c)
 *     sub_180013310 @ 0x180013310 (sub_180013310.c)
 *     sub_180043690 @ 0x180043690 (sub_180043690.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

char __fastcall sub_1800130E0(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 v8; // rbp
  __int64 v9; // rax
  SIZE_T v10; // rbp
  SIZE_T *v11; // rdi
  char *v12; // rcx
  char *v13; // rbx
  void *v14; // rax
  void *v15; // rax
  void *v16; // rax
  __int64 v17; // r14
  void *v18; // rbx
  HANDLE ProcessHeap; // rax

  *(_DWORD *)(a1 + 4) = a3;
  v3 = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 8) = v3;
  *(_WORD *)(a1 + 24) = *(_WORD *)(a2 + 64);
  LOBYTE(v3) = *(_BYTE *)a2;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)(a1 + 26) = v3;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 136);
  v6 = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 48) = v6;
  v7 = sub_1800132E4(*(_QWORD *)(a2 + 24));
  v8 = sub_1800132B8(*(_QWORD *)(a2 + 56)) + v7;
  v9 = sub_1800132B8(*(_QWORD *)(a2 + 128));
  v10 = v9 + v8;
  v11 = (SIZE_T *)(a1 + 72);
  if ( !*(_QWORD *)(a1 + 64) || *v11 < v10 )
  {
    v9 = sub_180043690(8u, v10);
    v17 = v9;
    if ( v9 )
    {
      v18 = *(void **)(a1 + 64);
      ProcessHeap = GetProcessHeap();
      LOBYTE(v9) = RtlFreeHeap(ProcessHeap, 0, v18);
      *(_QWORD *)(a1 + 64) = v17;
      *v11 = v10;
    }
  }
  v12 = *(char **)(a1 + 64);
  if ( v12 )
  {
    v13 = &v12[*v11];
    v14 = (void *)sub_180013238(v12);
    v15 = (void *)sub_180013238(v14);
    v16 = (void *)sub_180013310(v15);
    LOBYTE(v9) = (unsigned __int8)memset(v16, 0, v13 - (_BYTE *)v16);
  }
  return v9;
}
