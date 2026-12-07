/*
 * XREFs of ??1UsageIndexes@details_abi@wil@@QEAA@XZ
 * Callers:
 *     ??1FeatureStateData@details_abi@wil@@QEAA@XZ
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     _wil::details_abi::FeatureStateData::ProcessShutdown_::_1_::dtor$0
 *     _wil::details_abi::FeatureStateData::RecordUsage_::_1_::dtor$0
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z
 */

void __fastcall wil::details_abi::UsageIndexes::~UsageIndexes(wil::details_abi::UsageIndexes *this, void *a2)
{
  DirectUI *v3; // rcx
  DirectUI *v4; // rcx
  DirectUI *v5; // rcx

  v3 = (DirectUI *)*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0LL;
  if ( v3 )
  {
    DirectUI::HFree(v3, a2);
  }
  v4 = (DirectUI *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v4 )
  {
    DirectUI::HFree(v4, a2);
  }
  v5 = (DirectUI *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v5 )
  {
    DirectUI::HFree(v5, a2);
  }
}
