/*
 * XREFs of ??$_Emplace_reallocate@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@AEAAPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAV234@$$QEAV234@@Z @ 0x180204BA0
 * Callers:
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18020533C (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x180042C64 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@YAXPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAV123@AEAV?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@0@@Z @ 0x1801F7FA8 (--$_Destroy_range@V-$allocator@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ??$_Uninitialized_move@PEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@YAPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAV123@0PEAV123@AEAV?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@0@@Z @ 0x180204D44 (--$_Uninitialized_move@PEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 */

_QWORD *__fastcall std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Emplace_reallocate<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rsi
  _QWORD *v15; // r15
  __int64 v16; // rax
  __int64 v17; // rdx
  _QWORD *v18; // r8
  __int64 v19; // rcx
  _QWORD *result; // rax
  void *v21; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+70h] [rbp+8h]

  v6 = (a2 - *a1) / 24;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v8 = 0xAAAAAAAAAAAAAAALL;
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<24>(v8);
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v21 = v13;
  v15 = &v13[3 * v6];
  try
  {
    v15[1] = a3[1];
    v15[2] = a3[2];
    v16 = *a3;
    *a3 = 0LL;
    a3[2] = 0LL;
    a3[1] = 0LL;
    *v15 = v16;
    v22 = (__int64)v15;
    v17 = a1[1];
    v18 = v14;
    v19 = *a1;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> *,std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(
        v19,
        a2,
        v14);
      v22 = (__int64)v14;
      v18 = v15 + 3;
      v17 = a1[1];
      v19 = a2;
    }
    std::_Uninitialized_move<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> *,std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(
      v19,
      v17,
      v18);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(
        *a1,
        a1[1]);
      std::_Deallocate<16,0>((void *)*a1, 8 * ((a1[2] - *a1) >> 3));
    }
    *a1 = (__int64)v14;
    a1[1] = (__int64)&v14[3 * v9];
    a1[2] = (__int64)&v14[3 * v8];
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(
      v22,
      (__int64)(v15 + 3));
    std::_Deallocate<16,0>(v21, 24 * v8);
    throw;
  }
  return result;
}
