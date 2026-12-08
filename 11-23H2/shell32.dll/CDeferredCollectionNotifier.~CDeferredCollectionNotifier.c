/*
 * XREFs of ??1CDeferredCollectionNotifier@@UEAA@XZ
 * Callers:
 *     ??_ECDeferredCollectionNotifier@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     ?Unadvise@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@@Z
 */

void __fastcall CDeferredCollectionNotifier::~CDeferredCollectionNotifier(CDeferredCollectionNotifier *this)
{
  RTL_SRWLOCK *lpVtbl; // rbx
  struct IShellItem v3; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CDeferredCollectionNotifier::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAgileObject>'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v3.lpVtbl = (struct IShellItemVtbl *)*((_QWORD *)this + 7);
  lpVtbl = (RTL_SRWLOCK *)v3.lpVtbl;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v3);
  if ( lpVtbl )
  {
    CDeferredCollectionSink::Unadvise(lpVtbl, *((struct IItemCollection **)this + 6));
    *((_QWORD *)this + 7) = 0LL;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)this + 6);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v3);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 4);
}
