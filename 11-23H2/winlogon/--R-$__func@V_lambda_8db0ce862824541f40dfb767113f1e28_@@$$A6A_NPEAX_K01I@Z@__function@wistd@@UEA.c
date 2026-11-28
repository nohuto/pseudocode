/*
 * XREFs of ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x14001CB80
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x140019ED0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1400325FC (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x14003372C (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

char __fastcall wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
        __int64 a1,
        void **a2,
        size_t *a3,
        void **a4,
        size_t *a5,
        unsigned int *lpMem)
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
  HANDLE v17; // rax
  void *v18[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v19; // [rsp+40h] [rbp-38h]
  void *lpMema; // [rsp+A8h] [rbp+30h]

  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16) )
    goto LABEL_3;
  v7 = *(_QWORD *)(a1 + 24);
  v8 = *a4;
  v9 = *a3;
  v10 = *lpMem;
  v11 = *a2;
  v12 = *a5;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v7,
         *a2,
         *a3,
         *a4,
         *a5,
         *lpMem) )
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
    *(_OWORD *)v18 = 0LL;
    v19 = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v18, v14 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)v7,
        v18[0],
        0LL,
        v19 - (unsigned __int64)v18[0]);
      v15 = 0LL;
      lpMema = *(void **)(v7 + 48);
      *(_QWORD *)(v7 + 48) = *((_QWORD *)&v19 + 1);
      if ( lpMema )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, lpMema);
      }
      *(_BYTE *)(v7 + 58) = 1;
    }
    else
    {
      v15 = (void *)*((_QWORD *)&v19 + 1);
    }
    if ( v15 )
    {
      v17 = GetProcessHeap();
      HeapFree(v17, 0, v15);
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
