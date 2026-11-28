/*
 * XREFs of ?Release@CCDBurn@@UEAAKXZ @ 0x18007CCB0
 * Callers:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x18007CAAC (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     CCDBurn_CreateInstance @ 0x18007CB60 (CCDBurn_CreateInstance.c)
 *     ?Release@CCDBurn@@WBA@EAAKXZ @ 0x180135830 (-Release@CCDBurn@@WBA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WBI@EAAKXZ @ 0x180135850 (-Release@CCDBurn@@WBI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WCA@EAAKXZ @ 0x180135870 (-Release@CCDBurn@@WCA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WCI@EAAKXZ @ 0x180135890 (-Release@CCDBurn@@WCI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WDA@EAAKXZ @ 0x1801358B0 (-Release@CCDBurn@@WDA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WDI@EAAKXZ @ 0x1801358D0 (-Release@CCDBurn@@WDI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WEA@EAAKXZ @ 0x1801358F0 (-Release@CCDBurn@@WEA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WEI@EAAKXZ @ 0x180135910 (-Release@CCDBurn@@WEI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WFA@EAAKXZ @ 0x180135930 (-Release@CCDBurn@@WFA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WFI@EAAKXZ @ 0x180135950 (-Release@CCDBurn@@WFI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WGA@EAAKXZ @ 0x180135970 (-Release@CCDBurn@@WGA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WGI@EAAKXZ @ 0x180135990 (-Release@CCDBurn@@WGI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WHA@EAAKXZ @ 0x1801359B0 (-Release@CCDBurn@@WHA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WHI@EAAKXZ @ 0x1801359D0 (-Release@CCDBurn@@WHI@EAAKXZ.c)
 *     ??1CBurnEventHandler@@EEAA@XZ @ 0x1801FB50C (--1CBurnEventHandler@@EEAA@XZ.c)
 *     ??1CEraseEventHandler@@EEAA@XZ @ 0x1801FB554 (--1CEraseEventHandler@@EEAA@XZ.c)
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1801FB770 (-AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x1801FBDF8 (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x1801FBFD0 (-CDBurn_GetTaskInfo@@YAJHPEAH000@Z.c)
 *     ?IsWizardUp@CCDBurn@@UEAAJXZ @ 0x1801FDCB0 (-IsWizardUp@CCDBurn@@UEAAJXZ.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180200E00 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x180204170 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x180204890 (-_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z.c)
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180208BD8 (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ @ 0x18020A908 (-_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ.c)
 *     ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x18020C3F0 (-_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z.c)
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18020C640 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHELL32_CDBurn_Erase @ 0x180314910 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     ??_GCCDBurn@@EEAAPEAXI@Z @ 0x18007CCF0 (--_GCCDBurn@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCDBurn::Release(CCDBurn *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v1 && this )
    CCDBurn::`scalar deleting destructor'(this, 1u);
  return v1;
}
