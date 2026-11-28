/*
 * XREFs of ?_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180402C78
 * Callers:
 *     ?NotifyTileInterrupted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803F7B40 (-NotifyTileInterrupted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z @ 0x1801BBB8E (-_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x1803FC46C (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 */

void __fastcall COperationStatusService::_OnTileInterrupted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  _DWORD *v3; // rax
  int v4; // edx
  int pitem; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, int *))(*(_QWORD *)a2 + 72LL))(a2, &pitem) >= 0 )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 26);
    if ( !v3 || !*v3 )
    {
      v4 = pitem;
      *((_BYTE *)this + 246) = 1;
      COperationStatusService::_ScrollWindowToTile(this, v4);
    }
    DSA_InsertItem(*((HDSA *)this + 26), 0x7FFFFFFF, &pitem);
    COperationStatusService::_AlertTileTimeRemainingCalculation(this);
  }
}
