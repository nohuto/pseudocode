/*
 * XREFs of ??1COpenMetadataProp@@QEAA@XZ @ 0x180510D1C
 * Callers:
 *     _XmlToPropsEngine::_ProcessElement_::_1_::dtor$1 @ 0x18051643C (_XmlToPropsEngine--_ProcessElement_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall COpenMetadataProp::~COpenMetadataProp(LPVOID *this)
{
  CoTaskMemFree(*this);
  *this = 0LL;
  *((_WORD *)this + 4) = 31;
}
