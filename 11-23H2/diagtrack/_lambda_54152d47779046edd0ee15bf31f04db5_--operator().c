/*
 * XREFs of _lambda_54152d47779046edd0ee15bf31f04db5_::operator() @ 0x1801E8B6C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_54152d47779046edd0ee15bf31f04db5__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1801EB740 (std--_Func_impl_no_alloc__lambda_54152d47779046edd0ee15bf31f04db5__bool_std--basic__ea_1801EB740.c)
 * Callees:
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x180137D50 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$_Emplace@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEAUControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@Z @ 0x1801E7218 (--$_Emplace@AEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UControlGroup@Remot.c)
 *     ??0?$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@@std@@QEAA@XZ @ 0x1801E8148 (--0-$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U-$less@W4Aggregator.c)
 *     ??1ControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E886C (--1ControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUControlGroup@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x1801EADF4 (-InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUCont.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_54152d47779046edd0ee15bf31f04db5_::operator()(_QWORD *a1, __int128 *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-29h] BYREF
  char *v8[2]; // [rsp+30h] [rbp-19h] BYREF
  __m128i si128; // [rsp+40h] [rbp-9h]
  _BYTE v10[16]; // [rsp+50h] [rbp+7h] BYREF
  __int64 v11; // [rsp+60h] [rbp+17h] BYREF
  _BYTE v12[32]; // [rsp+70h] [rbp+27h] BYREF

  v8[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)v10);
  std::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>(&v11);
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)v12);
  v12[16] = 0;
  v4 = (_QWORD *)a1[1];
  v7 = *a2;
  ((void (__fastcall *)(__int64, char **, __int128 *, _QWORD))Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry)(
    v5,
    v8,
    &v7,
    *v4);
  std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>>,0>>::_Emplace<std::string &,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>(
    (_QWORD *)(*a1 + 1992LL),
    (__int64)&v7,
    v8,
    (__int64)v8);
  Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup::~ControlGroup(v8);
  return 1;
}
