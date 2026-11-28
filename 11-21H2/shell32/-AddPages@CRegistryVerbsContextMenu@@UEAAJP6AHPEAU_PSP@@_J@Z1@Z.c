/*
 * XREFs of ?AddPages@CRegistryVerbsContextMenu@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18036A1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddPages(
        CRegistryVerbsContextMenu *this,
        int (*a2)(struct _PSP *, __int64))
{
  return (*((__int64 (__fastcall **)(_QWORD, int (*)(struct _PSP *, __int64)))this + 18))(*((_QWORD *)this + 9), a2);
}
