/*
 * XREFs of ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z
 * Callers:
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z
 * Callees:
 *     ?_GetKeyState@CSendToMenu@@AEAAKXZ
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSendToMenu::_DoDragDrop(
        __int64 a1,
        EdpHelpers *a2,
        IUnknown *a3,
        __int64 a4,
        int a5,
        struct IDataObject *a6)
{
  CSendToMenu *v9; // rcx
  int v10; // ebx
  __int64 v11; // r8
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int KeyState; // edi
  __int16 v15; // r15
  struct IDataObject *v16; // r12
  _DWORD *v17; // rax
  void *v18; // rbx
  int v19; // eax
  struct IDataObject *v21; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  v10 = UnMarshalFromGIT(*(_DWORD *)(a1 + 60), &GUID_0000010e_0000_0000_c000_000000000046, (void **)&v21);
  if ( a5 )
  {
    Fire_ExplorerTelemetryFromSiteWithDataObject(*(IUnknown **)(a1 + 8), a5, v11, (__int64)v21);
  }
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 291LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(retaddr, v13, (__int64)"shell\\shell32\\unicpp\\sendto.cpp", (const char *)v12);
    goto LABEL_16;
  }
  KeyState = CSendToMenu::_GetKeyState(v9);
  if ( KeyState == 1 )
  {
    KeyState = 9;
    v15 = word_18082461C;
    v16 = v21;
    v17 = GlobalAlloc(0x40u, 4uLL);
    v18 = v17;
    if ( v17 )
    {
      *v17 = 1;
      if ( (int)DataObj_SetGlobalWithIndex(v16, v15, v17) < 0 )
      {
        GlobalFree(v18);
      }
    }
  }
  v19 = EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(a2, a3, v21, a6);
  v10 = v19;
  if ( v19 < 0 )
  {
    v12 = (unsigned int)v19;
    v13 = 302LL;
    goto LABEL_11;
  }
  *(_QWORD *)(a1 + 72) = a2;
  IUnknown_SetSite(a3, (IUnknown *)a1);
  v10 = SHSimulateDrop((__int64)a3, (__int64)v21, KeyState, 0LL, 0LL);
  IUnknown_SetSite(a3, 0LL);
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 308LL;
    goto LABEL_11;
  }
  if ( v10 == 1 )
  {
    ShellMessageBoxW(g_hinst, (HWND)a2, (LPCWSTR)0x766A, (LPCWSTR)0x7665, 0x30u);
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v10;
}
