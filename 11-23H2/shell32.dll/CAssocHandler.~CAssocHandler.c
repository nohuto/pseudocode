/*
 * XREFs of ??1CAssocHandler@@EEAA@XZ
 * Callers:
 *     ??_ECAssocHandler@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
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
