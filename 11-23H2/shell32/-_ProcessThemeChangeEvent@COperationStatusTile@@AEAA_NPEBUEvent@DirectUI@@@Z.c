/*
 * XREFs of ?_ProcessThemeChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1804032CC
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803F9270 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     _lambda_b16a9e63397112e17e997b743180f37f_::operator() @ 0x18011DFE0 (_lambda_b16a9e63397112e17e997b743180f37f_--operator().c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1801B7B08 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x1803FB95C (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 */

char __fastcall COperationStatusTile::_ProcessThemeChangeEvent(
        COperationStatusTileRateChart **this,
        const struct DirectUI::Event *a2)
{
  char v2; // bl
  COperationStatusTileRateChart **v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v5 = (COperationStatusTileRateChart **)DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v5) )
    {
      COperationStatusTileRateChart::ThemeChange(this[22]);
      v2 = 1;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
      {
        v5 = this;
        lambda_b16a9e63397112e17e997b743180f37f_::operator()((__int64)&v5);
      }
    }
  }
  return v2;
}
