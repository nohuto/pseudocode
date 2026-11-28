/*
 * XREFs of ??1PreviousShareLink@@EEAA@XZ @ 0x18038E754
 * Callers:
 *     ??_EPreviousShareLink@@EEAAPEAXI@Z @ 0x18038EAD0 (--_EPreviousShareLink@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x18037A0CC (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

void __fastcall PreviousShareLink::~PreviousShareLink(LPVOID *this)
{
  *this = &PreviousShareLink::`vftable';
  FreeRunningShareInfo(this + 46);
  DirectUI::TouchHyperLink::~TouchHyperLink((DirectUI::TouchHyperLink *)this);
}
