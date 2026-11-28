/*
 * XREFs of ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x18039CFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x18039D528 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18039FA28 (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 */

__int64 __fastcall BackTracker::AppLayoutChanged(
        IUnknown **this,
        struct IImmersiveMonitor *a2,
        struct IAppLayoutOperation *a3)
{
  unsigned int v5; // ebx
  struct ITabletModePositioner **v6; // r8
  int TabletModePositioner; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 114) != 1 )
  {
    ppvOut.__vftable = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(this[47], &ppvOut, v6);
    v5 = TabletModePositioner;
    if ( TabletModePositioner >= 0 )
    {
      TabletModePositioner = BackStack::HandleLayoutChanged(
                               (BackStack *)(this + 2),
                               a3,
                               (struct ITabletModePositioner *)ppvOut.__vftable);
      v5 = TabletModePositioner;
      if ( TabletModePositioner >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 421LL;
    }
    else
    {
      v8 = 418LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)TabletModePositioner);
LABEL_9:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    return v5;
  }
  v5 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x19F,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)0x8007139FLL);
  return v5;
}
