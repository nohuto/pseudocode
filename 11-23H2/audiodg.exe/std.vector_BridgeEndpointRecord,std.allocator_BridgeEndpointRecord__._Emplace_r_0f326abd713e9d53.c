/*
 * XREFs of ??$_Emplace_reallocate@AEA_JAEAVWeakRef@WRL@Microsoft@@@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@QEAAPEAUBridgeEndpointRecord@@QEAU2@AEA_JAEAVWeakRef@WRL@Microsoft@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CBridgeSourceEndpoint@@QEAAJPEAUIDeviceGraphObjectCache@@_JPEAUIAudioMediaType@@I@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@YAPEAUBridgeEndpointRecord@@QEAU1@0PEAU1@AEAV?$allocator@UBridgeEndpointRecord@@@0@@Z
 *     ?_Change_array@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@AEAAXQEAUBridgeEndpointRecord@@_K1@Z
 *     ?InternalAddRef@?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVModuleCommandResult@Devices@Media@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ
 */

_QWORD *__fastcall std::vector<BridgeEndpointRecord>::_Emplace_reallocate<__int64 &,Microsoft::WRL::WeakRef &>(
        __int64 a1,
        char *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  _QWORD *v15; // rsi
  char *v16; // rdx
  _QWORD *v17; // r8
  char *v18; // rcx
  __int64 v19; // rcx
  _QWORD *result; // rax
  void *v21; // [rsp+28h] [rbp-40h]
  __int64 v22; // [rsp+70h] [rbp+8h]

  v6 = (unsigned __int64)&a2[-g_bridgeEndpointRegistry];
  v7 = (qword_1400D08C8 - g_bridgeEndpointRegistry) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v9 = v7 + 1;
  v10 = (qword_1400D08D0 - g_bridgeEndpointRegistry) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v8 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<16>(v8);
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v21 = v13;
  v15 = (_QWORD *)((char *)v13 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  try
  {
    *v15 = *a3;
    v15[1] = *a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::Devices::ModuleCommandResult *>>::InternalAddRef(v15 + 1);
    v22 = (__int64)v15;
    v16 = (char *)qword_1400D08C8;
    v17 = v14;
    v18 = (char *)g_bridgeEndpointRegistry;
    if ( a2 != (char *)qword_1400D08C8 )
    {
      std::_Uninitialized_move<BridgeEndpointRecord *>((char *)g_bridgeEndpointRegistry, a2, v14);
      v22 = (__int64)v14;
      v17 = v15 + 2;
      v16 = (char *)qword_1400D08C8;
      v18 = a2;
    }
    std::_Uninitialized_move<BridgeEndpointRecord *>(v18, v16, v17);
    std::vector<BridgeEndpointRecord>::_Change_array(v19, (__int64)v14, v9, v8);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<BridgeEndpointRecord>>(v22, (__int64)(v15 + 2));
    std::_Deallocate<16,0>(v21, 16 * v8);
    throw;
  }
  return result;
}
