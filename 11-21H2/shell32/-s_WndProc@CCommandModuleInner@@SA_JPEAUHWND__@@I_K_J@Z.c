/*
 * XREFs of ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18003C740
 * Callers:
 *     <none>
 * Callees:
 *     ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x1803CFD4C (--_GDelayedInvokeCommand@@QEAAPEAXI@Z.c)
 *     ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x1803CFD78 (--_GDelayedInvokeMenu@@QEAAPEAXI@Z.c)
 *     ??_GExplorerCommandItem@@QEAAPEAXI@Z @ 0x1803CFDB0 (--_GExplorerCommandItem@@QEAAPEAXI@Z.c)
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x1803D2010 (-_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x1803D2664 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x1803D2964 (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x18043B4BC (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 */

LRESULT __fastcall CCommandModuleInner::s_WndProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbx
  CCommandModuleInner *v9; // rax
  unsigned int v10; // edx
  LONG_PTR v11; // rax
  unsigned int v12; // edx
  LONG_PTR v13; // rax
  unsigned int v14; // edx
  LONG_PTR WindowLongPtrW; // rdi

  v4 = 0LL;
  switch ( a2 )
  {
    case 0x113u:
      if ( (_DWORD)a3 == 1 )
      {
        WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
        KillTimer(*(HWND *)(WindowLongPtrW + 264), 1uLL);
        CCommandModuleInner::_RefreshButtons((struct DirectUI::Element **)WindowLongPtrW);
        if ( *(_DWORD *)(WindowLongPtrW + 364) )
        {
          *(_DWORD *)(WindowLongPtrW + 364) = 0;
          CCommandModuleInner::_EndRefreshEvent((CCommandModuleInner *)WindowLongPtrW);
        }
      }
      break;
    case 0x401u:
      v13 = GetWindowLongPtrW(hWnd, 0);
      if ( a3 && v13 )
      {
        *(_QWORD *)(v13 + 296) = *(_QWORD *)(a3 + 40);
        ShowFolderMenu(
          *(struct IShellFolder **)a3,
          *(IUnknown **)(a3 + 8),
          (LPCRECT)(a3 + 16),
          *(_DWORD *)(a3 + 32),
          *(_DWORD *)(a3 + 36));
        PostMessageW(hWnd, 0x404u, 0LL, *(_QWORD *)(a3 + 40));
        DelayedInvokeMenu::`scalar deleting destructor'((DelayedInvokeMenu *)a3, v14);
      }
      break;
    case 0x402u:
      SHInvokeCommandWithFlagsAndSite(0, *(_QWORD *)(a3 + 16), *(_QWORD *)a3);
      DelayedInvokeCommand::`scalar deleting destructor'((DelayedInvokeCommand *)a3, v12);
      break;
    case 0x404u:
      v11 = GetWindowLongPtrW(hWnd, 0);
      if ( v11 )
      {
        if ( a4 == *(_QWORD *)(v11 + 296) )
          *(_QWORD *)(v11 + 296) = 0LL;
        if ( !a4 )
          *(_DWORD *)(v11 + 304) = 0;
      }
      break;
    case 0x405u:
      if ( a3 )
      {
        v9 = (CCommandModuleInner *)GetWindowLongPtrW(hWnd, 0);
        if ( v9 )
          CCommandModuleInner::_InsertBackgroundTaskButton(v9, (const struct ExplorerCommandItem *)a3, a4);
        ExplorerCommandItem::`scalar deleting destructor'((ExplorerCommandItem *)a3, v10);
      }
      break;
    default:
      return DefWindowProcW(hWnd, a2, a3, a4);
  }
  return v4;
}
