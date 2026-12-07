/*
 * XREFs of ??_GCLocationFolderUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLocationFolderUI@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLocationFolderUI *__fastcall CLocationFolderUI::`scalar deleting destructor'(CLocationFolderUI *this, char a2)
{
  CLocationFolderUI::~CLocationFolderUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
