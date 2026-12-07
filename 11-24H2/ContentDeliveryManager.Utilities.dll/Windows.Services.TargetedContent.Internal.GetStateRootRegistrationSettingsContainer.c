/*
 * XREFs of ?GetStateRootRegistrationSettingsContainer@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEB_W@Z
 * Callers:
 *     ?GetRootRegistrationSettingsForTriggerContainer@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@W4TargetedContentKnownTrigger@1234@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetTriggerRegistrationSettingsContainer@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Services::TargetedContent::Internal::GetStateRootRegistrationSettingsContainer(
        __int64 a1,
        const WCHAR *a2)
{
  void (__fastcall ****TriggerRegistrationSettingsContainer)(_QWORD, __int64, PVOID, __int64); // rax
  void (__fastcall ***v4)(_QWORD, __int64, PVOID, __int64); // rdi
  void (__fastcall *v5)(_QWORD, __int64, PVOID, __int64); // rbx
  HSTRING_HEADER *v6; // rax
  __int64 v7; // r9
  const WCHAR *v9; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  std::_Ref_count_base *v11; // [rsp+48h] [rbp-40h]
  HSTRING_HEADER v12; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+68h] [rbp-20h]

  v9 = a2;
  TriggerRegistrationSettingsContainer = (void (__fastcall ****)(_QWORD, __int64, PVOID, __int64))Windows::Services::TargetedContent::Internal::GetTriggerRegistrationSettingsContainer((__int64)&v10);
  v4 = *TriggerRegistrationSettingsContainer;
  v5 = ***TriggerRegistrationSettingsContainer;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, &v9);
  LOBYTE(v7) = 1;
  v5(v4, a1, v6[1].Reserved.Reserved1, v7);
  v13 = 0LL;
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
  }
  return a1;
}
