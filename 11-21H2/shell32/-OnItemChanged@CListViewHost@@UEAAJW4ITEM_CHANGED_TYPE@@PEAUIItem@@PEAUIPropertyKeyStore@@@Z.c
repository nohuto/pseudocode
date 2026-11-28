/*
 * XREFs of ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800D8200
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x180061F88 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800626E4 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18007B870 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800D842C (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x180116D88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@Q.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x1804ABF4C (-IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z.c)
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x1804B1510 (-_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::OnItemChanged(__int64 a1, char a2, struct IItem *a3)
{
  BOOL v6; // ebx
  struct IUnknown *v7; // rdx
  unsigned int v8; // r9d
  struct IListControlHost *v9; // rbx
  void (__fastcall *v10)(struct IListControlHost *, _QWORD); // rdi
  unsigned int IsSelected; // eax
  BOOL pfRet; // [rsp+30h] [rbp-30h] BYREF
  struct IListControlHost *v14; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-20h] BYREF

  if ( *(_DWORD *)(a1 + 808) )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    (*(void (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, struct IListControlHost **))(*(_QWORD *)a3 + 24LL))(
      a3,
      1LL,
      &PKEY_IsGroup,
      &propvarIn,
      &v14);
    PropVariantToBoolean(&propvarIn, &pfRet);
    v6 = !pfRet;
    PropVariantClear(&propvarIn);
    if ( v6 )
    {
      v7 = *(struct IUnknown **)(a1 + 960);
      if ( v7
        && ((unsigned int)SHIsSameObject((struct IUnknown *)a3, v7)
         || (*(int (__fastcall **)(struct IItem *, _QWORD, BOOL *))(*(_QWORD *)a3 + 48LL))(
              a3,
              *(_QWORD *)(a1 + 960),
              &pfRet) >= 0
         && !pfRet) )
      {
        CListViewHost::_OnInfoTipReady((CListViewHost *)(a1 - 96), a3, *(const unsigned __int16 **)(a1 + 968));
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
        {
          SafeRelease<IItem>(a1 + 960);
          CoTaskMemFree(*(LPVOID *)(a1 + 968));
          *(_QWORD *)(a1 + 968) = 0LL;
        }
      }
      v8 = CListViewHost::ItemToListViewIndex((CListViewHost *)(a1 - 96), a3);
      if ( v8 != -1 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 800) + 408LL))(
          *(_QWORD *)(a1 + 800),
          v8,
          v8);
      if ( (a2 & 2) != 0 )
      {
        v14 = 0LL;
        if ( (int)CListViewHost::_GetHost((CListViewHost *)(a1 - 96), &v14) >= 0 )
        {
          v9 = v14;
          v10 = *(void (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v14 + 168LL);
          IsSelected = CSelectionManager::IsSelected(*(CSelectionManager **)(a1 + 784), a3);
          v10(v9, IsSelected);
          (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v14 + 240LL))(v14);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
      }
    }
  }
  else
  {
    CListViewHost::_UpdateListViewItemCount(a1 - 96, *(_DWORD *)(a1 + 816), 2);
  }
  return 0LL;
}
