/*
 * XREFs of ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z
 * Callers:
 *     ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     IsWinLogonExtPresent
 *     memset_0
 *     UHHeapFree
 *     WluiReleaseContext
 *     WluiReportResult
 *     WPP_SF_
 */

__int64 __fastcall Logon_ReportSuccessResult(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // rbx
  HANDLE *v4; // r15
  BOOL v5; // r12d
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r14
  int v10; // ecx
  unsigned __int16 *String; // rdi
  unsigned __int16 *v12; // rbx
  const char *v13; // rcx
  void *v14; // rbx
  HANDLE ProcessHeap; // rax
  int v17; // [rsp+40h] [rbp-2B8h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-2B0h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-2A8h] BYREF
  __int64 v20; // [rsp+58h] [rbp-2A0h]
  __int64 v21; // [rsp+60h] [rbp-298h]
  unsigned __int16 *v22; // [rsp+68h] [rbp-290h] BYREF
  unsigned __int16 *v23; // [rsp+70h] [rbp-288h] BYREF
  __int128 v24; // [rsp+80h] [rbp-278h] BYREF
  __int64 v25; // [rsp+90h] [rbp-268h]
  __int128 v26; // [rsp+A0h] [rbp-258h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-248h]
  char v28[528]; // [rsp+C0h] [rbp-238h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  lpMem = 0LL;
  v17 = 0;
  if ( a2 )
  {
    v4 = *(HANDLE **)(v3 + 40);
  }
  else
  {
    v4 = *(HANDLE **)(v3 + 32);
  }
  s_xLockoutData = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Cu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  v27 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  ToSetTimeout(120000, (__int64)&v24);
  v5 = a2 != 0;
  v17 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 148LL) != 1 && IsWinLogonExtPresent() )
  {
    if ( a2 )
    {
      v7 = *(_QWORD *)(v3 + 40);
    }
    else
    {
      v7 = *(_QWORD *)(v3 + 32);
    }
    v8 = 0LL;
    v20 = 0LL;
    v9 = 0LL;
    v21 = 0LL;
    memset_0(v28, 0, 0x208uLL);
    if ( v7 )
    {
      CUser::GetUserSidString((PSID *)v7, v28);
      if ( (unsigned int)(*(_DWORD *)(v7 + 520) - 1) > 1 )
      {
        v8 = *(_QWORD *)(v7 + 96);
        v20 = v8;
        v9 = *(_QWORD *)(v7 + 112);
        v21 = v9;
      }
    }
    WluiReportResult(v5, *(_DWORD *)(v3 + 52), *(_DWORD *)(v3 + 56), v8, v9, (__int64)v28, &lpMem, &v17);
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  ToResetTimeout();
  if ( !(unsigned int)IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)v3) )
  {
    WluiReleaseContext();
  }
  v10 = *(_DWORD *)(v3 + 60);
  if ( v10 )
  {
    String = AllocAndLoadString(v10, v4);
    v23 = String;
    if ( String )
    {
      v12 = AllocAndLoadString(0x3E8u, v4);
      v22 = v12;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      ToSetTimeout(120000, (__int64)&v26);
      v13 = (const char *)&pPassword;
      if ( v12 )
      {
        v13 = (const char *)v12;
      }
      WlDisplayMessage(v13, (const char *)String, 0, &v19);
      ToResetTimeout();
      if ( v12 )
      {
        UHHeapFree((void **)&v22);
      }
      UHHeapFree((void **)&v23);
    }
  }
  v14 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v14);
  }
  return WlStateMachineSetSignal(0, 0LL);
}
