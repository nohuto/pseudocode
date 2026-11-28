/*
 * XREFs of ??$_Uninitialized_move@PEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@0@@Z @ 0x1800C4AA0
 * Callers:
 *     ??$_Emplace_reallocate@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@?$vector@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x1800C4730 (--$_Emplace_reallocate@V-$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@0@@Z @ 0x1800C4138 (--$_Destroy_range@V-$allocator@V-$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@M.c)
 */

_QWORD *__fastcall std::_Uninitialized_move<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem> *,std::allocator<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *i; // rax

  for ( i = a1; i != a2; ++i )
  {
    *a3 = 0LL;
    if ( a3 != i )
    {
      *a3 = *i;
      *i = 0LL;
    }
    ++a3;
  }
  std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>>(
    (__int64)a3,
    (__int64)a3);
  return a3;
}
