/*
 * XREFs of ?ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4CONTEXT_MENU_PRESENTER_FLAGS@@@Z @ 0x180375D54
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x18036ACD8 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18006E9DC (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1801E21F4 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1803685EC (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1806AC5D8 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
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
  int v6; // edx
  unsigned int v7; // edi
  HWND v8; // r8
  unsigned __int64 v9; // rbx
  unsigned __int64 i; // rdx
  ContextMenuRenderingData *v11; // rcx
  unsigned int v15; // [rsp+98h] [rbp-1h]
  int x[2]; // [rsp+A0h] [rbp+7h] BYREF
  int hData[2]; // [rsp+A8h] [rbp+Fh] BYREF
  unsigned int v18[2]; // [rsp+B0h] [rbp+17h]
  __int64 v19; // [rsp+B8h] [rbp+1Fh]
  __int64 v20; // [rsp+C0h] [rbp+27h]

  *(_QWORD *)x = a3;
  v15 = SetPreferredAppMode(a5 != 0);
  *(_QWORD *)hData = 0LL;
  *(_QWORD *)v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( a4 )
    ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(a1, a2, (HWND)x, 0, hData);
  v6 = 0;
  if ( (a6 & 6) != 0 )
    v6 = GetSystemMetrics(40) != 0 ? 8 : 0;
  v7 = TrackPopupMenu(a1, v6 | 0x102, x[0], x[1], 0, a2, 0LL);
  if ( a4 )
    ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(a1, (HMENU)a2, v8);
  SetPreferredAppMode(v15);
  v9 = 0LL;
  for ( i = *(_QWORD *)v18; v9 < i; ++v9 )
  {
    v11 = *(ContextMenuRenderingData **)(*(_QWORD *)hData + 8 * v9);
    if ( v11 )
    {
      ContextMenuRenderingData::`scalar deleting destructor'(v11);
      i = *(_QWORD *)v18;
    }
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)hData);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)hData);
  return v7;
}
