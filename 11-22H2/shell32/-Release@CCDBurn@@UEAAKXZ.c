/*
 * XREFs of ?Release@CCDBurn@@UEAAKXZ @ 0x1800BD250
 * Callers:
 *     CCDBurn_CreateInstance @ 0x1800BD140 (CCDBurn_CreateInstance.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x1800BD1D0 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     ?Release@CCDBurn@@WBA@EAAKXZ @ 0x180169CF0 (-Release@CCDBurn@@WBA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WBI@EAAKXZ @ 0x180169D10 (-Release@CCDBurn@@WBI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WCA@EAAKXZ @ 0x180169D30 (-Release@CCDBurn@@WCA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WCI@EAAKXZ @ 0x180169D50 (-Release@CCDBurn@@WCI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WDA@EAAKXZ @ 0x180169D70 (-Release@CCDBurn@@WDA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WDI@EAAKXZ @ 0x180169D90 (-Release@CCDBurn@@WDI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WEA@EAAKXZ @ 0x180169DB0 (-Release@CCDBurn@@WEA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WEI@EAAKXZ @ 0x180169DD0 (-Release@CCDBurn@@WEI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WFA@EAAKXZ @ 0x180169DF0 (-Release@CCDBurn@@WFA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WFI@EAAKXZ @ 0x180169E10 (-Release@CCDBurn@@WFI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WGA@EAAKXZ @ 0x180169E30 (-Release@CCDBurn@@WGA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WGI@EAAKXZ @ 0x180169E50 (-Release@CCDBurn@@WGI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WHA@EAAKXZ @ 0x180169E70 (-Release@CCDBurn@@WHA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WHI@EAAKXZ @ 0x180169E90 (-Release@CCDBurn@@WHI@EAAKXZ.c)
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x18019EF7A (-CDBurn_GetTaskInfo@@YAJHPEAH000@Z.c)
 *     ??1CBurnEventHandler@@EEAA@XZ @ 0x18025C8C4 (--1CBurnEventHandler@@EEAA@XZ.c)
 *     ??1CEraseEventHandler@@EEAA@XZ @ 0x18025C90C (--1CEraseEventHandler@@EEAA@XZ.c)
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18025CB80 (-AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x18025D128 (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 *     ?IsWizardUp@CCDBurn@@UEAAJXZ @ 0x18025F070 (-IsWizardUp@CCDBurn@@UEAAJXZ.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180262110 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x180265480 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x180265BA0 (-_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z.c)
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180269E94 (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ @ 0x18026BBC0 (-_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ.c)
 *     ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x18026D6B0 (-_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z.c)
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18026D900 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHELL32_CDBurn_Erase @ 0x18038A8D0 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     ??1CCDBurn@@EEAA@XZ @ 0x1800BD35C (--1CCDBurn@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CCDBurn::Release(CCDBurn *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v2 && this )
  {
    CCDBurn::~CCDBurn(this);
    operator delete(this, 0x420uLL);
  }
  return v2;
}
