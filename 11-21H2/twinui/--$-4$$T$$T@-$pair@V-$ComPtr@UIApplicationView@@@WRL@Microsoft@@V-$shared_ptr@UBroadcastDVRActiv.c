/*
 * XREFs of ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x18004ADA4
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18004DB18 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180050850 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004ADF8 (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18004F418 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
        __int64 *a1)
{
  std::_Ref_count_base *v3[2]; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
  *(_OWORD *)v3 = 0LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(v3);
  std::shared_ptr<ViewInfoAuto>::operator=(a1 + 1, v3);
  if ( v3[1] )
    std::_Ref_count_base::_Decref(v3[1]);
  return a1;
}
