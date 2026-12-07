/*
 * XREFs of HalpApicTimerDiscover
 * Callers:
 *     HalpTimerRegisterBuiltinPlugins
 * Callees:
 *     _guard_dispatch_icall
 *     HalpApicTimerIsInvariant
 *     HalpTimerRegister
 *     HalSocGetAcpiTable
 *     HalSocRequestApi
 *     memset
 */

__int64 HalpApicTimerDiscover()
{
  __int64 v0; // rcx
  unsigned __int64 v1; // rdi
  unsigned __int64 v2; // rbx
  __int64 v3; // rcx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int128 v11; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v12[18]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v13; // [rsp+E0h] [rbp+67h] BYREF

  *(_WORD *)((char *)&v13 + 1) = 0;
  v11 = 0LL;
  BYTE3(v13) = 0;
  if ( HalSocGetAcpiTable(1128878145) )
  {
    v1 = 0LL;
    if ( (int)HalSocRequestApi(v0, 0LL, 6, 0x10u, &v11) >= 0 )
    {
      v1 = (*((__int64 (**)(void))&v11 + 1))();
    }
    memset(v12, 0, sizeof(v12));
    v13 = 0LL;
    v2 = 32LL;
    v12[11] = &v13;
    v12[0] = 0x9000000001LL;
    LODWORD(v12[17]) = 6;
    v12[12] = 0x2000000008LL;
    HIDWORD(v12[14]) = 2147;
    if ( HalpApicTimerIsInvariant(v3) )
    {
      v4 = 10;
    }
    else
    {
      HIDWORD(v12[14]) = 26723;
      v4 = 11;
    }
    HIDWORD(v13) = v4;
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 5;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              if ( v9 == 1 )
              {
                v2 = 128LL;
              }
              else
              {
                v2 = 1LL;
              }
            }
            else
            {
              v2 = 64LL;
            }
          }
        }
        else
        {
          v2 = 16LL;
        }
      }
      else
      {
        v2 = 8LL;
      }
    }
    else
    {
      v2 = 4LL;
    }
    v12[16] = 0x100000001LL;
    LOBYTE(v13) = -1;
    v12[13] = v1 / v2;
    v12[1] = HalpApicTimerInitialize;
    v12[2] = HalpApicTimerQueryCounter;
    v12[3] = xHalTimerWatchdogStop;
    v12[4] = HalpApicTimerArm;
    v12[9] = HalpApicTimerSetInterruptVector;
    v12[5] = HalpApicTimerStop;
    HalpTimerRegister((__int64)v12, 0LL);
  }
  return 0LL;
}
