/*
 * XREFs of ?_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     ?NotifyTileInterrupted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_InsertItem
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
