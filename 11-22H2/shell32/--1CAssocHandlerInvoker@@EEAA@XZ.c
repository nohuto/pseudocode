/*
 * XREFs of ??1CAssocHandlerInvoker@@EEAA@XZ @ 0x18033ABE8
 * Callers:
 *     ??_ECAssocHandlerInvoker@@EEAAPEAXI@Z @ 0x18033AF20 (--_ECAssocHandlerInvoker@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAssocHandlerInvoker::~CAssocHandlerInvoker(CAssocHandlerInvoker *this)
{
  HMENU v2; // rcx

  *(_QWORD *)this = &CAssocHandlerInvoker::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAssocHandlerInvoker::`vftable'{for `IAssocHandlerInvoker'};
  v2 = (HMENU)*((_QWORD *)this + 6);
  if ( v2 )
    DestroyMenu(v2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
