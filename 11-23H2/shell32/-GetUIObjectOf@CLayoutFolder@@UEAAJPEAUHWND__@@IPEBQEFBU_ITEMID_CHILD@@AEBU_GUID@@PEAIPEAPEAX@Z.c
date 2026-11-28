/*
 * XREFs of ?GetUIObjectOf@CLayoutFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803ED9D0
 * Callers:
 *     <none>
 * Callees:
 *     AssocCreateForClasses @ 0x18000A910 (AssocCreateForClasses.c)
 *     SHCreateDefaultContextMenu @ 0x18006B5E0 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1801A4B62 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     SHCreateDataObject @ 0x1802C1780 (SHCreateDataObject.c)
 *     SHCreateDefaultExtractIcon @ 0x180352090 (SHCreateDefaultExtractIcon.c)
 */

__int64 __fastcall CLayoutFolder::GetUIObjectOf(
        CLayoutFolder *this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD *const *a4,
        const struct _GUID *rguid1,
        unsigned int *a6,
        void **ppv)
{
  int StringProperty; // ebx
  __int64 v9; // r10
  LPCITEMIDLIST *v10; // r11
  HWND v12; // r8
  __int64 v13; // r10
  LPCITEMIDLIST *v14; // r11
  const ITEMIDLIST *v15; // rax
  __int64 v16; // r10
  const struct _ITEMID_CHILD **v17; // r11
  unsigned int v18; // r14d
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-D0h] BYREF
  void *v21; // [rsp+80h] [rbp-80h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszIconFile[264]; // [rsp+A0h] [rbp-60h] BYREF

  *ppv = 0LL;
  StringProperty = -2147467263;
  if ( IsEqualGUID(rguid1, &IID_IDataObject) )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(v9 + 64), a3, v10, 0LL, rguid1, ppv);
  if ( a3 == 1 )
  {
    if ( IsEqualGUID(&IID_IQueryAssociations, rguid1) )
    {
      rgClasses.ac = ASSOCCLASS_FOLDER;
      *(_OWORD *)&rgClasses.hkClass = 0LL;
      return (unsigned int)AssocCreateForClasses(&rgClasses, 1u, rguid1, ppv);
    }
    if ( IsEqualGUID(&IID_IContextMenu, rguid1) )
    {
      v15 = *(const ITEMIDLIST **)(v13 + 64);
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = v15;
      pdcm.hwnd = v12;
      pdcm.cidl = 1;
      pdcm.apidl = v14;
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      pdcm.psf = (IShellFolder *)(v13 & -(__int64)(v13 != 40));
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, rguid1, ppv);
    }
    if ( IsEqualGUID(&IID_IExtractIconW, rguid1) )
    {
      StringProperty = GetStringProperty(
                         (struct IShellFolder2 *)(v16 & -(__int64)(v16 != 40)),
                         *v17,
                         &PKEY_IconPath,
                         pszIconFile,
                         0x104u);
      if ( StringProperty >= 0 )
      {
        v18 = PathParseIconLocationW(pszIconFile);
        StringProperty = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &v21);
        if ( StringProperty >= 0 )
        {
          StringProperty = (*(__int64 (__fastcall **)(void *, WCHAR *, _QWORD))(*(_QWORD *)v21 + 40LL))(
                             v21,
                             pszIconFile,
                             v18);
          if ( StringProperty >= 0 )
            StringProperty = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v21)(v21, rguid1, ppv);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
        }
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)StringProperty;
}
