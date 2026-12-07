/*
 * XREFs of Controller_UpdateIdleTimeout
 * Callers:
 *     Controller_ConfigureS0IdleSettings
 *     Controller_IdleTimeoutUpdateWorker
 *     Controller_UpdateIdleTimeoutOnControllerFDOD0Entry
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_HwVerifierBreakIfEnabled
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

void __fastcall Controller_UpdateIdleTimeout(__int64 a1, int a2)
{
  __int64 v4; // rdx
  int v5; // eax
  _DWORD v6[10]; // [rsp+40h] [rbp-30h] BYREF

  if ( !*(_DWORD *)(a1 + 864) )
  {
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x10 )
      {
        v6[0] = -1;
      }
      else
      {
        v6[0] = *(_DWORD *)(WdfStructures + 128);
      }
    }
    else
    {
      v6[0] = 36;
    }
    v4 = *(_QWORD *)a1;
    v6[5] = 2;
    v6[6] = 2;
    v6[8] = 2;
    v6[1] = 2;
    v6[2] = 5;
    v6[4] = 2;
    v6[3] = a2;
    v6[7] = 2;
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 368))(
           WdfDriverGlobals,
           v4,
           v6);
    if ( v5 >= 0 )
    {
      *(_DWORD *)(a1 + 1136) = a2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          *(PVOID *)(a1 + 72),
          4u,
          4u,
          0x21u,
          (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
          a2);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 72),
          2u,
          4u,
          0x20u,
          (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
          v5);
      }
      Controller_HwVerifierBreakIfEnabled(a1, 0LL, 0LL, 0x4000000LL, "Wake from Dx in S0 is missing (WDF)", 0LL, 0LL);
      *(_DWORD *)(a1 + 864) = 2;
    }
  }
}
