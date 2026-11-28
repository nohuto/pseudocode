/*
 * XREFs of ??1QuickLinkTile@@EEAA@XZ @ 0x180393C0C
 * Callers:
 *     ??_GQuickLinkTile@@EEAAPEAXI@Z @ 0x180393C90 (--_GQuickLinkTile@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x18037A184 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 */

void __fastcall QuickLinkTile::~QuickLinkTile(LPVOID *this)
{
  *this = &QuickLinkTile::`vftable';
  FreeSharingActivationInfo(this + 48);
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)this);
}
