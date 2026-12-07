/*
 * XREFs of ?SuspendComputer@@YAKHHHH@Z
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?SleepWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     UHHeapFree
 *     WPP_SF_D
 */

__int64 __fastcall SuspendComputer(int a1, __int64 a2, int a3, int a4)
{
  ULONG v7; // edi
  _DWORD *v8; // rbx
  int v9; // eax
  int v10; // ebx
  void *v12; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0;
  v8 = WLAlloc(8uLL);
  v12 = v8;
  if ( v8 )
  {
    *v8 = (a1 != 0) + 2;
    v8[1] = 3;
    if ( GetKeyState(17) < 0 )
    {
      v8[1] |= 0x80000000;
    }
    if ( a3 )
    {
      v8[1] |= 8u;
    }
    if ( a4 )
    {
      v9 = TpSimpleTryPost((PTP_CALLBACK_ROUTINE)SleepWorkerCallback, v8, 0LL);
      v10 = v9;
      if ( v9 < 0 )
      {
        v7 = RtlNtStatusToDosError(v9);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            (__int64)&WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids,
            v10);
        }
        UHHeapFree(&v12);
      }
    }
    else
    {
      SleepWorkerCallback(0LL, v8);
    }
  }
  else
  {
    return 14;
  }
  return v7;
}
