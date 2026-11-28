/*
 * XREFs of ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x1802263F4
 * Callers:
 *     ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180225240 (-MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x180225F4C (-ReevaluateTargetView@BadgeWindowController@@AEAAXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18022601C (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1802270B0 (-ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801071DC (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ @ 0x180177A88 (--1-$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V-$Feature@U__WilFeatureT.c)
 *     ?IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18022517C (-IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall BadgeWindowController::ShouldDetachFromTargetView(
        BadgeWindowController *this,
        __int64 a2,
        char a3,
        __int64 a4)
{
  char v5; // si
  _QWORD *v6; // r12
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, struct IApplicationView **); // rbx
  char v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdi
  int (__fastcall *v12)(__int64, __int64 *); // rbx
  _QWORD v14[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  int v18; // [rsp+80h] [rbp+30h] BYREF
  struct IApplicationView *v19; // [rsp+88h] [rbp+38h] BYREF

  v5 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v19 = 0LL;
  v6 = (_QWORD *)((char *)this + 384);
  v14[0] = (char *)this + 384;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v14[1] = v6 + 2;
  EnterCriticalSection((LPCRITICAL_SECTION)(v6 + 2));
  if ( *((_BYTE *)this + 40)
    || !*v6
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 128LL))(*((_QWORD *)this + 3))
    || (v7 = *((_QWORD *)this + 4),
        v8 = *(int (__fastcall **)(__int64, struct IApplicationView **))(*(_QWORD *)v7 + 24LL),
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19),
        v8(v7, &v19) < 0) )
  {
    if ( v6 != (_QWORD *)-16LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 2));
  }
  else
  {
    if ( !v19
      || !BadgeWindowController::IsTargetView(this, (struct IUnknown *)v19, v9, v10)
      && !BadgeWindowController::IsViewOwnedByTargetView(this, v19)
      || (v11 = *v6,
          v12 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*v6 + 376LL),
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15),
          v16 = -1LL,
          v17 = -1LL,
          v12(v11, &v15) < 0)
      || !v15
      || (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v6 + 384LL))(*v6, &v18) < 0
      || !v18 )
    {
      v5 = 1;
    }
    wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v14);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return v5;
}
