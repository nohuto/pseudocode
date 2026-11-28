/*
 * XREFs of ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1804340C4
 * Callers:
 *     ?AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x180432504 (-AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@P.c)
 * Callees:
 *     ??0CSafeElementListenerCB@@QEAA@XZ @ 0x180045514 (--0CSafeElementListenerCB@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GPermissionsToggleController@@IEAAPEAXI@Z @ 0x180434094 (--_GPermissionsToggleController@@IEAAPEAXI@Z.c)
 *     ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x180434164 (-Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISe.c)
 */

__int64 __fastcall PermissionsToggleController::Attach(
        struct DirectUI::Element *a1,
        struct IBooleanSetting *a2,
        struct ISettingsProvider *a3)
{
  CSafeElementListenerCB *v6; // rax
  CSafeElementListenerCB *v7; // rbx
  int v8; // edi

  v6 = (CSafeElementListenerCB *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CSafeElementListenerCB::CSafeElementListenerCB(v6);
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 4) = 0LL;
    *(_QWORD *)v7 = &PermissionsToggleController::`vftable';
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    v8 = PermissionsToggleController::Initialize(v7, a1, a2, a3);
    if ( v8 < 0 )
      PermissionsToggleController::`scalar deleting destructor'(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
