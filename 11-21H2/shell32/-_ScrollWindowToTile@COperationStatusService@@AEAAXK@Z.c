/*
 * XREFs of ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z @ 0x1803806D8
 * Callers:
 *     ?_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18037E7B8 (-_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18037E8AC (-_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180380848 (-_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall COperationStatusService::_ScrollWindowToTile(COperationStatusService *this, int a2)
{
  char v2; // si
  unsigned __int64 i; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  char v11; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v12[3]; // [rsp+21h] [rbp-17h] BYREF
  int v13; // [rsp+24h] [rbp-14h] BYREF

  v2 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    if ( v2 )
      break;
    v6 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i);
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 72LL))(v6, &v13) >= 0 && v13 == a2 )
    {
      v7 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i);
      if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 208LL))(v7, &v11) >= 0 )
      {
        if ( v11 )
        {
          v8 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 224LL))(v8);
          v9 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i);
          if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 272LL))(v9, v12) >= 0 && !v12[0] )
          {
            v10 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 216LL))(v10);
          }
        }
      }
      v2 = 1;
    }
  }
}
