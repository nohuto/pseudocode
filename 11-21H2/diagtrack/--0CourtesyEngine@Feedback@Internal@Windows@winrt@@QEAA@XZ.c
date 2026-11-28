/*
 * XREFs of ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x1801E8914
 * Callers:
 *     _lambda_a1dde36a192c16a5f15f2fb81ec07af0_::operator() @ 0x1801E9E1C (_lambda_a1dde36a192c16a5f15f2fb81ec07af0_--operator().c)
 *     ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802EFC70 (-Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802EFDC0 (-ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?NotifyUif@NotifyActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@@Z @ 0x1802F8DA4 (-NotifyUif@NotifyActionDef@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 * Callees:
 *     ??$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCourtesyEngine@Feedback@Internal@23@XZ @ 0x1801E73B8 (--$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@IActivationFactory@Foundat.c)
 *     ??$call@P6A?AUCourtesyEngine@Feedback@Internal@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUCourtesyEngine@Feedback@Internal@Windows@2@$$QEAP6A?AU34562@AEBUIActivationFactory@Foundation@62@@Z@Z @ 0x1801E8298 (--$call@P6A-AUCourtesyEngine@Feedback@Internal@Windows@winrt@@AEBUIActivationFactory@Foundation@.c)
 */

struct IUnknown *__fastcall winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine(struct IUnknown *this)
{
  __int64 (__fastcall *v3)(__int64, __int64); // [rsp+38h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_180403918);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::Feedback::CourtesyEngine>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>,
      this);
    _InterlockedDecrement64(&qword_180403918);
  }
  else
  {
    _InterlockedDecrement64(&qword_180403918);
    v3 = _lambda_78c77b24bc48455a2e9dfb074a84b6d9_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Internal::Feedback::CourtesyEngine (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      this,
      (__int64)this,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return this;
}
