/*
 * XREFs of Uart16550InitializePortCommon
 * Callers:
 *     IaLpssInitializePort
 *     IaLpssSetPowerD0
 *     Uart16550InitializePort
 *     Uart16550LegacyInitializePort
 *     Uart16550MmInitializePort
 * Callees:
 *     _guard_dispatch_icall
 *     Uart16550SetBaud
 *     UartpSetAccess
 */

char __fastcall Uart16550InitializePortCommon(__int64 a1, __int64 a2, char a3, char a4, unsigned __int8 a5)
{
  __int64 v6; // rdx
  char v7; // al
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx

  UartpSetAccess(a2, a3, a4, a5);
  LOBYTE(v6) = 3;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(a2 + 16))(a2, v6);
  LOBYTE(v8) = 3;
  LOBYTE(v9) = v7 & 0x7F;
  (*(void (__fastcall **)(__int64, __int64, __int64))(a2 + 24))(a2, v8, v9);
  LOBYTE(v10) = 1;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(a2 + 24))(a2, v10, 0LL);
  LOBYTE(v11) = 6;
  LOBYTE(v12) = 2;
  (*(void (__fastcall **)(__int64, __int64, __int64))(a2 + 24))(a2, v12, v11);
  Uart16550SetBaud(a2, *(_DWORD *)(a2 + 8));
  LOBYTE(v13) = 1;
  LOBYTE(v14) = 2;
  (*(void (__fastcall **)(__int64, __int64, __int64))(a2 + 24))(a2, v14, v13);
  LOBYTE(v15) = 3;
  LOBYTE(v16) = 4;
  (*(void (__fastcall **)(__int64, __int64, __int64))(a2 + 24))(a2, v16, v15);
  LOBYTE(v17) = 6;
  if ( ((*(__int64 (__fastcall **)(__int64, __int64))(a2 + 16))(a2, v17) & 0x40) != 0 )
  {
    *(_WORD *)(a2 + 12) |= 2u;
  }
  return 1;
}
