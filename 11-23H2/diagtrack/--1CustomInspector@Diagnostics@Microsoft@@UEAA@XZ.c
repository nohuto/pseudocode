/*
 * XREFs of ??1CustomInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x180309604
 * Callers:
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180309574 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@VCustomInspector@.c)
 *     ??_ECustomInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1803096F0 (--_ECustomInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?CreateCustomInspectorMap@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1803097EC (-CreateCustomInspectorMap@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CA-AV-$map@V-$basic_str.c)
 *     _Microsoft::Diagnostics::RunExeWithArgsActionDef::CreateCustomInspectorMap_::_1_::dtor$2 @ 0x18036B572 (_Microsoft--Diagnostics--RunExeWithArgsActionDef--CreateCustomInspectorMap_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18008F7FC (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CustomInspector::~CustomInspector(
        Microsoft::Diagnostics::CustomInspector *this,
        __int64 a2)
{
  std::_Func_class<void,>::_Tidy((__int64)this + 8, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::IInspector::`vftable';
}
