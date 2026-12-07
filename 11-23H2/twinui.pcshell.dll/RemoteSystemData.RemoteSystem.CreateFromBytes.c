/*
 * XREFs of ?CreateFromBytes@RemoteSystem@RemoteSystemData@@SA?AU12@PEBXI@Z
 * Callers:
 *     ?GetDataFromFileMappings@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@RemoteSystemData@@AEBUWindowId@UI@56@@Z
 * Callees:
 *     ??$Serialize@UValueSetReader@Details@RemoteSystemData@@@RemoteSystem@RemoteSystemData@@QEAAXAEAUValueSetReader@Details@1@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?DeserializeValueSet@RemoteSystemData@@YA?AUValueSet@Collections@Foundation@Windows@winrt@@PEBXI@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall RemoteSystemData::RemoteSystem::CreateFromBytes(__int64 a1, __int64 a2, unsigned int a3)
{
  void (__fastcall **v5)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-8h] BYREF
  void (__fastcall ***v6)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp+28h] BYREF

  RemoteSystemData::DeserializeValueSet(&v5, a2, a3);
  *(_QWORD *)a1 = 0LL;
  *(_WORD *)(a1 + 24) = -1;
  v6 = (void (__fastcall ***)(_QWORD, void *, __int64 *))v5;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v6);
  RemoteSystemData::RemoteSystem::Serialize<RemoteSystemData::Details::ValueSetReader>(a1, &v6);
  if ( v6 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v6);
  }
  if ( v5 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v5);
  }
  return a1;
}
