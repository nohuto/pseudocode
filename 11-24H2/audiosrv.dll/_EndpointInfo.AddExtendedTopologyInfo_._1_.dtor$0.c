/*
 * XREFs of _EndpointInfo::AddExtendedTopologyInfo_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@U_TopologyInfo@@U?$default_delete@U_TopologyInfo@@@std@@@std@@QEAA@XZ
 */

void __fastcall EndpointInfo::AddExtendedTopologyInfo_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_ptr<_TopologyInfo>::~unique_ptr<_TopologyInfo>((_TopologyInfo **)(a2 + 32));
}
