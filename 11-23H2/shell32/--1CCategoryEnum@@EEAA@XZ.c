/*
 * XREFs of ??1CCategoryEnum@@EEAA@XZ @ 0x18034F76C
 * Callers:
 *     ??_ECCategoryEnum@@EEAAPEAXI@Z @ 0x18034F900 (--_ECCategoryEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800068C4 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z @ 0x18002A054 (--$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180061EBC (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2700 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIItemKeyArray@@@@YAXPEAPEAUIItemKeyArray@@@Z @ 0x18034F5F0 (--$SafeRelease@UIItemKeyArray@@@@YAXPEAPEAUIItemKeyArray@@@Z.c)
 *     ??$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z @ 0x18034F628 (--$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z.c)
 *     ?_ClearCategories@CCategoryEnum@@AEAAXXZ @ 0x180350E34 (-_ClearCategories@CCategoryEnum@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCategoryEnum::~CCategoryEnum(CCategoryEnum *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CCategoryEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CCategoryEnum::`vftable'{for `IEnumFullIDList'};
  *((_QWORD *)this + 2) = &CCategoryEnum::`vftable'{for `ICategoryInfoArray'};
  *((_QWORD *)this + 3) = &CCategoryEnum::`vftable'{for `IInitCategoryEnum'};
  *((_QWORD *)this + 4) = &CCategoryEnum::`vftable'{for `CObjectWithSite'};
  CCategoryEnum::_ClearCategories(this);
  v2 = *((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IItemStore>((__int64 *)this + 6);
  SafeRelease<IItemKeyArray>((__int64 *)this + 7);
  SafeRelease<IViewStateInfo>((__int64 *)this + 19);
  SafeRelease<IShellFolder>((__int64 *)this + 17);
  CoTaskMemFree(*((LPVOID *)this + 16));
  CByteHashTable::_RemoveCallback((CCategoryEnum *)((char *)this + 176), v3, 0LL, 0LL);
  v4 = (struct _DPA *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_DeleteCB<CCategoryEntry>, 0LL);
    *((_QWORD *)this + 20) = 0LL;
  }
  CDSA_Base<int>::Destroy((struct _DSA **)this + 27);
  v5 = (struct _DPA *)*((_QWORD *)this + 20);
  if ( v5 )
  {
    DPA_DestroyCallback(
      v5,
      (PFNDAENUMCALLBACK)CDPA_Base<CCategoryEntry,CTContainer_PolicyUnOwned<CCategoryEntry>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 20) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 20) = 0LL;
  }
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 5);
}
