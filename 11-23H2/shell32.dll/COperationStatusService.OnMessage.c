/*
 * XREFs of ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnExitSizeMove@COperationStatusService@@AEAAXXZ
 *     ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z
 *     ?_OnNCHitTest@COperationStatusService@@AEAA_J_J@Z
 *     ?_OnSizing@COperationStatusService@@AEAAXPEAUtagRECT@@@Z
 *     ?OnDPIChanged@COperationStatusService@@AEAAX_J@Z
 */

__int64 __fastcall COperationStatusService::OnMessage(
        COperationStatusService *this,
        unsigned int a2,
        __int64 a3,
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
          *a5 = COperationStatusService::_OnNCHitTest(this, (LPARAM)a4);
          return 0;
      }
      if ( a2 != 275 )
      {
        if ( a2 == 532 && a4 )
        {
          COperationStatusService::_OnSizing(this, (struct tagRECT *)a4);
        }
        return v5;
      }
    }
    return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (int)a4, a5);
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
      return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (int)a4, a5);
    case 0x2E0u:
      COperationStatusService::OnDPIChanged(this, (int *)&a4->ptReserved);
      return v5;
  }
  if ( a2 - 0x8000 <= 1 )
  {
    return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (int)a4, a5);
  }
  return v5;
}
