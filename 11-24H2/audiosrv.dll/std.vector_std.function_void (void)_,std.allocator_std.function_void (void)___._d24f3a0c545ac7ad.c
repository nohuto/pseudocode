/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAPEAV?$function@$$A6AXXZ@1@QEAV21@AEBV21@@Z
 * Callers:
 *     ?NotifyBidirectionalModeChanged@CBtAudioResourceManagerBase@@IEAAXXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAV?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@YAPEAV?$function@$$A6AXXZ@0@QEAV10@0PEAV10@AEAV?$allocator@V?$function@$$A6AXXZ@std@@@0@@Z
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@AEBV01@@Z
 *     ?_Change_array@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXXZ@2@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@V?$unique_ptr@$$BY0A@PEAGU?$function_deleter@P6AXPEAX@Z$1?MIDL_user_free@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@$$BY0A@PEAGU?$function_deleter@P6AXPEAX@Z$1?MIDL_user_free@@YAX0@Z@wil@@@wistd@@@std@@@std@@CAXXZ
 */

__int64 __fastcall std::vector<std::function<void (void)>>::_Emplace_reallocate<std::function<void (void)> const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // rax
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  LPVOID v11; // rax
  __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // rcx
  LPVOID v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp+8h]
  __int64 v21; // [rsp+78h] [rbp+10h]
  __int64 v23; // [rsp+88h] [rbp+20h]

  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 6;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
  {
    std::vector<wistd::unique_ptr<unsigned short * [0],wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>>::_Xlength();
  }
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) >> 6;
  v9 = v8 >> 1;
  if ( v8 <= 0x3FFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v10 = v6 + 1;
    if ( v9 + v8 >= v7 )
    {
      v10 = v9 + v8;
    }
    v21 = v10;
    if ( v10 > 0x3FFFFFFFFFFFFFFLL )
    {
      std::_Throw_bad_array_new_length();
    }
  }
  else
  {
    v10 = 0x3FFFFFFFFFFFFFFLL;
    v21 = 0x3FFFFFFFFFFFFFFLL;
  }
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10 << 6);
  try
  {
    v12 = (__int64)v11;
    v19 = v11;
    v13 = (__int64)v11 + (v5 & 0xFFFFFFFFFFFFFFC0uLL);
    v23 = v13 + 64;
    std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>(v13, a3);
    v20 = v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<std::function<void (void)> *,std::allocator<std::function<void (void)>>>(v16, a2, v12);
      v20 = v12;
      v15 = v13 + 64;
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<std::function<void (void)> *,std::allocator<std::function<void (void)>>>(v16, v14, v15);
    std::vector<std::function<void (void)>>::_Change_array((__int64)a1, v12, v7, v10);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::function<void (void)>>>(v20, v23);
    std::allocator<std::function<void (void)>>::deallocate(v18, v19, v21);
    throw;
  }
  return result;
}
