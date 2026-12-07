/*
 * XREFs of ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?HandleForegroundChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJ_KPEAW4ShellRequestType@Text@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

__int64 __fastcall std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4)
{
  __int64 v4; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  void *v13; // rsi

  v4 = 0x7FFFFFFFFFFFFFFELL;
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlen_string();
  }
  v8 = *(_QWORD *)(a1 + 24);
  v9 = a2 | 7;
  if ( v9 > 0x7FFFFFFFFFFFFFFELL || (v10 = v8 >> 1, v8 > 0x7FFFFFFFFFFFFFFELL - (v8 >> 1)) )
  {
    v11 = -2LL;
LABEL_16:
    v12 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v11);
    goto LABEL_10;
  }
  v4 = v10 + v8;
  if ( v9 >= v10 + v8 )
  {
    v4 = v9;
  }
  if ( (unsigned __int64)(v4 + 1) > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v11 = 2 * (v4 + 1);
  if ( v11 >= 0x1000 )
  {
    goto LABEL_16;
  }
  if ( v11 )
  {
    v12 = (unsigned __int64)operator new(v11);
LABEL_10:
    v13 = (void *)v12;
    goto LABEL_11;
  }
  v13 = 0LL;
LABEL_11:
  *(_QWORD *)(a1 + 24) = v4;
  *(_QWORD *)(a1 + 16) = a2;
  memcpy_0(v13, a4, 2 * a2);
  *((_WORD *)v13 + a2) = 0;
  if ( v8 >= 8 )
  {
    std::_Deallocate<16,0>(*(void **)a1, 2 * v8 + 2);
  }
  *(_QWORD *)a1 = v13;
  return a1;
}
