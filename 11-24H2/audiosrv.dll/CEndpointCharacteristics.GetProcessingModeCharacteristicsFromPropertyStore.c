/*
 * XREFs of ?GetProcessingModeCharacteristicsFromPropertyStore@CEndpointCharacteristics@@AEAAJXZ
 * Callers:
 *     ?DiscoverProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 * Callees:
 *     ??4?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ?_Tidy@?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@AEAAXXZ
 *     ?ReadProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@@Z
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_CConnectorProcessingModeCharacteristics_std::default_delete_CConnectorProcessingModeCharacteristics___________lambda_490b27ccfab35984c0efb7b8bdf2ebc1___
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_CConnectorProcessingModeCharacteristics_std::default_delete_CConnectorProcessingModeCharacteristics___________lambda_fb834c165d35b95eaabc190aaac7af56___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEndpointCharacteristics::GetProcessingModeCharacteristicsFromPropertyStore(
        CEndpointCharacteristics *this)
{
  int ProcessingModeCharacteristics; // ebx
  unsigned __int64 *v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rax
  CEndpointCharacteristics *v9; // [rsp+20h] [rbp-40h] BYREF
  int *v10; // [rsp+28h] [rbp-38h]
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h]
  __int128 v13; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+58h] [rbp-8h]
  int v15; // [rsp+80h] [rbp+20h] BYREF
  __int64 v16; // [rsp+88h] [rbp+28h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( *((_DWORD *)this + 64) )
  {
    ProcessingModeCharacteristics = CEndpointCharacteristics::ReadProcessingModeCharacteristics(
                                      (__int64)this,
                                      3,
                                      (__int64)&v13);
    if ( ProcessingModeCharacteristics < 0 )
    {
      goto LABEL_15;
    }
    v15 = 0;
    v3 = (unsigned __int64 *)((char *)this + 216);
    v4 = *((_QWORD *)&v13 + 1);
    while ( 1 )
    {
      v5 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 27, 3uLL);
      if ( v15 >= *(_DWORD *)(v5 + 8) )
      {
        break;
      }
      v9 = this;
      v10 = &v15;
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_CConnectorProcessingModeCharacteristics_std::default_delete_CConnectorProcessingModeCharacteristics___________lambda_fb834c165d35b95eaabc190aaac7af56___(
        &v16,
        v13,
        v4,
        (__int64 *)&v9);
      if ( v16 == v4 )
      {
LABEL_7:
        ProcessingModeCharacteristics = -2147023728;
        goto LABEL_15;
      }
      ++v15;
    }
  }
  else
  {
    v3 = (unsigned __int64 *)((char *)this + 216);
  }
  ProcessingModeCharacteristics = CEndpointCharacteristics::ReadProcessingModeCharacteristics(
                                    (__int64)this,
                                    0,
                                    (__int64)&v11);
  if ( ProcessingModeCharacteristics >= 0 )
  {
    v15 = 0;
    v6 = *((_QWORD *)&v11 + 1);
    while ( 1 )
    {
      v7 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v3, 0LL);
      if ( v15 >= *(_DWORD *)(v7 + 8) )
      {
        break;
      }
      v9 = this;
      v10 = &v15;
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_CConnectorProcessingModeCharacteristics_std::default_delete_CConnectorProcessingModeCharacteristics___________lambda_490b27ccfab35984c0efb7b8bdf2ebc1___(
        &v16,
        v11,
        v6,
        (__int64 *)&v9);
      if ( v16 == v6 )
      {
        goto LABEL_7;
      }
      ++v15;
    }
    std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::operator=((_QWORD *)this + 37, &v13);
    std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::operator=((_QWORD *)this + 34, &v11);
  }
LABEL_15:
  std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::_Tidy((__int64)&v11);
  std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::_Tidy((__int64)&v13);
  return (unsigned int)ProcessingModeCharacteristics;
}
