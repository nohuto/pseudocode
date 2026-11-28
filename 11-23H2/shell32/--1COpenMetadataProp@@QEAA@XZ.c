/*
 * XREFs of ??1COpenMetadataProp@@QEAA@XZ @ 0x1805A87B4
 * Callers:
 *     _XmlToPropsEngine::_ProcessElement_::_1_::dtor$1 @ 0x1805AE004 (_XmlToPropsEngine--_ProcessElement_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall COpenMetadataProp::~COpenMetadataProp(LPVOID *this)
{
  CoTaskMemFree(*this);
  *this = 0LL;
  *((_WORD *)this + 4) = 31;
}
