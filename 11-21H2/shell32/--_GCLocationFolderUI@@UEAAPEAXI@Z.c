/*
 * XREFs of ??_GCLocationFolderUI@@UEAAPEAXI@Z @ 0x18057F8E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CLocationFolderUI@@UEAA@XZ @ 0x18057F898 (--1CLocationFolderUI@@UEAA@XZ.c)
 */

CLocationFolderUI *__fastcall CLocationFolderUI::`scalar deleting destructor'(CLocationFolderUI *this, char a2)
{
  CLocationFolderUI::~CLocationFolderUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
