/*
 * XREFs of ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x18029F1DC
 * Callers:
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x18029F78C (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1800EA000 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

void __fastcall RaiseUiaPropertyChangedEvents(
        struct DirectUI::Element *a1,
        const struct UiaChangedProperty *a2,
        IRawElementProviderSimple *a3)
{
  PROPERTYID v5; // ecx
  IRawElementProviderSimple *v6; // rcx
  PROPERTYID v7; // edx
  IRecordInfo *v8; // xmm1_8
  __int128 v9; // xmm0
  IRecordInfo *v10; // xmm1_8
  VARIANT newValue; // [rsp+20h] [rbp-48h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-28h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+80h] [rbp+18h] BYREF

  pProvider = a3;
  if ( DirectUI::EventManager::FWantAnyEvent(a1)
    && DirectUI::Element::GetAccessible(a1)
    && DirectUI::Element::GetVisible(a1) )
  {
    v5 = *(_DWORD *)a2;
    pProvider = 0LL;
    if ( DirectUI::EventManager::WantPropertyEvent(v5) )
    {
      v6 = pProvider;
      if ( pProvider )
      {
LABEL_8:
        v7 = *(_DWORD *)a2;
        v8 = (IRecordInfo *)*((_QWORD *)a2 + 6);
        *(_OWORD *)&newValue.vt = *((_OWORD *)a2 + 2);
        v9 = *(_OWORD *)((char *)a2 + 8);
        newValue.pRecInfo = v8;
        v10 = (IRecordInfo *)*((_QWORD *)a2 + 3);
        *(_OWORD *)&oldValue.vt = v9;
        oldValue.pRecInfo = v10;
        UiaRaiseAutomationPropertyChangedEvent(v6, v7, &oldValue, &newValue);
        goto LABEL_9;
      }
      if ( DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>((__int64)a1, (__int64)&pProvider) >= 0 )
      {
        v6 = pProvider;
        goto LABEL_8;
      }
    }
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
  }
}
