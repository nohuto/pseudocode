/*
 * XREFs of ??$_Emplace_reallocate@UBluetoothBroadcastSession@@@?$vector@UBluetoothBroadcastSession@@V?$allocator@UBluetoothBroadcastSession@@@std@@@std@@AEAAPEAUBluetoothBroadcastSession@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ?push_back@?$vector@UBluetoothBroadcastSession@@V?$allocator@UBluetoothBroadcastSession@@@std@@@std@@QEAAX$$QEAUBluetoothBroadcastSession@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUBluetoothBroadcastSession@@V?$allocator@UBluetoothBroadcastSession@@@std@@@std@@YAPEAUBluetoothBroadcastSession@@QEAU1@0PEAU1@AEAV?$allocator@UBluetoothBroadcastSession@@@0@@Z
 *     ?_Change_array@?$vector@UBluetoothBroadcastSession@@V?$allocator@UBluetoothBroadcastSession@@@std@@@std@@AEAAXQEAUBluetoothBroadcastSession@@_K1@Z
 *     ?_Xlength@?$vector@V?$unique_ptr@$$BY0A@PEAGU?$function_deleter@P6AXPEAX@Z$1?MIDL_user_free@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@$$BY0A@PEAGU?$function_deleter@P6AXPEAX@Z$1?MIDL_user_free@@YAX0@Z@wil@@@wistd@@@std@@@std@@CAXXZ
 */

void **__fastcall std::vector<BluetoothBroadcastSession>::_Emplace_reallocate<BluetoothBroadcastSession>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  void **v13; // rax
  void **v14; // rdi
  void **v15; // r14
  void *v16; // rdx
  void *v17; // rcx
  void *v18; // rax
  _QWORD *v19; // rdx
  void **v20; // r8
  _QWORD *v21; // rcx
  void **result; // rax
  __int64 v23; // rcx
  void **v24; // [rsp+20h] [rbp-48h]
  void **v25; // [rsp+70h] [rbp+8h]

  v6 = ((__int64)a2 - *a1) / 48;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[1] - *a1) >> 4);
  v8 = 0x555555555555555LL;
  if ( v7 == 0x555555555555555LL )
  {
    std::vector<wistd::unique_ptr<unsigned short * [0],wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>>::_Xlength();
  }
  v9 = v7 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 4);
  v11 = v10 >> 1;
  if ( v10 <= 0x555555555555555LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v8 = v9;
    }
  }
  size_of = std::_Get_size_of_n<48>(v8);
  v13 = (void **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v24 = v13;
  v15 = &v13[6 * v6];
  try
  {
    *(_OWORD *)v15 = *(_OWORD *)a3;
    v15[2] = *(void **)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    v16 = *(void **)(a3 + 40);
    *(_QWORD *)(a3 + 40) = 0LL;
    v17 = *(void **)(a3 + 32);
    *(_QWORD *)(a3 + 32) = 0LL;
    v18 = *(void **)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    v15[3] = v18;
    v15[4] = v17;
    v15[5] = v16;
    v25 = v15;
    v19 = (_QWORD *)a1[1];
    v20 = v14;
    v21 = (_QWORD *)*a1;
    if ( a2 != v19 )
    {
      std::_Uninitialized_move<BluetoothBroadcastSession *>(v21, a2, v14);
      v25 = v14;
      v20 = v15 + 6;
      v19 = (_QWORD *)a1[1];
      v21 = a2;
    }
    std::_Uninitialized_move<BluetoothBroadcastSession *>(v21, v19, v20);
    std::vector<BluetoothBroadcastSession>::_Change_array((__int64)a1, (__int64)v14, v9, v8);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<BluetoothBroadcastSession>>(v25, (BluetoothBroadcastSession *)(v15 + 6));
    std::allocator<BluetoothBroadcastSession>::deallocate(v23, v24, v8);
    throw;
  }
  return result;
}
