/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIServiceProvider@@UIOpenWithTypeOverride@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180068980
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICollectionEventSink@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18016BF70 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICollectionEventS.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationTileInformation@@UIApplicationTileInformationPriv@@UIApplicationViewManifestInformation@@UIPersist@@UIPersistStream@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18016C630 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationTileI.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationTileInformation@@UIApplicationTileInformationPriv@@UIApplicationViewManifestInformation@@UIPersist@@UIPersistStream@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x18016C650 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApp_ea_18016C650.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationTileInformation@@UIApplicationTileInformationPriv@@UIApplicationViewManifestInformation@@UIPersist@@UIPersistStream@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18017B670 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApp_ea_18017B670.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IOpenWithTypeOverride>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 44), a2);
}
