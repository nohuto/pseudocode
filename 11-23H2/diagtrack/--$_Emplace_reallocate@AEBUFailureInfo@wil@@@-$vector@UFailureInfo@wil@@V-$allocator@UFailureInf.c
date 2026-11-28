/*
 * XREFs of ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@QEAAPEAUFailureInfo@wil@@QEAU23@AEBU23@@Z @ 0x180253A94
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_f8ca622baf8f80bd8ba3aaaba88be05b___::NotifyFailure @ 0x180253C90 (wil--details--ThreadFailureCallbackFn__lambda_f8ca622baf8f80bd8ba3aaaba88be05b___--NotifyFailure.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0JI@@std@@YA_K_K@Z @ 0x18015E184 (--$_Get_size_of_n@$0JI@@std@@YA_K_K@Z.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

char *__fastcall std::vector<wil::FailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v6; // r13
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  char *v14; // rsi
  char *v15; // r13
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  char *v18; // rcx
  size_t v19; // r8
  char *result; // rax
  char *v21; // [rsp+58h] [rbp+10h]

  v6 = (__int64)&a2[-*(_QWORD *)a1] / 152;
  v7 = 0x86BCA1AF286BCA1BuLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  v8 = 0x1AF286BCA1AF286LL;
  if ( v7 == 0x1AF286BCA1AF286LL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = 0x86BCA1AF286BCA1BuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x1AF286BCA1AF286LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<152>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v21 = v13;
  try
  {
    v15 = &v13[152 * v6];
    *(_OWORD *)v15 = *(_OWORD *)a3;
    *((_OWORD *)v15 + 1) = *(_OWORD *)(a3 + 16);
    *((_OWORD *)v15 + 2) = *(_OWORD *)(a3 + 32);
    *((_OWORD *)v15 + 3) = *(_OWORD *)(a3 + 48);
    *((_OWORD *)v15 + 4) = *(_OWORD *)(a3 + 64);
    *((_OWORD *)v15 + 5) = *(_OWORD *)(a3 + 80);
    *((_OWORD *)v15 + 6) = *(_OWORD *)(a3 + 96);
    *((_OWORD *)v15 + 7) = *(_OWORD *)(a3 + 112);
    *((_OWORD *)v15 + 8) = *(_OWORD *)(a3 + 128);
    *((_QWORD *)v15 + 18) = *(_QWORD *)(a3 + 144);
    v16 = *(_BYTE **)(a1 + 8);
    v17 = *(_BYTE **)a1;
    v18 = v13;
    if ( a2 == v16 )
    {
      v19 = v16 - v17;
    }
    else
    {
      memmove_0(v13, v17, (size_t)&a2[-*(_QWORD *)a1]);
      v18 = v15 + 152;
      v19 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v17 = a2;
    }
    memmove_0(v18, v17, v19);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(*(char **)a1, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
    *(_QWORD *)a1 = v14;
    *(_QWORD *)(a1 + 8) = &v14[152 * v9];
    *(_QWORD *)(a1 + 16) = &v14[152 * v8];
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v21, 152 * v8);
    throw;
  }
  return result;
}
