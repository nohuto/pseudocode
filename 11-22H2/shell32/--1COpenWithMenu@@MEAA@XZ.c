/*
 * XREFs of ??1COpenWithMenu@@MEAA@XZ @ 0x180096460
 * Callers:
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x1800962D0 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x1804A61B8 (--_GCOpenWithMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COpenWithMenu::~COpenWithMenu(COpenWithMenu *this)
{
  struct _DPA *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  HMENU v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  HDPA *v8; // rdi
  __int64 v9; // rcx
  int i; // edi
  _QWORD *Ptr; // rsi
  void *v12; // rcx

  *(_QWORD *)this = &COpenWithMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &COpenWithMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &COpenWithMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &COpenWithMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &COpenWithMenu::`vftable'{for `IOpenWithTypeOverride'};
  v2 = (struct _DPA *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    for ( i = 0; i < *(_DWORD *)v2; v2 = (struct _DPA *)*((_QWORD *)this + 14) )
    {
      Ptr = DPA_GetPtr(v2, i);
      v12 = (void *)Ptr[68];
      if ( v12 )
        DeleteObject(v12);
      LocalFree(Ptr);
      ++i;
    }
    DPA_Destroy(v2);
  }
  v3 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  CoTaskMemFree(*((LPVOID *)this + 12));
  v5 = (HMENU)*((_QWORD *)this + 7);
  if ( v5 )
    DestroyMenu(v5);
  v6 = (void *)*((_QWORD *)this + 13);
  if ( v6 )
    DeleteObject(v6);
  v7 = (void *)*((_QWORD *)this + 15);
  if ( v7 )
    DeleteObject(v7);
  v8 = (HDPA *)((char *)this + 72);
  if ( this != (COpenWithMenu *)-72LL && *v8 )
  {
    DPA_DestroyCallback(*v8, COpenWithArray::_DeleteAppInfo, 0LL);
    *v8 = 0LL;
  }
  if ( *v8 )
  {
    DPA_DestroyCallback(*v8, CDPA_Base<CAppInfo,CTContainer_PolicyUnOwned<CAppInfo>>::_StandardDestroyCB, 0LL);
    *v8 = 0LL;
    DPA_Destroy(0LL);
    *v8 = 0LL;
  }
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  v9 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
}
