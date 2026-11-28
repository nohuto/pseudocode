/*
 * XREFs of ??4?$function@$$A6AXAEAVJsonBuilder@@@Z@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801618D0
 * Callers:
 *     ?DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x18019C4C0 (-DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenar.c)
 * Callees:
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@IEAAXAEAV12@@Z @ 0x1800FC910 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV-$sta.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::function<void (JsonBuilder &)>::operator=(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, _BYTE *); // rcx
  _BYTE *v4; // rdx
  _BYTE v6[56]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE *v7; // [rsp+58h] [rbp-20h]

  v7 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a2 + 56);
  if ( v3 )
    v7 = (_BYTE *)(**v3)(v3, v6);
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Swap(
    (__int64)v6,
    a1);
  if ( v7 )
  {
    v4 = v6;
    LOBYTE(v4) = v7 != v6;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v7 + 32LL))(v7, v4);
  }
  return a1;
}
