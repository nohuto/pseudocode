/*
 * XREFs of ??_GCStorageLibraryUI@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECStorageLibraryUI@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CStorageLibraryUI@@UEAA@XZ
 */

CStorageLibraryUI *__fastcall CStorageLibraryUI::`scalar deleting destructor'(CStorageLibraryUI *this, char a2)
{
  CStorageLibraryUI::~CStorageLibraryUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
