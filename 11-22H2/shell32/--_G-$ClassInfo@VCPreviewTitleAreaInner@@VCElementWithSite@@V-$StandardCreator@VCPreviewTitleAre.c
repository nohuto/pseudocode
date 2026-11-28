/*
 * XREFs of ??_G?$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewTitleAreaInner@@@DirectUI@@@DirectUI@@UEAAPEAXI@Z @ 0x180063470
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

DirectUI::ClassInfoBase *__fastcall DirectUI::ClassInfo<CPreviewTitleAreaInner,CElementWithSite,DirectUI::StandardCreator<CPreviewTitleAreaInner>>::`scalar deleting destructor'(
        DirectUI::ClassInfoBase *a1,
        char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x10uLL);
  return a1;
}
