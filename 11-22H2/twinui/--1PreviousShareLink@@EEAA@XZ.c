/*
 * XREFs of ??1PreviousShareLink@@EEAA@XZ @ 0x180389C14
 * Callers:
 *     ??_EPreviousShareLink@@EEAAPEAXI@Z @ 0x180389F90 (--_EPreviousShareLink@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x1803754B4 (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

void __fastcall PreviousShareLink::~PreviousShareLink(LPVOID *this)
{
  *this = &PreviousShareLink::`vftable';
  FreeRunningShareInfo(this + 46);
  DirectUI::TouchHyperLink::~TouchHyperLink((DirectUI::TouchHyperLink *)this);
}
