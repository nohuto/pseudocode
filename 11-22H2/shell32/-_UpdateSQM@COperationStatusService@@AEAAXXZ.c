/*
 * XREFs of ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x180406370
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180402D14 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180403FEC (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x1800D4E10 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ @ 0x1803FB8F4 (-SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ.c)
 */

void __fastcall COperationStatusService::_UpdateSQM(COperationStatusService *this)
{
  int v1; // edi
  COperationManagerTelemetry *v2; // rsi
  int v3; // r14d
  int v4; // eax
  unsigned __int64 i; // rbp
  __int64 v7; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  v2 = (COperationStatusService *)((char *)this + 256);
  v3 = *((_DWORD *)this + 64);
  v4 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    if ( v4 < 0 )
      break;
    v7 = *((_QWORD *)this + 18);
    v8[0] = 0;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v7 + 8 * i) + 208LL))(*(_QWORD *)(v7 + 8 * i), v8);
    if ( v4 >= 0 && v8[0] )
      ++v1;
  }
  if ( v3 != v1 )
  {
    *((_DWORD *)this + 70) = *((_DWORD *)this + 60);
    *((_DWORD *)this + 65) = *((_BYTE *)this + 247) != 0;
    *((_DWORD *)this + 71) = !IsProcessAnExplorer();
    if ( v3 )
      COperationManagerTelemetry::SaveOperationManagerStream(v2);
    *(_DWORD *)v2 = v1;
  }
}
