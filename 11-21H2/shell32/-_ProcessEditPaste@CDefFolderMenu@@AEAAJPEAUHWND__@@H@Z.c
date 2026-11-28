/*
 * XREFs of ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18027A504
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18009CB80 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x180002C44 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x180165770 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180223728 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1802256F8 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x180226360 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     SimulateDropWithPasteSucceeded @ 0x1802643B0 (SimulateDropWithPasteSucceeded.c)
 *     ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z @ 0x1802796E8 (-SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefFolderMenu::_ProcessEditPaste(CDefFolderMenu *this, EdpHelpers *a2, int a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v7; // r15
  char v8; // di
  int inited; // eax
  unsigned int v10; // ebx
  int Clipboard; // eax
  __int64 v12; // rdx
  int DWORD; // ebx
  __int64 v14; // r8
  unsigned int v15; // r14d
  unsigned int v16; // ebp
  struct IDropTarget *v17; // r8
  const struct _POINTL *v18; // r9
  LPDATAOBJECT ppDataObj; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = SetCursor(CursorW);
  v8 = 1;
  inited = CDefFolderMenu::_InitDropTarget(this);
  v10 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86A,
      (int)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)inited);
    goto LABEL_14;
  }
  ppDataObj = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppDataObj);
  Clipboard = _GetClipboard(&ppDataObj);
  v10 = Clipboard;
  if ( Clipboard >= 0 )
  {
    DWORD = DataObj_GetDWORD(ppDataObj, word_18075561C, 5u);
    Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this + 1), (a3 != 0) + 12320, v14, (__int64)ppDataObj);
    v15 = a3 != 0 ? 32781 : 1;
    v16 = DWORD & (a3 != 0 ? 4 : -5);
    Clipboard = EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard(
                  (EdpHelpers *)ppDataObj,
                  *((struct IDataObject **)this + 14),
                  v17);
    v10 = Clipboard;
    if ( Clipboard >= 0 )
    {
      Clipboard = EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
                    a2,
                    *((_QWORD ***)this + 14),
                    ppDataObj,
                    0LL);
      v10 = Clipboard;
      if ( Clipboard >= 0 )
      {
        Clipboard = SimulateDropWithPasteSucceeded(
                      *((IUnknown **)this + 14),
                      ppDataObj,
                      v15,
                      v18,
                      v16,
                      *((struct IUnknown **)this + 32),
                      1);
        v10 = Clipboard;
        if ( Clipboard >= 0 )
        {
          SetCursor(v7);
          v8 = 0;
          v10 = 0;
          goto LABEL_13;
        }
        v12 = 2179LL;
      }
      else
      {
        v12 = 2177LL;
      }
    }
    else
    {
      v12 = 2173LL;
    }
  }
  else
  {
    v12 = 2156LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\shell32\\defcm.cpp",
    (const char *)(unsigned int)Clipboard);
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppDataObj);
LABEL_14:
  if ( v8 )
    MessageBeep(0);
  return v10;
}
