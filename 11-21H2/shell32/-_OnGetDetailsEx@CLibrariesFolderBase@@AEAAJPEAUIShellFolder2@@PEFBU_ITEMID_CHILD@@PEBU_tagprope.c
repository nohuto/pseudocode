/*
 * XREFs of ?_OnGetDetailsEx@CLibrariesFolderBase@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18050B0A0
 * Callers:
 *     ?GetDetailsEx@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803B0D50 (-GetDetailsEx@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIAN.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnGetDetailsEx(
        CLibrariesFolderBase *this,
        struct IShellFolder2 *a2,
        const struct _ITEMID_CHILD *a3,
        const struct _tagpropertykey *a4,
        struct tagVARIANT *a5)
{
  int v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rax

  v8 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, _QWORD))(*(_QWORD *)this + 168LL))(this, 0LL);
  v9 = 0;
  if ( !v8 || a4->pid != 101 )
    return (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)this + 160LL))(
             this,
             a3,
             a4,
             a5);
  v10 = PKEY_ItemSearchLocationHeaderType - *(_QWORD *)&a4->fmtid.Data1;
  if ( PKEY_ItemSearchLocationHeaderType == *(_QWORD *)&a4->fmtid.Data1 )
    v10 = 0xA3785640A8956399uLL - *(_QWORD *)a4->fmtid.Data4;
  if ( !v10 )
  {
    a5->vt = 19;
    a5->lVal = 1;
  }
  else
  {
    return (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)this + 160LL))(
             this,
             a3,
             a4,
             a5);
  }
  return v9;
}
