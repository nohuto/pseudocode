/*
 * XREFs of ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x1804AE0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x1804ADEE8 (--1CControlPanelFolder@@MEAA@XZ.c)
 */

CControlPanelFolder *__fastcall CControlPanelFolder::`scalar deleting destructor'(CControlPanelFolder *this, char a2)
{
  CControlPanelFolder::~CControlPanelFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
