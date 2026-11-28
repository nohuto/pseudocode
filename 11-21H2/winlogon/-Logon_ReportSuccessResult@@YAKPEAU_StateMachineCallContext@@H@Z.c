/*
 * XREFs of ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140032940
 * Callers:
 *     ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400328C0 (-WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140078590 (-WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140001570 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140009AE0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140009E50 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WluiReleaseContext @ 0x140012D18 (WluiReleaseContext.c)
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x140032B40 (-ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140032FAC (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400883BC (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14008CB98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall Logon_ReportSuccessResult(struct _StateMachineCallContext *a1, unsigned int a2)
{
  __int64 v3; // rbx
  struct CUser *v4; // rsi
  unsigned int v5; // ecx
  unsigned __int16 *String; // rdi
  unsigned __int16 *v7; // rbx
  const unsigned __int16 *v8; // rcx
  void *v9; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v12; // [rsp+30h] [rbp-78h] BYREF
  __int128 v13; // [rsp+40h] [rbp-68h] BYREF
  __int64 v14; // [rsp+50h] [rbp-58h]
  __int128 v15; // [rsp+60h] [rbp-48h] BYREF
  __int64 v16; // [rsp+70h] [rbp-38h]
  unsigned int v17; // [rsp+B0h] [rbp+8h] BYREF
  int v18; // [rsp+B8h] [rbp+10h] BYREF
  LPVOID lpMem; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int16 *v20; // [rsp+C8h] [rbp+20h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  lpMem = 0LL;
  v18 = 0;
  if ( a2 )
    v4 = *(struct CUser **)(v3 + 40);
  else
    v4 = *(struct CUser **)(v3 + 32);
  s_xLockoutData = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  v16 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v13);
  ReportResult(v3, a2 != 0, a2, &lpMem, &v18);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  ToResetTimeout();
  if ( !(unsigned int)IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)v3) )
    WluiReleaseContext();
  v5 = *(_DWORD *)(v3 + 60);
  if ( v5 )
  {
    String = AllocAndLoadString(v5, v4);
    v12 = String;
    if ( String )
    {
      v7 = AllocAndLoadString(0x3E8u, v4);
      v20 = v7;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      ToSetTimeout(0x1D4C0u, (__int64)&v15);
      v8 = (const unsigned __int16 *)&pPassword;
      if ( v7 )
        v8 = v7;
      WlDisplayMessage(v8, String, 0, &v17);
      ToResetTimeout();
      if ( v7 )
        UHHeapFree((void **)&v20);
      UHHeapFree((void **)&v12);
    }
  }
  v9 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v9);
  }
  return WlStateMachineSetSignal(0, 0LL);
}
