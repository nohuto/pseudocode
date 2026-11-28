/*
 * XREFs of ??1CScopeDialog@@AEAA@XZ @ 0x18028B8B4
 * Callers:
 *     ?Release@CScopeDialog@@UEAAKXZ @ 0x18028D560 (-Release@CScopeDialog@@UEAAKXZ.c)
 * Callees:
 *     ImageList_Destroy @ 0x180018F30 (ImageList_Destroy.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z @ 0x1800BDE3C (--$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DCEDC (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIBindScopeDialog@@@@YAXPEAPEAUIBindScopeDialog@@@Z @ 0x18028B80C (--$SafeRelease@UIBindScopeDialog@@@@YAXPEAPEAUIBindScopeDialog@@@Z.c)
 */

void __fastcall CScopeDialog::~CScopeDialog(CScopeDialog *this)
{
  __int64 v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CScopeDialog::`vftable'{for `IScopeDialog'};
  *((_QWORD *)this + 1) = &CScopeDialog::`vftable'{for `INameSpaceTreeControlEvents'};
  *((_QWORD *)this + 2) = &CScopeDialog::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CScopeDialog::`vftable'{for `ICommDlgBrowser'};
  *((_QWORD *)this + 4) = &CScopeDialog::`vftable'{for `INameSpaceTreeAccessible'};
  SafeRelease<IShellItem>((__int64 *)this + 23);
  CoTaskMemFree(*((LPVOID *)this + 12));
  CoTaskMemFree(*((LPVOID *)this + 13));
  SafeRelease<IObjectCollection>((__int64 *)this + 18);
  SafeRelease<IBindScopeDialog>((__int64 *)this + 19);
  v2 = *((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (struct _DPA *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 20) = 0LL;
  }
  ImageList_Destroy(*((HIMAGELIST *)this + 22));
  v4 = (struct _DPA *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    DPA_DestroyCallback(
      v4,
      (PFNDAENUMCALLBACK)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 20) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 20) = 0LL;
  }
}
