/*
 * XREFs of ??1CDeferredCollectionNotifier@@UEAA@XZ @ 0x180320618
 * Callers:
 *     ??_ECDeferredCollectionNotifier@@UEAAPEAXI@Z @ 0x180320820 (--_ECDeferredCollectionNotifier@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180069EB4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Unadvise@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@@Z @ 0x18032326C (-Unadvise@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@@Z.c)
 */

void __fastcall CDeferredCollectionNotifier::~CDeferredCollectionNotifier(CDeferredCollectionNotifier *this)
{
  CDeferredCollectionSink *v2; // rbx
  CDeferredCollectionSink *v3; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CDeferredCollectionNotifier::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAgileObject>'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v3 = (CDeferredCollectionSink *)*((_QWORD *)this + 7);
  v2 = v3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v3);
  if ( v2 )
  {
    CDeferredCollectionSink::Unadvise(v2, *((struct IItemCollection **)this + 6));
    *((_QWORD *)this + 7) = 0LL;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)this + 6);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v3);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 4);
}
