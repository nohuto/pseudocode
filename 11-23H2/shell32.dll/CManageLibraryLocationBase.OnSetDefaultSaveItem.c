/*
 * XREFs of ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 * Callers:
 *     ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     ?_LoadSetSaveLocationErrorMessage@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@JPEAGI@Z
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 *     ?s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CManageLibraryLocationBase::OnSetDefaultSaveItem(_DWORD *a1, IUnknown *a2, int a3, int a4)
{
  ITEMIDLIST *v8; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  int Instance; // ebx
  __int64 v12; // r8
  DWORD v13; // eax
  HWND v14; // rax
  __int64 v15; // rax
  __int64 fuStyle; // [rsp+20h] [rbp-268h]
  CManageLibraryTaskBase *v18; // [rsp+30h] [rbp-258h] BYREF
  WCHAR cText[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = (ITEMIDLIST *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 128LL))(a1);
  Instance = CCheckSaveLocationTask::s_CreateInstance(v8, a2, a3, v9, fuStyle, (volatile signed __int32 **)&v18);
  if ( Instance >= 0 )
  {
    v13 = CManageLibraryTaskBase::RunTask(v18, v10, v12);
    Instance = v13;
    if ( a4
      && (int)(v13 + 0x80000000) >= 0
      && v13 != -2147023673
      && (int)CManageLibraryLocationBase::_LoadSetSaveLocationErrorMessage(0x80000000LL, (__int64)a2, a3, v13, cText) >= 0 )
    {
      v14 = (HWND)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 128LL))(a1);
      ShellMessageBoxW(g_hinst, v14, cText, (LPCWSTR)0x8772, 0x30u);
    }
    CManageLibraryTaskBase::Release(v18);
    if ( Instance >= 0 )
    {
      Instance = CManageLibraryLocationBase::_ChangeDefaultSave((__int64)a1, (struct IShellItem *)a2, a3, 0);
      if ( Instance >= 0 )
      {
        v15 = *(_QWORD *)a1;
        a1[10] = 1;
        (*(void (__fastcall **)(_DWORD *))(v15 + 48))(a1);
      }
    }
  }
  return (unsigned int)Instance;
}
