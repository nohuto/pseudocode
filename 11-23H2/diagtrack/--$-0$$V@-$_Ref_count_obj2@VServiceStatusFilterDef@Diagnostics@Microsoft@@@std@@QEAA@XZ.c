/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180253D24
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18007AF1C (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??$?0W4EventOptions@wil@@$$V@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x1800AD0C0 (--$-0W4EventOptions@wil@@$$V@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801467D0 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::ServiceStatusFilterDef>::_Ref_count_obj2<Microsoft::Diagnostics::ServiceStatusFilterDef>(
        __int64 a1)
{
  __int64 v2; // rbx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h]

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ServiceStatusFilterDef>::`vftable';
  v2 = a1 + 16;
  v5 = a1 + 16;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_WORD *)(a1 + 32) = 2;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 7LL;
  *(_WORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::ServiceStatusFilterDef::`vftable';
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 7LL;
  *(_WORD *)(a1 + 72) = 0;
  *(_WORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 108) = 0LL;
  v4 = 1;
  ____0W4EventOptions_wil____V___unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAA___QEAW4EventOptions_1__Z(
    (_QWORD *)(a1 + 120),
    &v4);
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((std::recursive_mutex *)(v2 + 112));
  return a1;
}
