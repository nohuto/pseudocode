/*
 * XREFs of ??1CAssocHandler@@EEAA@XZ @ 0x1801ADC3A
 * Callers:
 *     ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x1801ADD90 (--_ECAssocHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAssocHandler::~CAssocHandler(CAssocHandler *this)
{
  *(_QWORD *)this = &CAssocHandler::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAssocHandler::`vftable'{for `IAssocHandler'};
  *((_QWORD *)this + 3) = &CAssocHandler::`vftable'{for `IAssocHandlerPromptCount'};
  *((_QWORD *)this + 4) = &CAssocHandler::`vftable'{for `IAssocHandlerMakeDefault'};
  *((_QWORD *)this + 5) = &CAssocHandler::`vftable'{for `IObjectWithProgID'};
  *((_QWORD *)this + 6) = &CAssocHandler::`vftable'{for `IObjectWithAppUserModelID'};
  *((_QWORD *)this + 7) = &CAssocHandler::`vftable'{for `IAssocHandlerInfo'};
  *((_QWORD *)this + 8) = &CAssocHandler::`vftable'{for `IAssocHandlerInfo2'};
  CoTaskMemFree(*((LPVOID *)this + 22));
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 216);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 120);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 10);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
