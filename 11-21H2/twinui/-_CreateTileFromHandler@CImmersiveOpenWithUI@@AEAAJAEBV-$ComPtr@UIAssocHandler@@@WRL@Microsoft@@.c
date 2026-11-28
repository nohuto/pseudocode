/*
 * XREFs of ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x18026B8D8
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18026BF24 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x1800E8424 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180124F34 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025725C (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802572B8 (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z @ 0x180258F20 (--0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x180264A30 (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x18026549C (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CD.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180268D70 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x18026A358 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateTileFromHandler(
        DirectUI::Element **this,
        struct IAssocHandler **a2,
        char a3)
{
  struct IAssocHandler *v3; // rdi
  HRESULT (__stdcall *GetUIName)(IAssocHandler *, LPWSTR *); // rbx
  int updated; // r14d
  struct ISharedBitmap *v9; // rbx
  HRESULT (__stdcall *GetSize)(ISharedBitmap *, SIZE *); // rdi
  struct DirectUI::Element *v11; // rbx
  __int64 (__fastcall *v12)(struct DirectUI::Element *, __int64, _QWORD, unsigned __int16 **); // rdi
  WCHAR *v13; // rbx
  int v14; // eax
  DirectUI::Element *v15; // rbx
  void *v16; // rax
  char v17; // di
  __int64 v18; // rdx
  CImmersiveOpenWithUI::ElementData *v19; // r15
  struct ISharedBitmap *v21; // [rsp+40h] [rbp-40h] BYREF
  LPWSTR pszPath; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v23; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24; // [rsp+58h] [rbp-28h]
  __int64 v25; // [rsp+60h] [rbp-20h]
  __int64 v26; // [rsp+68h] [rbp-18h] BYREF
  __int64 v27; // [rsp+70h] [rbp-10h]
  __int64 v28; // [rsp+78h] [rbp-8h]
  CImmersiveOpenWithUI::ElementData *v29; // [rsp+B8h] [rbp+38h] BYREF
  struct DirectUI::Element *v30; // [rsp+C8h] [rbp+48h] BYREF

  v3 = *a2;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  GetUIName = v3->lpVtbl->GetUIName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v24 = -1LL;
  v25 = -1LL;
  updated = ((__int64 (__fastcall *)(struct IAssocHandler *, unsigned __int16 **))GetUIName)(v3, &v23);
  if ( updated >= 0 )
    goto LABEL_14;
  v21 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2,
              (__int64 *)&v21) >= 0 )
  {
    v9 = v21;
    GetSize = v21->lpVtbl->GetSize;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    if ( ((int (__fastcall *)(struct ISharedBitmap *, __int64 *))GetSize)(v9, &v26) >= 0 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
      if ( (int)AssocCreateElement(&CLSID_AssocFixedProgidElement, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v29) >= 0
        && (*(int (__fastcall **)(CImmersiveOpenWithUI::ElementData *, __int64))(*(_QWORD *)v29 + 32LL))(v29, v26) >= 0
        && (int)Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v29,
                  (__int64 *)&v30) >= 0 )
      {
        v11 = v30;
        v12 = *(__int64 (__fastcall **)(struct DirectUI::Element *, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v30 + 24LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        updated = v12(v11, 34013184LL, 0LL, &v23);
        if ( updated >= 0 )
        {
          updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                      &v23,
                      &pszPath);
          if ( updated >= 0 )
          {
            v13 = pszPath;
            PathRemoveArgsW(pszPath);
            PathUnquoteSpacesW(v13);
            if ( !PathFileExistsW(v13) && GetLastError() == 2 )
              updated = -2147467259;
            CoTaskMemFree(v13);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  if ( updated >= 0 )
  {
LABEL_14:
    v30 = 0LL;
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
    v14 = CImmersiveOpenWithUI::_CreateTileForAssocHandler(
            (CImmersiveOpenWithUI *)this,
            *a2,
            v23,
            a3,
            &v30,
            &v21,
            (enum AppCategories *)&v29);
    v15 = v30;
    updated = v14;
    if ( v14 < 0 )
    {
LABEL_42:
      if ( v15 )
        DirectUI::Element::Destroy(v15, 0);
      goto LABEL_44;
    }
    v16 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v16 )
    {
      v17 = (char)v29;
      v29 = (CImmersiveOpenWithUI::ElementData *)CImmersiveOpenWithUI::ElementData::ElementData(
                                                   (__int64)v16,
                                                   (__int64)*a2,
                                                   (__int64)v21,
                                                   (int)v29);
      v19 = v29;
      if ( v29 )
      {
        updated = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    (__int64)(this + 53),
                    v18,
                    &v30,
                    &v29);
        if ( updated >= 0 )
        {
          if ( (v17 & 1) != 0 )
          {
            updated = DirectUI::Element::Add(this[24], v15);
            if ( updated >= 0 )
            {
              ++*((_DWORD *)this + 98);
              if ( (*((_BYTE *)this + 548) & 1) == 0 )
                CImmersiveOpenWithUI::SetSelectedTile(this, v15);
              goto LABEL_44;
            }
            goto LABEL_37;
          }
          if ( (v17 & 2) != 0 )
          {
            updated = DirectUI::Element::Add(this[26], v15);
            if ( updated >= 0 )
            {
              ++*((_DWORD *)this + 99);
LABEL_44:
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
              goto LABEL_45;
            }
          }
          else if ( (v17 & 4) != 0 )
          {
            updated = DirectUI::Element::Add(this[28], v15);
            if ( updated >= 0 )
            {
              ++*((_DWORD *)this + 102);
              goto LABEL_44;
            }
          }
          else if ( (v17 & 0x20) != 0 )
          {
            updated = DirectUI::Element::Add(this[25], v15);
            if ( updated >= 0 )
            {
              ++*((_DWORD *)this + 100);
              goto LABEL_44;
            }
          }
          else if ( v17 < 0 || (v17 & 0x40) != 0 )
          {
            updated = DirectUI::Element::Add(this[27], v15);
            if ( updated >= 0 )
            {
              ++*((_DWORD *)this + 101);
              goto LABEL_44;
            }
          }
          else
          {
            updated = DirectUI::Element::Add(this[29], v15);
            if ( updated >= 0 )
            {
              ++*((_DWORD *)this + 103);
              goto LABEL_44;
            }
          }
        }
LABEL_37:
        v19 = v29;
        goto LABEL_40;
      }
    }
    else
    {
      v19 = 0LL;
    }
    updated = -2147024882;
LABEL_40:
    CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      (__int64)(this + 53),
      (__int64)&v30);
    if ( v19 )
      CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(v19);
    goto LABEL_42;
  }
LABEL_45:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  return (unsigned int)updated;
}
