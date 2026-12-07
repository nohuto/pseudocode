/*
 * XREFs of ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z
 * Callers:
 *     ?WLGeneric_Change_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ChangeLogon_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     UHHeapFree
 *     WluiDisplayRequestCredentialsError
 *     WluiReleaseContext
 *     WluiReportResult
 */

__int64 __fastcall Change_ReportResult(struct _StateMachineCallContext *a1, int a2)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  int v5; // r14d
  int v6; // ecx
  __int64 v7; // rcx
  HANDLE *v8; // rdx
  unsigned __int16 *v9; // r15
  void *v11[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v12; // [rsp+50h] [rbp-68h] BYREF
  __int64 v13; // [rsp+60h] [rbp-58h]
  __int128 v14; // [rsp+70h] [rbp-48h] BYREF
  __int64 v15; // [rsp+80h] [rbp-38h]
  int v16; // [rsp+C0h] [rbp+8h] BYREF
  int v17; // [rsp+C8h] [rbp+10h]
  int v18; // [rsp+D0h] [rbp+18h] BYREF
  void *String; // [rsp+D8h] [rbp+20h] BYREF

  v17 = a2;
  v3 = 0;
  String = 0LL;
  v4 = *((_QWORD *)a1 + 1);
  v11[1] = (void *)v4;
  v16 = 0;
  v15 = 0LL;
  if ( a2 || CSession::IsBoundToConsole(*(CSession **)(v4 + 16)) )
  {
    v6 = 120000;
    v5 = 30000;
  }
  else
  {
    v5 = 30000;
    v6 = 30000;
  }
  v12 = 0LL;
  v13 = v15;
  ToSetTimeout(v6, (__int64)&v12);
  WluiReportResult(2, *(_DWORD *)(v4 + 52), *(_DWORD *)(v4 + 56), 0LL, 0LL, 0LL, &String, &v16);
  ToResetTimeout();
  ProcessWluiResponse(v7, *(_DWORD *)(v4 + 52), *(_DWORD *)(v4 + 56), &v16);
  if ( a2 && *(_DWORD *)(v4 + 60) )
  {
    if ( String )
    {
      MemoryFree(String);
    }
    String = AllocAndLoadString(*(_DWORD *)(v4 + 60), *(HANDLE **)(v4 + 32));
  }
  if ( String )
  {
    if ( a2 )
    {
      v8 = *(HANDLE **)(v4 + 32);
    }
    else
    {
      v8 = 0LL;
    }
    v9 = AllocAndLoadString(0x514u, v8);
    v11[0] = v9;
    v13 = 0LL;
    if ( a2 || CSession::IsBoundToConsole(*(CSession **)(v4 + 16)) )
    {
      v5 = 120000;
    }
    v14 = 0LL;
    v15 = v13;
    ToSetTimeout(v5, (__int64)&v14);
    WluiDisplayRequestCredentialsError(
      *(_DWORD *)(v4 + 52),
      *(_DWORD *)(v4 + 56),
      (__int64)v9,
      (__int64)String,
      *(_DWORD *)(v4 + 52) != 0 ? 0x10 : 0,
      &v18);
    ToResetTimeout();
    if ( v9 )
    {
      UHHeapFree(v11);
    }
  }
  if ( *(_DWORD *)(v4 + 48) || *(int *)(v4 + 52) < 0 )
  {
    v3 = 1;
    if ( v16 != 1 )
    {
      if ( a2 )
      {
        WluiReleaseContext();
      }
      v3 = 42;
    }
  }
  else if ( a2 )
  {
    WluiReleaseContext();
  }
  if ( String )
  {
    if ( a2 && *(_DWORD *)(v4 + 60) )
    {
      UHHeapFree(&String);
    }
    else
    {
      MemoryFree(String);
    }
  }
  return WlStateMachineSetSignal(v3, 0LL);
}
