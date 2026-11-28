/*
 * XREFs of ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1803734F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z @ 0x18016B9F2 (-_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z.c)
 *     ?_OnNCHitTest@COperationStatusService@@AEAA_J_J@Z @ 0x18016BAB4 (-_OnNCHitTest@COperationStatusService@@AEAA_J_J@Z.c)
 *     ?OnDPIChanged@COperationStatusService@@AEAAX_J@Z @ 0x180371BB8 (-OnDPIChanged@COperationStatusService@@AEAAX_J@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180375A14 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@.c)
 *     ?_OnExitSizeMove@COperationStatusService@@AEAAXXZ @ 0x18037DD64 (-_OnExitSizeMove@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x18037DDFC (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 *     ?_OnSizing@COperationStatusService@@AEAAXPEAUtagRECT@@@Z @ 0x18037E628 (-_OnSizing@COperationStatusService@@AEAAXPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall COperationStatusService::OnMessage(
        COperationStatusService *this,
        unsigned int a2,
        unsigned __int64 a3,
        struct tagRECT *a4,
        __int64 *a5)
{
  unsigned int v5; // ebx

  v5 = 1;
  *a5 = 0LL;
  if ( a2 > 0x214 )
  {
    switch ( a2 )
    {
      case 0x218u:
        return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (__int64)a4, a5);
      case 0x231u:
        *((_BYTE *)this + 244) = 1;
        return v5;
      case 0x232u:
        COperationStatusService::_OnExitSizeMove(this);
        return v5;
      case 0x2B1u:
        return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (__int64)a4, a5);
      case 0x2E0u:
        COperationStatusService::OnDPIChanged(this, &a4->left);
        return v5;
    }
    if ( a2 > 0x7FFF && a2 <= 0x8001 )
      return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (__int64)a4, a5);
  }
  else
  {
    switch ( a2 )
    {
      case 0x214u:
        if ( a4 )
          COperationStatusService::_OnSizing(this, a4);
        break;
      case 2u:
      case 0x10u:
        return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (__int64)a4, a5);
      case 0x1Au:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl,
          0LL);
        return v5;
      case 0x24u:
        COperationStatusService::_OnGetMinMaxInfo(this, (struct tagMINMAXINFO *)a4);
        return v5;
      case 0x84u:
        *a5 = COperationStatusService::_OnNCHitTest(this, (LPARAM)a4);
        return 0;
      case 0x113u:
        return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (__int64)a4, a5);
    }
  }
  return v5;
}
