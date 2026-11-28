/*
 * XREFs of ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1802262D0
 * Callers:
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x180225F4C (-ReevaluateTargetView@BadgeWindowController@@AEAAXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18022601C (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180226FC0 (-ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180183604 (-HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?IsForegroundView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x180224FFC (-IsForegroundView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?IsForegroundViewOwnedToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x180225098 (-IsForegroundViewOwnedToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall BadgeWindowController::ShouldAttachToView(BadgeWindowController *this, struct IUnknown *a2)
{
  bool v4; // di
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rbx
  struct IApplicationView *v6; // rdx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v13; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( (BadgeWindowController::IsForegroundView(this, a2) || BadgeWindowController::IsForegroundViewOwnedToView(
                                                               this,
                                                               a2))
    && !*((_BYTE *)this + 40) )
  {
    Release = a2->__vftable[15].Release;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))Release)(a2, &v9) >= 0 )
    {
      if ( v9 )
      {
        if ( !ApplicationViewHelpers::HasRootSwitchableOwner(a2, v6) )
        {
          v7 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a2->__vftable[16].QueryInterface)(a2, &v13);
          if ( v7 != -2147023728 )
          {
            if ( v7 >= 0 )
            {
              v4 = v13 != 0;
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x275,
                (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                (const char *)(unsigned int)v7);
              v4 = 1;
            }
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return v4;
}
