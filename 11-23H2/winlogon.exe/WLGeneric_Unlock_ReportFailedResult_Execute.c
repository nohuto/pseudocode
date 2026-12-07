/*
 * XREFs of ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?MyFormatMessage@@YAPEAGK@Z
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     UHHeapFree
 *     WluiDisplayRequestCredentialsError
 *     WluiReportResult
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_Unlock_ReportFailedResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // esi
  unsigned __int16 *v3; // r14
  CUser *v4; // rcx
  BOOL IsBoundToConsole; // eax
  BOOL v6; // r12d
  int v7; // ecx
  unsigned __int16 *String; // rax
  BOOL v9; // r15d
  unsigned __int16 *v11; // [rsp+48h] [rbp-80h] BYREF
  __int128 v12; // [rsp+50h] [rbp-78h] BYREF
  __int64 v13; // [rsp+60h] [rbp-68h]
  __int128 v14; // [rsp+70h] [rbp-58h] BYREF
  __int64 v15; // [rsp+80h] [rbp-48h]
  int v16; // [rsp+D0h] [rbp+8h] BYREF
  int v17; // [rsp+D8h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+E0h] [rbp+18h] BYREF
  unsigned __int16 *v19; // [rsp+E8h] [rbp+20h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  hMem = 0LL;
  v3 = 0LL;
  v19 = 0LL;
  v17 = 0;
  v16 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x81u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  WLEventWrite(&WLDiagEvt_UnlockFailure_Stop, *(_DWORD *)(v1 + 48));
  v15 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  ToSetTimeout(120000, (__int64)&v12);
  WluiReportResult(1, *(_DWORD *)(v1 + 52), *(_DWORD *)(v1 + 56), 0LL, 0LL, 0LL, &hMem, &v16);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x82u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  ToResetTimeout();
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 304LL) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x83u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    v2 = 1;
  }
  ProcessWluiResponse((__int64)v4, *(_DWORD *)(v1 + 52), *(_DWORD *)(v1 + 56), &v16);
  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  v6 = LockoutHandleFailedLogon((PLARGE_INTEGER)(v1 + 64), IsBoundToConsole, 0) != 0;
  if ( *(int *)(v1 + 52) >= 0 )
  {
    if ( hMem )
    {
      MemoryFree(hMem);
      hMem = 0LL;
    }
    v7 = *(_DWORD *)(v1 + 60);
    if ( v7 )
    {
      String = AllocAndLoadString(v7, 0LL);
      v3 = String;
      v19 = String;
    }
    else
    {
      String = MyFormatMessage(*(_DWORD *)(v1 + 48));
    }
    hMem = String;
  }
  v9 = *(_DWORD *)(v1 + 52) == -1073741276 || *(_DWORD *)(v1 + 52) == -1073741714 && *(_DWORD *)(v1 + 56) == -1073741711;
  if ( hMem )
  {
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 16) + 376LL) )
    {
      v11 = AllocAndLoadString(0x3E8u, 0LL);
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      ToSetTimeout(120000, (__int64)&v14);
      WluiDisplayRequestCredentialsError(
        *(_DWORD *)(v1 + 52),
        *(_DWORD *)(v1 + 56),
        (__int64)v11,
        (__int64)hMem,
        v9 | 0x10,
        &v17);
      ToResetTimeout();
      if ( v11 )
      {
        UHHeapFree((void **)&v11);
      }
    }
  }
  if ( !v6 || v16 != 1 )
  {
    v2 = 1;
  }
  if ( v9 )
  {
    v2 = 1;
    if ( v17 == 1 )
    {
      v2 = 45;
    }
  }
  if ( hMem )
  {
    if ( *(int *)(v1 + 52) < 0 )
    {
      MemoryFree(hMem);
    }
    else if ( v3 )
    {
      UHHeapFree((void **)&v19);
    }
    else
    {
      LocalFree(hMem);
    }
    hMem = 0LL;
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 376LL) = 0;
  return WlStateMachineSetSignal(v2, 0LL);
}
