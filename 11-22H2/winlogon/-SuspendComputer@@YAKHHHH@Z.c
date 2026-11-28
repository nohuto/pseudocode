/*
 * XREFs of ?SuspendComputer@@YAKHHHH@Z @ 0x140040DC8
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010670 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x1400A02C0 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?SleepWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140040EF0 (-SleepWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 */

__int64 __fastcall SuspendComputer(int a1, __int64 a2, int a3, int a4)
{
  ULONG v7; // edi
  _DWORD *v8; // rbx
  int v9; // eax
  void *v11; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0;
  v8 = WLAlloc(8uLL);
  v11 = v8;
  if ( v8 )
  {
    *v8 = (a1 != 0) + 2;
    v8[1] = 3;
    if ( GetKeyState(17) < 0 )
      v8[1] |= 0x80000000;
    if ( a3 )
      v8[1] |= 8u;
    if ( a4 )
    {
      v9 = TpSimpleTryPost(SleepWorkerCallback, v8, 0LL);
      if ( v9 < 0 )
      {
        v7 = RtlNtStatusToDosError(v9);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, (__int64)&WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids);
        }
        UHHeapFree(&v11);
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
