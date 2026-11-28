/*
 * XREFs of ??1QuickLinkTile@@EEAA@XZ @ 0x18038F09C
 * Callers:
 *     ??_GQuickLinkTile@@EEAAPEAXI@Z @ 0x18038F120 (--_GQuickLinkTile@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x18037556C (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 */

void __fastcall QuickLinkTile::~QuickLinkTile(LPVOID *this)
{
  *this = &QuickLinkTile::`vftable';
  FreeSharingActivationInfo(this + 48);
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)this);
}
