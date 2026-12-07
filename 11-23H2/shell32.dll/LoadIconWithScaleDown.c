/*
 * XREFs of LoadIconWithScaleDown
 * Callers:
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __stdcall LoadIconWithScaleDown(HINSTANCE hinst, PCWSTR pszName, int cx, int cy, HICON *phico)
{
  __int64 (__fastcall *v5)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *); // rax

  v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_180824BE8;
  if ( qword_180824BE8 == -1 )
  {
    GetProcFromComCtl32(&qword_180824BE8, (const CHAR *)0x17D);
    v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_180824BE8;
  }
  if ( v5 )
  {
    return v5(hinst, pszName, (unsigned int)cx, (unsigned int)cy, phico);
  }
  else
  {
    return -2147467259;
  }
}
