/*
 * XREFs of ?_ProcessThemeChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ
 *     _lambda_b16a9e63397112e17e997b743180f37f_::operator()
 */

char __fastcall COperationStatusTile::_ProcessThemeChangeEvent(
        COperationStatusTileRateChart **this,
        const struct DirectUI::Event *a2)
{
  char v2; // bl
  __int64 (__fastcall *v5)(__int64); // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v5 = DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v5) )
    {
      COperationStatusTileRateChart::ThemeChange(this[22]);
      v2 = 1;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
      {
        v5 = (__int64 (__fastcall *)(__int64))this;
        lambda_b16a9e63397112e17e997b743180f37f_::operator()((__int64)&v5);
      }
    }
  }
  return v2;
}
