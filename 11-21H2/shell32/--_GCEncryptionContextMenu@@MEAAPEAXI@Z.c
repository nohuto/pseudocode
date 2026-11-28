/*
 * XREFs of ??_GCEncryptionContextMenu@@MEAAPEAXI@Z @ 0x1803AE5DC
 * Callers:
 *     ??_ECEncryptionContextMenu@@OBA@EAAPEAXI@Z @ 0x18013F480 (--_ECEncryptionContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x1803AE538 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 */

CEncryptionContextMenu *__fastcall CEncryptionContextMenu::`scalar deleting destructor'(
        CEncryptionContextMenu *this,
        char a2)
{
  CEncryptionContextMenu::~CEncryptionContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
