/*
 * XREFs of ?AddPages@CRegistryVerbsContextMenu@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddPages(
        CRegistryVerbsContextMenu *this,
        int (*a2)(struct _PSP *, __int64))
{
  return (*((__int64 (__fastcall **)(_QWORD, int (*)(struct _PSP *, __int64)))this + 19))(*((_QWORD *)this + 10), a2);
}
