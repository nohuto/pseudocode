/*
 * XREFs of ?ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4CONTEXT_MENU_PRESENTER_FLAGS@@@Z @ 0x180231FE0
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180223ECC (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 * Callees:
 *     ?LoadAndSetFileExplorerAppMode@@YA?AW4PreferredAppMode@@_N@Z @ 0x180056CDC (-LoadAndSetFileExplorerAppMode@@YA-AW4PreferredAppMode@@_N@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180058274 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18017BB64 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1802213B4 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18023F500 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805F9F9C (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall FileExplorerContextMenu::ShowOwnerDrawAppliedHMenu(
        HMENU a1,
        HWND a2,
        __int64 a3,
        char a4,
        char a5,
        char a6)
{
  unsigned int v6; // eax
  int v7; // edx
  unsigned int v8; // edi
  HWND v9; // r8
  DWORD LastError; // eax
  unsigned __int64 v11; // rbx
  unsigned __int64 i; // rdx
  ContextMenuRenderingData *v13; // rcx
  unsigned int nReserved; // [rsp+20h] [rbp-79h]
  unsigned int v18; // [rsp+98h] [rbp-1h]
  int x[2]; // [rsp+A0h] [rbp+7h] BYREF
  int hData[2]; // [rsp+A8h] [rbp+Fh] BYREF
  unsigned int v21[2]; // [rsp+B0h] [rbp+17h]
  __int64 v22; // [rsp+B8h] [rbp+1Fh]
  __int64 v23; // [rsp+C0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  *(_QWORD *)x = a3;
  if ( a5 )
    v6 = LoadAndSetFileExplorerAppMode((__int64)a1, (__int64)a2, a3);
  else
    v6 = SetPreferredAppMode(0LL);
  v18 = v6;
  *(_QWORD *)hData = 0LL;
  *(_QWORD *)v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( a4 )
    ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(a1, a2, (HWND)x, 0, hData);
  v7 = 0;
  if ( (a6 & 6) != 0 )
    v7 = GetSystemMetrics(40) != 0 ? 8 : 0;
  v8 = TrackPopupMenu(a1, v7 | 0x102, x[0], x[1], 0, a2, 0LL);
  if ( !v8 )
  {
    LastError = GetLastError();
    if ( LastError )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0x49,
        (unsigned int)"Shell\\inc\\CuratedMenuHelpers.h",
        (const char *)LastError,
        nReserved);
  }
  if ( a4 )
    ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(a1, (HMENU)a2, v9);
  SetPreferredAppMode(v18);
  v11 = 0LL;
  for ( i = *(_QWORD *)v21; v11 < i; ++v11 )
  {
    v13 = *(ContextMenuRenderingData **)(*(_QWORD *)hData + 8 * v11);
    if ( v13 )
    {
      ContextMenuRenderingData::`scalar deleting destructor'(v13);
      i = *(_QWORD *)v21;
    }
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)hData);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)hData);
  return v8;
}
