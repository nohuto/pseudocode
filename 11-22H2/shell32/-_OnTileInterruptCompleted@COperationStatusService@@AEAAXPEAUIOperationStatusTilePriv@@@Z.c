/*
 * XREFs of ?_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180402B84
 * Callers:
 *     ?NotifyTileInterruptCompleted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803F7B20 (-NotifyTileInterruptCompleted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800B65D0 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z @ 0x1801BBB8E (-_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x1803FC46C (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 */

void __fastcall COperationStatusService::_OnTileInterruptCompleted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  int *v3; // rax
  char v4; // bp
  int v5; // esi
  int v6; // edi
  _DWORD *ItemPtr; // rax
  int *v8; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v9) >= 0 )
  {
    v3 = (int *)*((_QWORD *)this + 26);
    v4 = 0;
    if ( v3 )
    {
      v5 = *v3;
      v6 = 0;
      if ( *v3 > 0 )
      {
        while ( !v4 )
        {
          ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 26), v6);
          if ( ItemPtr && *ItemPtr == v9 )
          {
            DSA_DeleteItem(*((HDSA *)this + 26), v6);
            v4 = 1;
            if ( v6 )
            {
              *((_BYTE *)this + 246) = 0;
            }
            else if ( *((_BYTE *)this + 246) && v5 > 1 )
            {
              v8 = (int *)DSA_GetItemPtr(*((HDSA *)this + 26), 0);
              COperationStatusService::_ScrollWindowToTile(this, *v8);
              break;
            }
          }
          if ( ++v6 >= v5 )
            break;
        }
      }
    }
    COperationStatusService::_AlertTileTimeRemainingCalculation(this);
  }
}
