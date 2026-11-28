/*
 * XREFs of ?_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z @ 0x1803FF108
 * Callers:
 *     ?_OnClose@COperationStatusService@@AEAAXXZ @ 0x1804018DC (-_OnClose@COperationStatusService@@AEAAXXZ.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1804037CC (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall COperationStatusService::_GetVisibleTileCount(COperationStatusService *this, char a2)
{
  unsigned int v2; // ebx
  unsigned __int64 i; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  char v9; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v10[7]; // [rsp+21h] [rbp-17h] BYREF

  v2 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    v6 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i);
    if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 208LL))(v6, &v9) >= 0 )
    {
      if ( v9
        || a2
        && (v7 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i),
            (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 272LL))(v7, v10) >= 0)
        && v10[0] )
      {
        ++v2;
      }
    }
  }
  return v2;
}
