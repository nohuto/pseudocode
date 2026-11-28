/*
 * XREFs of ??1CPropertyThumbnailHandler@@MEAA@XZ @ 0x180500890
 * Callers:
 *     ??_GCPropertyThumbnailHandler@@MEAAPEAXI@Z @ 0x180500950 (--_GCPropertyThumbnailHandler@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CPropertyThumbnailHandler::~CPropertyThumbnailHandler(CPropertyThumbnailHandler *this)
{
  *(_QWORD *)this = &CPropertyThumbnailHandler::`vftable';
  *((_QWORD *)this + 1) = &CPropertyThumbnailHandler::`vftable'{for `IThumbnailProvider'};
  *((_QWORD *)this + 2) = &CPropertyThumbnailHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeWithItem,IPersist,IPersistFile,IPersistPropertyBag,IExtractIconW>'};
  *((_QWORD *)this + 3) = &CPropertyThumbnailHandler::`vftable'{for `IPersist'};
  *((_QWORD *)this + 4) = &CPropertyThumbnailHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistFile,IPersistPropertyBag,IExtractIconW>'};
  *((_QWORD *)this + 5) = &CPropertyThumbnailHandler::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 6) = &CPropertyThumbnailHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtractIconW>'};
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 8);
  *((_DWORD *)this + 15) = -1073741823;
}
