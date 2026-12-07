/*
 * XREFs of ??1?$CTempBuffer@E$0BAA@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z
 *     ?RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z
 *     _ATL::CRegObject::RegisterFromResource_::_1_::dtor$1
 *     _ATL::CRegParser::AddValue_::_1_::dtor$0
 *     _ATL::CRegParser::AddValue_::_1_::dtor$2
 * Callees:
 *     ?FreeHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ
 */

void __fastcall ATL::CTempBuffer<unsigned char,256,ATL::CCRTAllocator>::~CTempBuffer<unsigned char,256,ATL::CCRTAllocator>(
        void **a1)
{
  if ( *a1 != a1 + 1 )
  {
    ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::FreeHeap(a1);
  }
}
