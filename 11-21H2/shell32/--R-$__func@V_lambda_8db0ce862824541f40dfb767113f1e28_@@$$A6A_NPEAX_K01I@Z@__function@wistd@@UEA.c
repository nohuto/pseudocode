/*
 * XREFs of ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x180085A50
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800839CC (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180084544 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180085C20 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
        __int64 a1,
        void **a2,
        unsigned __int64 *a3,
        void **a4,
        unsigned __int64 *a5,
        unsigned int *a6)
{
  unsigned int v7; // r12d
  unsigned __int64 v8; // rbp
  void *v9; // r13
  unsigned __int64 v10; // r14
  __int64 v11; // rdi
  char v12; // bl
  unsigned __int64 v14; // rdx
  void *v15; // rdx
  DirectUI *v16; // rsi
  DirectUI *v17; // rcx
  void *v18; // [rsp+30h] [rbp-78h]
  void *v19[2]; // [rsp+38h] [rbp-70h] BYREF
  __int128 v20; // [rsp+48h] [rbp-60h]

  v7 = *a6;
  v8 = *a5;
  v9 = *a4;
  v10 = *a3;
  v18 = *a2;
  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16) )
    goto LABEL_3;
  v11 = *(_QWORD *)(a1 + 24);
  v12 = 0;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v11,
         *a2,
         v10,
         v9,
         v8,
         v7) )
  {
    goto LABEL_3;
  }
  v14 = v10 + v8 + 32;
  if ( *(_QWORD *)(v11 + 24) )
  {
    if ( *(_BYTE *)(v11 + 58) )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(v11 + 24), v14);
  }
  else
  {
    *(_OWORD *)v19 = 0LL;
    v20 = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v19, v14 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)v11,
        (char *)v19[0],
        0LL,
        (const char *)(v20 - (unsigned __int64)v19[0]));
      v16 = 0LL;
      v17 = *(DirectUI **)(v11 + 48);
      *(_QWORD *)(v11 + 48) = *((_QWORD *)&v20 + 1);
      if ( v17 )
        DirectUI::HFree(v17, v15);
      *(_BYTE *)(v11 + 58) = 1;
    }
    else
    {
      v16 = (DirectUI *)*((_QWORD *)&v20 + 1);
    }
    if ( v16 )
      DirectUI::HFree(v16, v15);
  }
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v11,
         v18,
         v10,
         v9,
         v8,
         v7) )
  {
LABEL_3:
    ++**(_QWORD **)(a1 + 8);
    return 1;
  }
  return v12;
}
