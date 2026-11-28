/*
 * XREFs of ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x1800283AC
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180028230 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@H@Z @ 0x180368618 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1805254A0 (-GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ @ 0x180525678 (-GetPinnedSection@CProperTreeHost@@AEAA-AV-$optional@UPinnedSectionRange@CProperTreeHost@@@std@@.c)
 *     ?OnGetItemCustomState@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x180526A80 (-OnGetItemCustomState@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x18002843C (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800D8734 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_1800D8734.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall IShellItem_IsPinnedToQuickAccess(struct IShellItem *a1)
{
  char v1; // bl
  __int64 v2; // r8
  _BYTE v4[16]; // [rsp+20h] [rbp-48h] BYREF
  struct _tagpropertykey v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  v6 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v6, a1, 8LL) >= 0 )
  {
    v5 = PKEY_Home_IsPinned;
    v1 = 0;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(&v6, &v5, v2, v4) >= 0 )
      v1 = v4[0];
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v6);
  return v1;
}
