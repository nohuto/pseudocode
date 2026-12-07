/*
 * XREFs of _anonymous_namespace_::Compressor::Compress
 * Callers:
 *     ?EncodeStringsList@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@Z
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ?_Buy_raw@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z
 *     ?_Xlength@?$vector@V?$unique_ptr@UICheckMPOCache@@U?$default_delete@UICheckMPOCache@@@std@@@std@@V?$allocator@V?$unique_ptr@UICheckMPOCache@@U?$default_delete@UICheckMPOCache@@@std@@@std@@@2@@std@@CAXXZ
 *     memset_0
 */

__int64 __fastcall anonymous_namespace_::Compressor::Compress(__int64 a1, __int64 a2, __int64 a3)
{
  int Compressor; // eax
  unsigned __int64 v6; // kr00_8
  unsigned __int64 v7; // rsi
  PVOID v8; // rcx
  int v9; // eax
  unsigned __int64 v10; // r14
  __int64 v11; // rbx
  __int64 v12; // rbp
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // rbx
  size_t v22; // rsi
  LONG *v23; // [rsp+30h] [rbp-28h]
  LONG *v24; // [rsp+30h] [rbp-28h]
  INT v25; // [rsp+38h] [rbp-20h]
  INT v26; // [rsp+38h] [rbp-20h]
  PVOID context; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 input_used; // [rsp+70h] [rbp+18h] BYREF

  Compressor = CreateCompressor(2LL, 0LL, (__int64)&context);
  v7 = 0LL;
  v8 = context;
  if ( Compressor != 1 )
  {
    v8 = 0LL;
  }
  v6 = *(_QWORD *)(a3 + 8) - *(_QWORD *)a3;
  context = v8;
  v9 = 0;
  *(_QWORD *)a1 = 0LL;
  v10 = v6 / 0xA;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v6 / 0xA )
  {
    std::vector<unsigned char>::_Buy_raw((__int64 *)a1, v6 / 0xA);
    v11 = *(_QWORD *)a1;
    memset_0(*(void **)a1, 0, v6 / 0xA);
    v8 = context;
    v9 = v10 + v11;
    *(_QWORD *)(a1 + 8) = v10 + v11;
  }
  if ( Compress(
         v8,
         *(const BYTE **)a3,
         *(_DWORD *)(a3 + 8) - *(_DWORD *)a3,
         *(PBYTE *)a1,
         v9 - *(_DWORD *)a1,
         (PLONG)&input_used,
         v23,
         v25) == 1 )
  {
    goto LABEL_12;
  }
  if ( GetLastError() == 122 )
  {
    v12 = *(_QWORD *)(a1 + 8);
    v13 = *(_QWORD *)a1;
    v14 = v12 - *(_QWORD *)a1;
    if ( input_used < v14 )
    {
      v19 = v13 + input_used;
    }
    else
    {
      if ( input_used <= v14 )
      {
        goto LABEL_11;
      }
      if ( input_used > *(_QWORD *)(a1 + 16) - v13 )
      {
        std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>((const void **)a1, input_used);
        goto LABEL_11;
      }
      v21 = input_used - v14;
      memset_0(*(void **)(a1 + 8), 0, input_used - v14);
      v19 = v21 + v12;
    }
    *(_QWORD *)(a1 + 8) = v19;
LABEL_11:
    if ( Compress(
           context,
           *(const BYTE **)a3,
           *(_DWORD *)(a3 + 8) - *(_DWORD *)a3,
           *(PBYTE *)a1,
           *(_DWORD *)(a1 + 8) - *(_DWORD *)a1,
           (PLONG)&input_used,
           v24,
           v26) == 1 )
    {
LABEL_12:
      v7 = input_used;
      goto LABEL_13;
    }
  }
  input_used = 0LL;
LABEL_13:
  v15 = *(_QWORD *)(a1 + 8);
  v16 = *(_QWORD *)a1;
  v17 = v15 - *(_QWORD *)a1;
  if ( v7 < v17 )
  {
    v20 = v16 + v7;
    goto LABEL_21;
  }
  if ( v7 > v17 )
  {
    if ( v7 > *(_QWORD *)(a1 + 16) - v16 )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>((const void **)a1, v7);
      goto LABEL_17;
    }
    v22 = v7 - v17;
    memset_0(*(void **)(a1 + 8), 0, v22);
    v20 = v22 + v15;
LABEL_21:
    *(_QWORD *)(a1 + 8) = v20;
  }
LABEL_17:
  CloseCompressor((__int64)context);
  return a1;
}
