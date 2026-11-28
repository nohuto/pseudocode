/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtractImage@@UIThumbnailProvider@@UIInitializeWithItem@@UIPersist@@UIPersistFile@@UIPersistPropertyBag@@UIExtractIconW@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804725E0
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtractImage@@UIThumbnailProvider@@UIInitializeWithItem@@UIPersist@@UIPersistFile@@UIPersistPropertyBag@@UIExtractIconW@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180145EA0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtractImage@@UI.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtractImage@@UIThumbnailProvider@@UIInitializeWithItem@@UIPersist@@UIPersistFile@@UIPersistPropertyBag@@UIExtractIconW@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180145EC0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExt_ea_180145EC0.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtractImage@@UIThumbnailProvider@@UIInitializeWithItem@@UIPersist@@UIPersistFile@@UIPersistPropertyBag@@UIExtractIconW@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180145EE0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExt_ea_180145EE0.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtractImage@@UIThumbnailProvider@@UIInitializeWithItem@@UIPersist@@UIPersistFile@@UIPersistPropertyBag@@UIExtractIconW@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x180145F00 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExt_ea_180145F00.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtractImage@@UIThumbnailProvider@@UIInitializeWithItem@@UIPersist@@UIPersistFile@@UIPersistPropertyBag@@UIExtractIconW@@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x180145F20 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExt_ea_180145F20.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtractImage@@UIThumbnailProvider@@UIInitializeWithItem@@UIPersist@@UIPersistFile@@UIPersistPropertyBag@@UIExtractIconW@@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x180145F40 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExt_ea_180145F40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtractImage,IThumbnailProvider,IInitializeWithItem,IPersist,IPersistFile,IPersistPropertyBag,IExtractIconW>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 60), a2);
}
