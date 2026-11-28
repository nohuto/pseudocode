/*
 * XREFs of ??1CNewMenu@@EEAA@XZ @ 0x1800324D8
 * Callers:
 *     ??_ECNewMenu@@EEAAPEAXI@Z @ 0x180032B70 (--_ECNewMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800DB420 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall CNewMenu::~CNewMenu(CNewMenu *this)
{
  struct _DPA *v2; // rcx
  void *v3; // rdx
  wil::details *v4; // rcx
  wil::details *v5; // rcx
  struct _DPA *v6; // rcx

  *(_QWORD *)this = &CNewMenu::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>>'};
  *((_QWORD *)this + 3) = &CNewMenu::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>>'};
  *((_QWORD *)this + 4) = &CNewMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 5) = &CNewMenu::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFileOperationProgressSink>'};
  v2 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, CNewMenu::s_FreeNewMenuItem, 0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 9));
  CoTaskMemFree(*((LPVOID *)this + 13));
  CoTaskMemFree(*((LPVOID *)this + 14));
  v4 = (wil::details *)*((_QWORD *)this + 20);
  if ( v4 )
    wil::details::CloseHandle(v4, v3);
  v5 = (wil::details *)*((_QWORD *)this + 19);
  if ( v5 )
    wil::details::CloseHandle(v5, v3);
  v6 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    DPA_DestroyCallback(v6, CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 11) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((char *)this + 16);
}
