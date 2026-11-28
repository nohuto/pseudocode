/*
 * XREFs of ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x180628BF4
 * Callers:
 *     ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x180629CA0 (-_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18062A57C (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x18062A870 (-_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18062BA60 (-_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x1806298E8 (-_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_LoadSetSaveLocationErrorMessage@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@JPEAGI@Z @ 0x18062B16C (-_LoadSetSaveLocationErrorMessage@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATI.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x18063239C (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1806323DC (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPEAPEAV1@@Z @ 0x180633100 (-s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@I.c)
 */

__int64 __fastcall CManageLibraryLocationBase::OnSetDefaultSaveItem(_DWORD *a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v8; // rax
  int Instance; // ebx
  unsigned int v10; // eax
  HWND v11; // rax
  __int64 v12; // rax
  CManageLibraryTaskBase *v14; // [rsp+30h] [rbp-258h]
  WCHAR cText[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 128LL))(a1);
  Instance = CCheckSaveLocationTask::s_CreateInstance(v8, a2, a3);
  if ( Instance >= 0 )
  {
    v10 = CManageLibraryTaskBase::RunTask(v14);
    Instance = v10;
    if ( a4
      && (int)(v10 + 0x80000000) >= 0
      && v10 != -2147023673
      && (int)CManageLibraryLocationBase::_LoadSetSaveLocationErrorMessage(0x80000000LL, a2, a3, v10, cText) >= 0 )
    {
      v11 = (HWND)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 128LL))(a1);
      ShellMessageBoxW(g_hinst, v11, cText, (LPCWSTR)0x8772, 0x30u);
    }
    CManageLibraryTaskBase::Release(v14);
    if ( Instance >= 0 )
    {
      Instance = CManageLibraryLocationBase::_ChangeDefaultSave(a1, a2, a3, 0LL);
      if ( Instance >= 0 )
      {
        v12 = *(_QWORD *)a1;
        a1[10] = 1;
        (*(void (__fastcall **)(_DWORD *))(v12 + 48))(a1);
      }
    }
  }
  return (unsigned int)Instance;
}
