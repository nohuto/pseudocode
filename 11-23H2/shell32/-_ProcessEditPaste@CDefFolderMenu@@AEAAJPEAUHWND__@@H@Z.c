/*
 * XREFs of ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1802BF408
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180078C70 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x18000E230 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180058750 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_d226c3ca6e1cd2fd44aa96ebf2d4778d___::_ScopeExitFn__lambda_d226c3ca6e1cd2fd44aa96ebf2d4778d___ @ 0x18010C270 (wil--details--ScopeExitFn__lambda_d226c3ca6e1cd2fd44aa96ebf2d4778d___--_ScopeExitFn__lambda_d226.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x1801A565C (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     SimulateDropWithPasteSucceeded @ 0x1802A6C10 (SimulateDropWithPasteSucceeded.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1802BB7DC (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x1802BBA80 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z @ 0x1802BDEA0 (-SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefFolderMenu::_ProcessEditPaste(CDefFolderMenu *this, EdpHelpers *a2, int a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v7; // r15
  int inited; // eax
  unsigned int v9; // ebx
  int Clipboard; // eax
  __int64 v11; // rdx
  int DWORD; // ebx
  __int64 v13; // r8
  int v14; // r14d
  unsigned int v15; // esi
  struct IDropTarget *v16; // r8
  LPDATAOBJECT ppDataObj; // [rsp+40h] [rbp-20h] BYREF
  char v19; // [rsp+48h] [rbp-18h] BYREF
  char v20; // [rsp+49h] [rbp-17h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = SetCursor(CursorW);
  v20 = 1;
  inited = CDefFolderMenu::_InitDropTarget(this);
  v9 = inited;
  if ( inited >= 0 )
  {
    ppDataObj = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppDataObj);
    Clipboard = _GetClipboard(&ppDataObj);
    v9 = Clipboard;
    if ( Clipboard >= 0 )
    {
      DWORD = DataObj_GetDWORD(ppDataObj, (unsigned __int16)word_18082461C, 5u);
      Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this + 1), (a3 != 0) + 12320, v13, (__int64)ppDataObj);
      v14 = a3 != 0 ? 0x800C : 0;
      v15 = DWORD & (a3 != 0 ? 4 : -5);
      Clipboard = EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard(
                    (EdpHelpers *)ppDataObj,
                    *((struct IDataObject **)this + 14),
                    v16);
      v9 = Clipboard;
      if ( Clipboard >= 0 )
      {
        Clipboard = EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
                      a2,
                      *((_QWORD ***)this + 14),
                      ppDataObj,
                      0LL);
        v9 = Clipboard;
        if ( Clipboard >= 0 )
        {
          Clipboard = SimulateDropWithPasteSucceeded(
                        *((IUnknown **)this + 14),
                        ppDataObj,
                        v14 + 1,
                        0LL,
                        v15,
                        *((struct IUnknown **)this + 32),
                        1);
          v9 = Clipboard;
          if ( Clipboard >= 0 )
          {
            SetCursor(v7);
            v20 = 0;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppDataObj);
            v9 = 0;
            goto LABEL_13;
          }
          v11 = 2201LL;
        }
        else
        {
          v11 = 2199LL;
        }
      }
      else
      {
        v11 = 2195LL;
      }
    }
    else
    {
      v11 = 2178LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)Clipboard);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppDataObj);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x880,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)inited);
  }
LABEL_13:
  wil::details::ScopeExitFn__lambda_d226c3ca6e1cd2fd44aa96ebf2d4778d___::_ScopeExitFn__lambda_d226c3ca6e1cd2fd44aa96ebf2d4778d___((__int64)&v19);
  return v9;
}
