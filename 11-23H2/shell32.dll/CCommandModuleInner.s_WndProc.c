/*
 * XREFs of ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GDelayedInvokeCommand@@QEAAPEAXI@Z
 *     ??_GDelayedInvokeMenu@@QEAAPEAXI@Z
 *     ??_GExplorerCommandItem@@QEAAPEAXI@Z
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z
 */

LRESULT __fastcall CCommandModuleInner::s_WndProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbx
  CCommandModuleInner *v9; // rax
  LONG_PTR v10; // rax
  LONG_PTR v11; // rax
  LONG_PTR WindowLongPtrW; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8

  v4 = 0LL;
  switch ( a2 )
  {
    case 0x113u:
      if ( (_DWORD)a3 == 1 )
      {
        WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
        KillTimer(*(HWND *)(WindowLongPtrW + 264), 1uLL);
        CCommandModuleInner::_RefreshButtons((struct DirectUI::Element **)WindowLongPtrW, v13, v14);
        if ( *(_DWORD *)(WindowLongPtrW + 364) )
        {
          *(_DWORD *)(WindowLongPtrW + 364) = 0;
          CCommandModuleInner::_EndRefreshEvent((CCommandModuleInner *)WindowLongPtrW);
        }
      }
      break;
    case 0x401u:
      v11 = GetWindowLongPtrW(hWnd, 0);
      if ( a3 && v11 )
      {
        *(_QWORD *)(v11 + 296) = *(_QWORD *)(a3 + 40);
        ShowFolderMenu(
          *(struct IShellFolder **)a3,
          *(IUnknown **)(a3 + 8),
          (LPCRECT)(a3 + 16),
          *(_DWORD *)(a3 + 32),
          *(_DWORD *)(a3 + 36));
        PostMessageW(hWnd, 0x404u, 0LL, *(_QWORD *)(a3 + 40));
        DelayedInvokeMenu::`scalar deleting destructor'((DelayedInvokeMenu *)a3);
      }
      break;
    case 0x402u:
      SHInvokeCommandWithFlagsAndSite(0, *(_QWORD *)(a3 + 16), *(_QWORD *)a3);
      DelayedInvokeCommand::`scalar deleting destructor'((DelayedInvokeCommand *)a3);
      break;
    case 0x404u:
      v10 = GetWindowLongPtrW(hWnd, 0);
      if ( v10 )
      {
        if ( a4 == *(_QWORD *)(v10 + 296) )
        {
          *(_QWORD *)(v10 + 296) = 0LL;
        }
        if ( !a4 )
        {
          *(_DWORD *)(v10 + 304) = 0;
        }
      }
      break;
    case 0x405u:
      if ( a3 )
      {
        v9 = (CCommandModuleInner *)GetWindowLongPtrW(hWnd, 0);
        if ( v9 )
        {
          CCommandModuleInner::_InsertBackgroundTaskButton(v9, (const struct ExplorerCommandItem *)a3, a4);
        }
        ExplorerCommandItem::`scalar deleting destructor'((LPVOID *)a3);
      }
      break;
    default:
      return DefWindowProcW(hWnd, a2, a3, a4);
  }
  return v4;
}
