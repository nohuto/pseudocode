/*
 * XREFs of ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1801B8140
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z @ 0x1801BB02E (-_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z.c)
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1801BB0F0 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 *     ?_OnNCHitTest@COperationStatusService@@AEAA_J_J@Z @ 0x1801BB248 (-_OnNCHitTest@COperationStatusService@@AEAA_J_J@Z.c)
 *     ?OnDPIChanged@COperationStatusService@@AEAAX_J@Z @ 0x1803F83A8 (-OnDPIChanged@COperationStatusService@@AEAAX_J@Z.c)
 *     ?_OnExitSizeMove@COperationStatusService@@AEAAXXZ @ 0x180402290 (-_OnExitSizeMove@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnSizing@COperationStatusService@@AEAAXPEAUtagRECT@@@Z @ 0x1804029F4 (-_OnSizing@COperationStatusService@@AEAAXPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall COperationStatusService::OnMessage(
        COperationStatusService *this,
        unsigned int a2,
        unsigned __int64 a3,
        struct tagMINMAXINFO *a4,
        __int64 *a5)
{
  unsigned int v5; // ebx

  v5 = 1;
  *a5 = 0LL;
  if ( a2 <= 0x218 )
  {
    if ( a2 != 536 && a2 != 2 && a2 != 16 )
    {
      switch ( a2 )
      {
        case 0x1Au:
          return v5;
        case 0x24u:
          COperationStatusService::_OnGetMinMaxInfo(this, a4);
          return v5;
        case 0x84u:
          *a5 = COperationStatusService::_OnNCHitTest(this, (__int64)a4);
          return 0;
      }
      if ( a2 != 275 )
      {
        if ( a2 == 532 && a4 )
          COperationStatusService::_OnSizing(this, (struct tagRECT *)a4);
        return v5;
      }
    }
    return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (__int64)a4, a5);
  }
  switch ( a2 )
  {
    case 0x231u:
      *((_BYTE *)this + 244) = 1;
      return v5;
    case 0x232u:
      COperationStatusService::_OnExitSizeMove(this);
      return v5;
    case 0x2B1u:
      return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (__int64)a4, a5);
    case 0x2E0u:
      COperationStatusService::OnDPIChanged(this, (__int64)a4);
      return v5;
  }
  if ( a2 - 0x8000 <= 1 )
    return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (__int64)a4, a5);
  return v5;
}
