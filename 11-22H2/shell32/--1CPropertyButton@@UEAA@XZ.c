/*
 * XREFs of ??1CPropertyButton@@UEAA@XZ @ 0x18052F9F0
 * Callers:
 *     ??_ECPropertyButton@@UEAAPEAXI@Z @ 0x18052FA70 (--_ECPropertyButton@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPropertyButton::~CPropertyButton(LPVOID *this)
{
  CoTaskMemFree(this[26]);
  DirectUI::Button::~Button((DirectUI::Button *)this);
}
