/*
 * XREFs of ??_GCEncryptionContextMenu@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECEncryptionContextMenu@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1CEncryptionContextMenu@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CEncryptionContextMenu *__fastcall CEncryptionContextMenu::`scalar deleting destructor'(
        CEncryptionContextMenu *this,
        char a2)
{
  CEncryptionContextMenu::~CEncryptionContextMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
