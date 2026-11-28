/*
 * XREFs of ?GetUIObjectOf@CLayoutFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180366E00
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180030B60 (SHCreateDefaultContextMenu.c)
 *     AssocCreateForClasses @ 0x1800420C0 (AssocCreateForClasses.c)
 *     SHCreateDefaultExtractIcon @ 0x1800F9910 (SHCreateDefaultExtractIcon.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x180165452 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     SHCreateDataObject @ 0x18027C850 (SHCreateDataObject.c)
 */

__int64 __fastcall CLayoutFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int StringProperty; // ebx
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // r14d
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-D0h] BYREF
  void *v16; // [rsp+80h] [rbp-80h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszIconFile[264]; // [rsp+A0h] [rbp-60h] BYREF

  StringProperty = -2147467263;
  *ppv = 0LL;
  v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( !v8 )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(this + 64), a3, a4, 0LL, riid, ppv);
  if ( a3 == 1 )
  {
    v10 = *(_QWORD *)&IID_IQueryAssociations.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&IID_IQueryAssociations.Data1 == *(_QWORD *)&riid->Data1 )
      v10 = *(_QWORD *)IID_IQueryAssociations.Data4 - *(_QWORD *)riid->Data4;
    if ( !v10 )
    {
      rgClasses.ac = ASSOCCLASS_FOLDER;
      *(_OWORD *)&rgClasses.hkClass = 0LL;
      return (unsigned int)AssocCreateForClasses(&rgClasses, 1u, riid, ppv);
    }
    v11 = *(_QWORD *)&IID_IContextMenu.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&IID_IContextMenu.Data1 == *(_QWORD *)&riid->Data1 )
      v11 = *(_QWORD *)IID_IContextMenu.Data4 - *(_QWORD *)riid->Data4;
    if ( !v11 )
    {
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 64);
      pdcm.hwnd = a2;
      pdcm.cidl = 1;
      pdcm.apidl = a4;
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 40));
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
    v12 = *(_QWORD *)&IID_IExtractIconW.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&IID_IExtractIconW.Data1 == *(_QWORD *)&riid->Data1 )
      v12 = *(_QWORD *)IID_IExtractIconW.Data4 - *(_QWORD *)riid->Data4;
    if ( v12 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      StringProperty = GetStringProperty(
                         (struct IShellFolder2 *)(this & -(__int64)(this != 40)),
                         (const struct _ITEMID_CHILD *)*a4,
                         &PKEY_IconPath,
                         pszIconFile,
                         0x104u);
      if ( StringProperty >= 0 )
      {
        v13 = PathParseIconLocationW(pszIconFile);
        StringProperty = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &v16);
        if ( StringProperty >= 0 )
        {
          StringProperty = (*(__int64 (__fastcall **)(void *, WCHAR *, _QWORD))(*(_QWORD *)v16 + 40LL))(
                             v16,
                             pszIconFile,
                             v13);
          if ( StringProperty >= 0 )
            StringProperty = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v16)(v16, riid, ppv);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
    }
  }
  return (unsigned int)StringProperty;
}
