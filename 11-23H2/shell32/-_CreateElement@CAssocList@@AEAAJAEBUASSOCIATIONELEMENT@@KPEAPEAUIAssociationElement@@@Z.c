/*
 * XREFs of ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z @ 0x18000B2A8
 * Callers:
 *     ?SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z @ 0x18000B1E0 (-SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z.c)
 * Callees:
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x18000B3B4 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     AssocElemCreateForKey2 @ 0x1802B6E2C (AssocElemCreateForKey2.c)
 */

__int64 __fastcall CAssocList::_CreateElement(
        CAssocList *this,
        const struct ASSOCIATIONELEMENT *a2,
        unsigned int a3,
        struct IAssociationElement **a4)
{
  ASSOCCLASS ac; // ecx
  unsigned int v6; // esi
  unsigned int v8; // r10d
  __int32 v9; // ecx
  const unsigned __int16 *pszClass; // rdx
  GUID *v11; // rcx
  __int32 v12; // ecx
  __int32 v13; // ecx
  __int32 v16; // ecx
  __int32 v17; // ecx
  int v18; // ecx
  const WCHAR *v19; // rcx
  int v20; // eax
  __int32 v21; // ecx
  int v22; // ecx
  HKEY hkClass; // rdx
  GUID *v24; // rcx
  void **bIgnoreCase; // [rsp+20h] [rbp-18h]

  *a4 = 0LL;
  ac = a2->ac;
  v6 = a3;
  v8 = -2147023728;
  if ( a2->ac > ASSOCCLASS_APP_STR )
  {
    v9 = ac - 7;
    if ( !v9 )
    {
      pszClass = a2->pszClass;
      if ( pszClass )
      {
        v11 = &CLSID_AssocSystemElement;
LABEL_11:
        bIgnoreCase = (void **)a4;
        return (unsigned int)AssocElemCreateForClass2(
                               v11,
                               pszClass,
                               a3,
                               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                               bIgnoreCase);
      }
      return v8;
    }
    v16 = v9 - 1;
    if ( !v16 )
    {
      pszClass = L"Folder";
      v11 = &CLSID_AssocFolderElement;
      goto LABEL_11;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      pszClass = L"*";
      v11 = &CLSID_AssocStarElement;
      goto LABEL_11;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      v19 = a2->pszClass;
      if ( !v19 )
        return v8;
      v20 = CompareStringOrdinal(v19, -1, L"AllSyncRootObjects", -1, 1);
      pszClass = a2->pszClass;
      bIgnoreCase = (void **)a4;
      a3 = v6;
      if ( v20 == 2 )
        v11 = &CLSID_AssocSyncRootShellElement;
      else
        v11 = &CLSID_AssocFixedProgidElement;
      return (unsigned int)AssocElemCreateForClass2(
                             v11,
                             pszClass,
                             a3,
                             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                             bIgnoreCase);
    }
    if ( v18 == 1 )
    {
      pszClass = a2->pszClass;
      if ( !pszClass )
        return v8;
      v11 = &CLSID_AssocProtocolElement;
      goto LABEL_11;
    }
    return (unsigned int)-2147418113;
  }
  if ( ac == ASSOCCLASS_APP_STR )
  {
    pszClass = a2->pszClass;
    if ( !pszClass )
      return v8;
    v11 = &CLSID_AssocApplicationElement;
    goto LABEL_11;
  }
  if ( ac == ASSOCCLASS_SHELL_KEY )
  {
    hkClass = a2->hkClass;
    if ( !hkClass )
      return v8;
    v24 = &CLSID_AssocSystemElement;
    return (unsigned int)AssocElemCreateForKey2((_DWORD)v24, (_DWORD)hkClass, a3, (_DWORD)a4, (__int64)a4);
  }
  v12 = ac - 1;
  if ( !v12 )
  {
    hkClass = a2->hkClass;
    if ( !hkClass )
      return v8;
    v24 = &CLSID_AssocProgidElement;
    return (unsigned int)AssocElemCreateForKey2((_DWORD)v24, (_DWORD)hkClass, a3, (_DWORD)a4, (__int64)a4);
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v21 = v13 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( !v22 )
      {
        pszClass = a2->pszClass;
        if ( !pszClass )
          return v8;
        v11 = &CLSID_AssocClsidElement;
        goto LABEL_11;
      }
      if ( v22 != 1 )
        return (unsigned int)-2147418113;
      hkClass = a2->hkClass;
      if ( !hkClass )
        return v8;
      v24 = &CLSID_AssocApplicationElement;
    }
    else
    {
      hkClass = a2->hkClass;
      if ( !hkClass )
        return v8;
      v24 = &CLSID_AssocClsidElement;
    }
    return (unsigned int)AssocElemCreateForKey2((_DWORD)v24, (_DWORD)hkClass, a3, (_DWORD)a4, (__int64)a4);
  }
  pszClass = a2->pszClass;
  if ( pszClass )
  {
    v11 = &CLSID_AssocProgidElement;
    goto LABEL_11;
  }
  return v8;
}
