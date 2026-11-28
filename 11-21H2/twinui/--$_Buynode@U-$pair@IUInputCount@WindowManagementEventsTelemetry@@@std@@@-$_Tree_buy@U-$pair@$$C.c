/*
 * XREFs of ??$_Buynode@U?$pair@IUInputCount@WindowManagementEventsTelemetry@@@std@@@?$_Tree_buy@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@$$QEAU?$pair@IUInputCount@WindowManagementEventsTelemetry@@@1@@Z @ 0x180024340
 * Callers:
 *     ??$insert@U?$pair@IUInputCount@WindowManagementEventsTelemetry@@@std@@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@$$QEAU?$pair@IUInputCount@WindowManagementEventsTelemetry@@@1@@Z @ 0x1800241BC (--$insert@U-$pair@IUInputCount@WindowManagementEventsTelemetry@@@std@@@-$_Tree@V-$_Tmap_traits@I.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@XZ @ 0x18002437C (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UB.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>::_Buynode<std::pair<unsigned int,WindowManagementEventsTelemetry::InputCount>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>::_Buynode0();
  *(_WORD *)(result + 24) = 0;
  *(_DWORD *)(result + 28) = *(_DWORD *)a2;
  *(_OWORD *)(result + 32) = *(_OWORD *)(a2 + 4);
  *(_QWORD *)(result + 48) = *(_QWORD *)(a2 + 20);
  return result;
}
