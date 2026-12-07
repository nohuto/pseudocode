/*
 * XREFs of UpdateExternalMonitorConnectedStatus
 * Callers:
 *     InitVideo
 *     VideoPortCalloutThread
 * Callees:
 *     __security_check_cookie
 *     DrvIsExternalMonitorActive
 */

int __fastcall UpdateExternalMonitorConnectedStatus(char a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rcx
  _BYTE v7[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 InputBuffer; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+40h] [rbp-18h]

  InputBuffer = 0LL;
  v9 = 0;
  v7[0] = 0;
  LODWORD(v2) = DrvIsExternalMonitorActive(v7);
  if ( (int)v2 >= 0 )
  {
    v4 = v7[0];
    v2 = SGDGetUserSessionState(v3);
    if ( *(_DWORD *)(v2 + 784) != v4 || a1 )
    {
      *(_DWORD *)(SGDGetUserSessionState(v5) + 784) = v4;
      LODWORD(InputBuffer) = 23;
      LOBYTE(v9) = v4;
      LODWORD(v2) = ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
    }
  }
  return v2;
}
