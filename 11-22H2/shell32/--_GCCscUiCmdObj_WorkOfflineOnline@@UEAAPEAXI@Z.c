/*
 * XREFs of ??_GCCscUiCmdObj_WorkOfflineOnline@@UEAAPEAXI@Z @ 0x180309890
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CUICommandObject@@MEAA@XZ @ 0x1802FCA64 (--1CUICommandObject@@MEAA@XZ.c)
 */

CCscUiCmdObj_WorkOfflineOnline *__fastcall CCscUiCmdObj_WorkOfflineOnline::`scalar deleting destructor'(
        CCscUiCmdObj_WorkOfflineOnline *this,
        char a2)
{
  CUICommandObject::~CUICommandObject(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
