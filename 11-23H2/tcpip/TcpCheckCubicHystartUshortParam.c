/*
 * XREFs of TcpCheckCubicHystartUshortParam @ 0x1C00C5FB4
 * Callers:
 *     TcpConfigureCubicFromReg @ 0x1C00C5F24 (TcpConfigureCubicFromReg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpCheckCubicHystartUshortParam(__int64 a1, _WORD *a2, __int16 a3)
{
  _QWORD v7[2]; // [rsp+48h] [rbp-10h] BYREF

  v7[0] = 0LL;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              v7) >= 0 )
  {
    if ( (int)NetioQueryValueKey(v7[0], a1, 4LL) < 0 || MEMORY[0] > 0xFFFFu )
      *a2 = a3;
    else
      *a2 = MEMORY[0];
  }
  return NetioCloseKey(v7);
}
