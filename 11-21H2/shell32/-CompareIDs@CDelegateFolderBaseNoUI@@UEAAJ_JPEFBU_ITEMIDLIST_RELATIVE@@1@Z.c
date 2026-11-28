/*
 * XREFs of ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18059ECC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ILCompareRelIDs @ 0x180178106 (ILCompareRelIDs.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1803624E8 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18059FCA0 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUI.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  __int64 v6; // rsi
  struct IShellFolder2 *v7; // r13
  CDelegateFolderBaseNoUI *v8; // rcx
  int PropertyStorageFromIDList; // ebx
  CDelegateFolderBaseNoUI *v10; // rcx
  int v11; // edi
  unsigned int v12; // r14d
  bool v13; // sf
  void *v15; // [rsp+20h] [rbp-50h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-48h] BYREF
  void *v17; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v20; // [rsp+B0h] [rbp+40h] BYREF
  int v21; // [rsp+B8h] [rbp+48h] BYREF

  v6 = a2;
  v7 = (struct IShellFolder2 *)(this & -(__int64)(this != 8));
  PropertyStorageFromIDList = CompareIDsImpl(v7, a2, a3, a4);
  if ( PropertyStorageFromIDList == -2147467263 )
  {
    PropertyStorageFromIDList = 0;
    v6 |= 0x80000000uLL;
  }
  else if ( PropertyStorageFromIDList )
  {
    return (unsigned int)PropertyStorageFromIDList;
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                  v8,
                                  a3,
                                  &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                  &v15);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                    v10,
                                    a4,
                                    &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                    &v17);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v15 + 40LL))(
                                      v15,
                                      &v20);
        if ( PropertyStorageFromIDList >= 0 )
        {
          v11 = 0;
          PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v17 + 40LL))(v17, &v21);
          if ( PropertyStorageFromIDList >= 0 )
            v11 = v21 - v20;
          v12 = 0;
          if ( v20 )
          {
            while ( PropertyStorageFromIDList >= 0 )
            {
              v13 = v11 < 0;
              if ( v11 )
                goto LABEL_23;
              PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, _QWORD, BSTR *))(*(_QWORD *)v15 + 48LL))(
                                            v15,
                                            v12,
                                            &bstrString);
              if ( PropertyStorageFromIDList >= 0 )
              {
                memset(&propvar1, 0, sizeof(propvar1));
                PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, BSTR, PROPVARIANT *))(*(_QWORD *)v15 + 24LL))(
                                              v15,
                                              bstrString,
                                              &propvar1);
                if ( PropertyStorageFromIDList >= 0 )
                {
                  memset(&propvar2, 0, sizeof(propvar2));
                  PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, BSTR, PROPVARIANT *))(*(_QWORD *)v17 + 24LL))(
                                                v17,
                                                bstrString,
                                                &propvar2);
                  if ( PropertyStorageFromIDList >= 0 )
                  {
                    v11 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
                    PropVariantClear(&propvar2);
                  }
                  PropVariantClear(&propvar1);
                }
                SysFreeString(bstrString);
              }
              if ( ++v12 >= v20 )
                goto LABEL_20;
            }
          }
          else
          {
LABEL_20:
            if ( PropertyStorageFromIDList >= 0 )
            {
              v13 = v11 < 0;
              if ( v11 )
              {
LABEL_23:
                if ( v13 )
                  PropertyStorageFromIDList = 0xFFFF;
                else
                  PropertyStorageFromIDList = v11 > 0;
              }
              else
              {
                PropertyStorageFromIDList = ILCompareRelIDs(
                                              (__int64)v7,
                                              (const ITEMIDLIST *)a3,
                                              (unsigned __int16 *)a4,
                                              v6);
              }
            }
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)PropertyStorageFromIDList;
}
