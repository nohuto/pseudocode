/*
 * XREFs of ?CreateInstance@?$ClassInfo@VSyncProviderRecycleBinsContainer@@VCFrameModule@@V?$StandardCreator@VSyncProviderRecycleBinsContainer@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@SyncProviderRecycleBinsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<SyncProviderRecycleBinsContainer,CFrameModule,DirectUI::StandardCreator<SyncProviderRecycleBinsContainer>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return SyncProviderRecycleBinsContainer::Create(a2, a3, a4);
}
