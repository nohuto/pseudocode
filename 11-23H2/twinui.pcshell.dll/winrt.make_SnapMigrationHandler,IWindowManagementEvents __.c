/*
 * XREFs of ??$make@USnapMigrationHandler@@PEAUIWindowManagementEvents@@@winrt@@YA?A_P$$QEAPEAUIWindowManagementEvents@@@Z
 * Callers:
 *     ?SubscribeToServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0SnapMigrationHandler@@QEAA@PEAUIWindowManagementEvents@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::make<SnapMigrationHandler,IWindowManagementEvents *>(
        _QWORD *a1,
        struct IWindowManagementEvents **a2)
{
  SnapMigrationHandler *v5; // [rsp+40h] [rbp+8h]

  v5 = (SnapMigrationHandler *)operator new(40LL);
  SnapMigrationHandler::SnapMigrationHandler(v5, *a2);
  *(_QWORD *)v5 = &SnapMigrationHandler::`vftable';
  *a1 = (char *)v5 + 16;
  return a1;
}
