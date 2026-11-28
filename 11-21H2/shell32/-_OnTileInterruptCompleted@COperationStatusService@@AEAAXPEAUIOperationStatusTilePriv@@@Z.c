/*
 * XREFs of ?_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18037E7B8
 * Callers:
 *     ?NotifyTileInterruptCompleted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180371390 (-NotifyTileInterruptCompleted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x180376BFC (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z @ 0x1803806D8 (-_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z.c)
 */

void __fastcall COperationStatusService::_OnTileInterruptCompleted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  int *v3; // rax
  char v4; // bp
  int v5; // esi
  int i; // edi
  _DWORD *ItemPtr; // rax
  unsigned int *v8; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v9) >= 0 )
  {
    v3 = (int *)*((_QWORD *)this + 26);
    v4 = 0;
    if ( v3 )
    {
      v5 = *v3;
      for ( i = 0; i < v5; ++i )
      {
        if ( v4 )
          break;
        ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 26), i);
        if ( ItemPtr && *ItemPtr == v9 )
        {
          DSA_DeleteItem(*((HDSA *)this + 26), i);
          v4 = 1;
          if ( i )
          {
            *((_BYTE *)this + 246) = 0;
          }
          else if ( *((_BYTE *)this + 246) )
          {
            if ( v5 > 1 )
            {
              v8 = (unsigned int *)DSA_GetItemPtr(*((HDSA *)this + 26), 0);
              COperationStatusService::_ScrollWindowToTile(this, *v8);
            }
          }
        }
      }
    }
    COperationStatusService::_AlertTileTimeRemainingCalculation(this);
  }
}
