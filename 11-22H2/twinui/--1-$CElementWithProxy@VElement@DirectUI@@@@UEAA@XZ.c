/*
 * XREFs of ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ @ 0x1803924D8
 * Callers:
 *     ??1FlowUIBase@@UEAA@XZ @ 0x1803925F8 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??_G?$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z @ 0x1803928D0 (--_G-$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x18040EC24 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180110B70 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void __fastcall CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>(CSafeElementProxy **a1)
{
  CSafeElementProxy *v2; // rcx

  *a1 = (CSafeElementProxy *)&CElementWithProxy<DirectUI::Element>::`vftable';
  v2 = a1[26];
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    CSafeElementProxy::Release(a1[26]);
  }
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
