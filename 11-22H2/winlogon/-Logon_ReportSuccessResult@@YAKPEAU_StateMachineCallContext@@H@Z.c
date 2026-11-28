/*
 * XREFs of ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14000C0DC
 * Callers:
 *     ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400234C0 (-WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008F0C0 (-WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006D30 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14000B050 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000C43C (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WluiReleaseContext @ 0x14001FF14 (WluiReleaseContext.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020030 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiReportResult @ 0x14002083C (WluiReportResult.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140043F7C (IsWinLogonExtPresent.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400A34BC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

unsigned int __fastcall Logon_ReportSuccessResult(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // rbx
  struct CUser *v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  BOOL v7; // r12d
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // r14
  unsigned int v12; // ecx
  const unsigned __int16 *String; // rdi
  unsigned __int16 *v14; // rbx
  const unsigned __int16 *v15; // rcx
  __int64 v16; // rdx
  void *v17; // rbx
  HANDLE ProcessHeap; // rax
  int v20; // [rsp+40h] [rbp-2B8h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-2B0h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-2A8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-2A0h]
  __int64 v24; // [rsp+60h] [rbp-298h]
  unsigned __int16 *v25; // [rsp+68h] [rbp-290h] BYREF
  const unsigned __int16 *v26; // [rsp+70h] [rbp-288h] BYREF
  __int128 v27; // [rsp+80h] [rbp-278h] BYREF
  __int64 v28; // [rsp+90h] [rbp-268h]
  __int128 v29; // [rsp+A0h] [rbp-258h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-248h]
  char v31[528]; // [rsp+C0h] [rbp-238h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  lpMem = 0LL;
  v20 = 0;
  if ( a2 )
    v4 = *(struct CUser **)(v3 + 40);
  else
    v4 = *(struct CUser **)(v3 + 32);
  s_xLockoutData = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  v30 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v27);
  v7 = a2 != 0;
  v20 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 148LL) != 1 && (unsigned __int8)IsWinLogonExtPresent(v6, v5) )
  {
    if ( a2 )
      v9 = *(_QWORD *)(v3 + 40);
    else
      v9 = *(_QWORD *)(v3 + 32);
    LODWORD(v10) = 0;
    v23 = 0LL;
    v11 = 0LL;
    v24 = 0LL;
    memset_0(v31, 0, 0x208uLL);
    if ( v9 )
    {
      CUser::GetUserSidString((PSID *)v9, v31);
      if ( (unsigned int)(*(_DWORD *)(v9 + 520) - 1) > 1 )
      {
        v10 = *(_QWORD *)(v9 + 96);
        v23 = v10;
        v11 = *(_QWORD *)(v9 + 112);
        v24 = v11;
      }
    }
    WluiReportResult(
      v7,
      *(_DWORD *)(v3 + 52),
      *(_DWORD *)(v3 + 56),
      v10,
      v11,
      (__int64)v31,
      (__int64)&lpMem,
      (__int64)&v20);
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  ToResetTimeout();
  if ( !(unsigned int)IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)v3) )
    WluiReleaseContext();
  v12 = *(_DWORD *)(v3 + 60);
  if ( v12 )
  {
    String = AllocAndLoadString(v12, v4);
    v26 = String;
    if ( String )
    {
      v14 = AllocAndLoadString(0x3E8u, v4);
      v25 = v14;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      ToSetTimeout(0x1D4C0u, (__int64)&v29);
      v15 = (const unsigned __int16 *)&pPassword;
      if ( v14 )
        v15 = v14;
      WlDisplayMessage(v15, String, 0, &v22);
      ToResetTimeout();
      if ( v14 )
        UHHeapFree(&v25, v16);
      UHHeapFree(&v26, v16);
    }
  }
  v17 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v17);
  }
  return WlStateMachineSetSignal(0, 0LL);
}
