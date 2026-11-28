/*
 * XREFs of ??_GCEncryptionContextMenu@@MEAAPEAXI@Z @ 0x18005C038
 * Callers:
 *     ??_ECEncryptionContextMenu@@OBA@EAAPEAXI@Z @ 0x1801747B0 (--_ECEncryptionContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x18005C174 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CEncryptionContextMenu *__fastcall CEncryptionContextMenu::`scalar deleting destructor'(
        CEncryptionContextMenu *this,
        char a2)
{
  CEncryptionContextMenu::~CEncryptionContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x270uLL);
  return this;
}
