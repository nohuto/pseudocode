/*
 * XREFs of ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x1802B8E2C
 * Callers:
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x1802B940C (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18010F29C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

void __fastcall RaiseUiaPropertyChangedEvents(
        struct DirectUI::Element *a1,
        const struct UiaChangedProperty *a2,
        IRawElementProviderSimple *a3)
{
  int v5; // ebp
  __int64 v6; // rsi
  IRawElementProviderSimple *v7; // rcx
  PROPERTYID v8; // edx
  IRecordInfo *v9; // xmm1_8
  __int128 v10; // xmm0
  IRecordInfo *v11; // xmm1_8
  VARIANT newValue; // [rsp+20h] [rbp-48h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-28h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+80h] [rbp+18h] BYREF

  pProvider = a3;
  if ( DirectUI::EventManager::FWantAnyEvent(a1)
    && DirectUI::Element::GetAccessible(a1)
    && DirectUI::Element::GetVisible(a1) )
  {
    v5 = 0;
    pProvider = 0LL;
    v6 = 0LL;
    while ( 1 )
    {
      if ( v5 < 0 )
      {
LABEL_12:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
        return;
      }
      if ( DirectUI::EventManager::WantPropertyEvent(*(_DWORD *)a2) )
      {
        v7 = pProvider;
        if ( pProvider )
          goto LABEL_10;
        v5 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>((__int64)a1, (__int64)&pProvider);
        if ( v5 >= 0 )
          break;
      }
LABEL_11:
      ++v6;
      a2 = (const struct UiaChangedProperty *)((char *)a2 + 56);
      if ( v6 )
        goto LABEL_12;
    }
    v7 = pProvider;
LABEL_10:
    v8 = *(_DWORD *)a2;
    v9 = (IRecordInfo *)*((_QWORD *)a2 + 6);
    *(_OWORD *)&newValue.vt = *((_OWORD *)a2 + 2);
    v10 = *(_OWORD *)((char *)a2 + 8);
    newValue.pRecInfo = v9;
    v11 = (IRecordInfo *)*((_QWORD *)a2 + 3);
    *(_OWORD *)&oldValue.vt = v10;
    oldValue.pRecInfo = v11;
    v5 = UiaRaiseAutomationPropertyChangedEvent(v7, v8, &oldValue, &newValue);
    goto LABEL_11;
  }
}
