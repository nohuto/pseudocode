/*
 * XREFs of ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x1400657EC
 * Callers:
 *     ?WLGeneric_ChangeLogon_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400664C0 (-WLGeneric_ChangeLogon_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140066580 (-WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Change_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140066640 (-WLGeneric_Change_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140001570 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140009AE0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140009E50 (-ToResetTimeout@@YAKXZ.c)
 *     WluiReportResult @ 0x14000A46C (WluiReportResult.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A904 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WluiReleaseContext @ 0x140012D18 (WluiReleaseContext.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400883BC (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x14008B388 (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     WluiDisplayRequestCredentialsError @ 0x14009B464 (WluiDisplayRequestCredentialsError.c)
 */

__int64 __fastcall Change_ReportResult(struct _StateMachineCallContext *a1, int a2)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  unsigned int v5; // r14d
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // ecx
  struct CUser *v9; // rdx
  unsigned __int16 *v10; // r15
  void *v12[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v13; // [rsp+50h] [rbp-68h] BYREF
  __int64 v14; // [rsp+60h] [rbp-58h]
  __int128 v15; // [rsp+70h] [rbp-48h] BYREF
  __int64 v16; // [rsp+80h] [rbp-38h]
  int v17; // [rsp+C0h] [rbp+8h] BYREF
  int v18; // [rsp+C8h] [rbp+10h]
  char v19; // [rsp+D0h] [rbp+18h] BYREF
  void *String; // [rsp+D8h] [rbp+20h] BYREF

  v18 = a2;
  v3 = 0;
  String = 0LL;
  v4 = *((_QWORD *)a1 + 1);
  v12[1] = (void *)v4;
  v17 = 0;
  v16 = 0LL;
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
  v13 = 0LL;
  v14 = v16;
  ToSetTimeout(v6, (__int64)&v13);
  WluiReportResult(2, *(_DWORD *)(v4 + 52), *(_DWORD *)(v4 + 56), 0LL, 0LL, 0LL, &String, &v17);
  ToResetTimeout();
  ProcessWluiResponse(v7, *(unsigned int *)(v4 + 52), *(unsigned int *)(v4 + 56), &v17);
  if ( a2 )
  {
    v8 = *(_DWORD *)(v4 + 60);
    if ( v8 )
    {
      if ( String )
      {
        MemoryFree(String);
        v8 = *(_DWORD *)(v4 + 60);
      }
      String = AllocAndLoadString(v8, *(struct CUser **)(v4 + 32));
    }
  }
  if ( String )
  {
    if ( a2 )
      v9 = *(struct CUser **)(v4 + 32);
    else
      v9 = 0LL;
    v10 = AllocAndLoadString(0x514u, v9);
    v12[0] = v10;
    v14 = 0LL;
    if ( a2 || CSession::IsBoundToConsole(*(CSession **)(v4 + 16)) )
      v5 = 120000;
    v15 = 0LL;
    v16 = v14;
    ToSetTimeout(v5, (__int64)&v15);
    WluiDisplayRequestCredentialsError(
      *(_DWORD *)(v4 + 52),
      *(_DWORD *)(v4 + 56),
      (_DWORD)v10,
      (_DWORD)String,
      *(_DWORD *)(v4 + 52) != 0 ? 0x10 : 0,
      (__int64)&v19);
    ToResetTimeout();
    if ( v10 )
      UHHeapFree(v12);
  }
  if ( *(_DWORD *)(v4 + 48) || *(int *)(v4 + 52) < 0 )
  {
    v3 = 1;
    if ( v17 != 1 )
    {
      if ( a2 )
        WluiReleaseContext();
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
      UHHeapFree(&String);
    else
      MemoryFree(String);
  }
  return WlStateMachineSetSignal(v3, 0LL);
}
