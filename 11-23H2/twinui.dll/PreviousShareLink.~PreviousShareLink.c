/*
 * XREFs of ??1PreviousShareLink@@EEAA@XZ
 * Callers:
 *     ??_EPreviousShareLink@@EEAAPEAXI@Z
 * Callees:
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z
 */

void __fastcall PreviousShareLink::~PreviousShareLink(LPVOID *this)
{
  *this = &PreviousShareLink::`vftable';
  FreeRunningShareInfo(this + 46);
  DirectUI::TouchHyperLink::~TouchHyperLink((DirectUI::TouchHyperLink *)this);
}
