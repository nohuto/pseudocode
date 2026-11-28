/*
 * XREFs of ??_ECMetadataLabel@@UEAAPEAXI@Z @ 0x180060960
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CMetadataLabel *__fastcall CMetadataLabel::`vector deleting destructor'(CMetadataLabel *this, char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xC8uLL);
  return this;
}
