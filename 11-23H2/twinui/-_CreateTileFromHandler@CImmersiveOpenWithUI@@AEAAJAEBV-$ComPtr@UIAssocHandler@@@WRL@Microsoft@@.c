/*
 * XREFs of ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x180283040
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18028349C (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x18010C5FE (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 *     ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z @ 0x18026DFA8 (--0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x18027BB60 (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x18027C86C (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CD.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180280480 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x180281AC8 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateTileFromHandler(
        DirectUI::Element **this,
        struct IAssocHandler **a2,
        char a3)
{
  struct IAssocHandler *v3; // rdi
  HRESULT (__stdcall *GetUIName)(IAssocHandler *, LPWSTR *); // rbx
  int updated; // ebx
  int v9; // eax
  DirectUI::Element *v10; // r14
  void *v11; // rax
  char v12; // r15
  __int64 v13; // rdx
  CImmersiveOpenWithUI::ElementData *v14; // r12
  char *v15; // rdi
  struct ISharedBitmap *v17; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]
  __int64 v20; // [rsp+58h] [rbp-8h]
  CImmersiveOpenWithUI::ElementData *v21; // [rsp+98h] [rbp+38h] BYREF
  struct DirectUI::Element *v22; // [rsp+A8h] [rbp+48h] BYREF

  v3 = *a2;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  GetUIName = v3->lpVtbl->GetUIName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  updated = ((__int64 (__fastcall *)(struct IAssocHandler *, unsigned __int16 **))GetUIName)(v3, &v18);
  if ( updated >= 0 )
  {
    v22 = 0LL;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    v9 = CImmersiveOpenWithUI::_CreateTileForAssocHandler(
           (CImmersiveOpenWithUI *)this,
           *a2,
           v18,
           a3,
           &v22,
           &v17,
           (enum AppCategories *)&v21);
    v10 = v22;
    updated = v9;
    if ( v9 < 0 )
    {
LABEL_30:
      if ( v10 )
        DirectUI::Element::Destroy(v10, 0);
      goto LABEL_32;
    }
    v11 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11 )
    {
      v12 = (char)v21;
      v21 = (CImmersiveOpenWithUI::ElementData *)CImmersiveOpenWithUI::ElementData::ElementData(
                                                   (__int64)v11,
                                                   (__int64)*a2,
                                                   (__int64)v17,
                                                   (int)v21);
      v14 = v21;
      if ( v21 )
      {
        v15 = (char *)(this + 54);
        updated = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    (__int64)(this + 54),
                    v13,
                    (unsigned __int8 *)&v22,
                    &v21);
        if ( updated >= 0 )
        {
          if ( (v12 & 1) != 0 )
          {
            updated = DirectUI::Element::Add(this[24], v10);
            if ( updated >= 0 )
            {
              ++*((_DWORD *)this + 98);
              if ( (*((_BYTE *)this + 556) & 1) == 0 )
                CImmersiveOpenWithUI::SetSelectedTile(this, v10);
              goto LABEL_32;
            }
            goto LABEL_25;
          }
          if ( (v12 & 2) != 0 )
          {
            updated = DirectUI::Element::Add(this[26], v10);
            if ( updated >= 0 )
            {
              ++*((_DWORD *)this + 99);
LABEL_32:
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
              goto LABEL_33;
            }
          }
          else if ( (v12 & 4) != 0 )
          {
            updated = DirectUI::Element::Add(this[28], v10);
            if ( updated >= 0 )
            {
              ++*((_DWORD *)this + 102);
              goto LABEL_32;
            }
          }
          else if ( (v12 & 0x20) != 0 )
          {
            updated = DirectUI::Element::Add(this[25], v10);
            if ( updated >= 0 )
            {
              ++*((_DWORD *)this + 100);
              goto LABEL_32;
            }
          }
          else if ( v12 < 0 || (v12 & 0x40) != 0 )
          {
            updated = DirectUI::Element::Add(this[27], v10);
            if ( updated >= 0 )
            {
              ++*((_DWORD *)this + 101);
              goto LABEL_32;
            }
          }
          else
          {
            updated = DirectUI::Element::Add(this[29], v10);
            if ( updated >= 0 )
            {
              ++*((_DWORD *)this + 104);
              goto LABEL_32;
            }
          }
        }
LABEL_25:
        v14 = v21;
        goto LABEL_28;
      }
    }
    else
    {
      v14 = 0LL;
    }
    updated = -2147024882;
    v15 = (char *)(this + 54);
LABEL_28:
    CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      (__int64)v15,
      (unsigned __int8 *)&v22);
    if ( v14 )
      CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(v14);
    goto LABEL_30;
  }
LABEL_33:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  return (unsigned int)updated;
}
