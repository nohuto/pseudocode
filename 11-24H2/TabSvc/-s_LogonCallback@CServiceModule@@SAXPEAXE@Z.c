/*
 * XREFs of ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x18002F370
 * Callers:
 *     <none>
 * Callees:
 *     ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z @ 0x18000FB40 (-AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180028794 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002BA68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002BA68.c)
 */

void __fastcall CServiceModule::s_LogonCallback(PVOID a1)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x805,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      v2);
  CServiceModule::AddScmEvent(*((CServiceModule **)a1 + 2), 0x80u, 0, *((_DWORD *)a1 + 2), *(void **)a1);
  operator delete(a1);
}
