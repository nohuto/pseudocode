/*
 * XREFs of ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x18029F78C
 * Callers:
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x18029E7D0 (-CancelRearrange@CRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18029E8F0 (-CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x18029F450 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1800EA000 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x18029F1DC (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 */

void __fastcall CRearrangeBehavior::_RaiseUiaDragEvents(
        CRearrangeBehavior *this,
        EVENTID a2,
        IRawElementProviderSimple *a3)
{
  __int64 v5; // rcx
  __int128 v6; // [rsp+20h] [rbp-40h] BYREF
  __int128 v7; // [rsp+30h] [rbp-30h]
  __int128 v8; // [rsp+40h] [rbp-20h]
  __int64 v9; // [rsp+50h] [rbp-10h]
  IRawElementProviderSimple *pProvider; // [rsp+70h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 130) )
  {
    v6 = 0LL;
    v9 = 0LL;
    v8 = 0LL;
    WORD4(v6) = 11;
    LOWORD(v8) = 11;
    v7 = 0LL;
    LODWORD(v6) = 30138;
    if ( *((_BYTE *)this + 49) )
    {
      LOWORD(v7) = 0;
      WORD4(v8) = -1;
    }
    else
    {
      WORD4(v8) = 0;
      LOWORD(v7) = -1;
    }
    RaiseUiaPropertyChangedEvents(*((struct DirectUI::Element **)this + 5), (const struct UiaChangedProperty *)&v6, a3);
    v5 = *((_QWORD *)this + 5);
    pProvider = 0LL;
    if ( DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(v5, (__int64)&pProvider) >= 0 )
      UiaRaiseAutomationEvent(pProvider, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
  }
}
