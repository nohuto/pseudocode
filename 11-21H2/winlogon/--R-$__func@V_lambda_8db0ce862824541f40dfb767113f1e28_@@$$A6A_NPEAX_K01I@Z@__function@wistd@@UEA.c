/*
 * XREFs of ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x140017C00
 * Callers:
 *     <none>
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x14000A5E8 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x140017050 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x140017400 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 */

char __fastcall wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
        __int64 a1,
        void **a2,
        size_t *a3,
        void **a4,
        size_t *a5,
        unsigned int *a6)
{
  __int64 v7; // rdi
  void *v8; // r15
  size_t v9; // rbp
  unsigned int v10; // r14d
  void *v11; // r12
  size_t v12; // rsi
  char result; // al
  unsigned __int64 v14; // rdx
  void *v15; // r13
  HANDLE ProcessHeap; // rax
  void *v17; // r13
  HANDLE v18; // rax
  void *v19[2]; // [rsp+30h] [rbp-48h] BYREF
  LPVOID lpMem[2]; // [rsp+40h] [rbp-38h]

  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16) )
    goto LABEL_3;
  v7 = *(_QWORD *)(a1 + 24);
  v8 = *a4;
  v9 = *a3;
  v10 = *a6;
  v11 = *a2;
  v12 = *a5;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v7,
         *a2,
         *a3,
         *a4,
         *a5,
         *a6) )
  {
    goto LABEL_3;
  }
  v14 = v12 + v9 + 32;
  if ( *(_QWORD *)(v7 + 24) )
  {
    if ( *(_BYTE *)(v7 + 58) )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(v7 + 24), v14);
  }
  else
  {
    *(_OWORD *)v19 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v19, v14 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)v7,
        (_WORD *)v19[0],
        0LL,
        (const char *)((char *)lpMem[0] - (char *)v19[0]));
      v15 = *(void **)(v7 + 48);
      *(LPVOID *)(v7 + 48) = lpMem[1];
      if ( v15 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v15);
      }
      *(_BYTE *)(v7 + 58) = 1;
    }
    else
    {
      v17 = lpMem[1];
      if ( lpMem[1] )
      {
        v18 = GetProcessHeap();
        HeapFree(v18, 0, v17);
      }
    }
  }
  result = wil::details_abi::RawUsageIndex::RecordUsageInternal(
             (wil::details_abi::RawUsageIndex *)v7,
             v11,
             v9,
             v8,
             v12,
             v10);
  if ( result )
  {
LABEL_3:
    ++**(_QWORD **)(a1 + 8);
    return 1;
  }
  return result;
}
