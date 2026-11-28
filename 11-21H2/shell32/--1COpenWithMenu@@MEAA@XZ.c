/*
 * XREFs of ??1COpenWithMenu@@MEAA@XZ @ 0x18009C198
 * Callers:
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x18009C150 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x180420DFC (--_GCOpenWithMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COpenWithMenu::~COpenWithMenu(COpenWithMenu *this)
{
  struct _DPA *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  HMENU v5; // rcx
  void *v6; // rcx
  HDPA *v7; // rdi
  __int64 v8; // rcx
  int i; // edi
  _QWORD *Ptr; // rsi
  void *v11; // rcx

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
      v11 = (void *)Ptr[68];
      if ( v11 )
        DeleteObject(v11);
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
  v7 = (HDPA *)((char *)this + 72);
  if ( this != (COpenWithMenu *)-72LL )
  {
    if ( !*v7 )
      goto LABEL_12;
    DPA_DestroyCallback(*v7, COpenWithArray::_DeleteAppInfo, 0LL);
    *v7 = 0LL;
  }
  if ( *v7 )
  {
    DPA_DestroyCallback(*v7, CDPA_Base<CAppInfo,CTContainer_PolicyUnOwned<CAppInfo>>::_StandardDestroyCB, 0LL);
    *v7 = 0LL;
    DPA_Destroy(0LL);
    *v7 = 0LL;
  }
LABEL_12:
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  v8 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
}
