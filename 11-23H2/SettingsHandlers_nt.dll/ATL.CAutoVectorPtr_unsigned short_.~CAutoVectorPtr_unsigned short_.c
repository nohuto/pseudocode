/*
 * XREFs of ??1?$CAutoVectorPtr@G@ATL@@QEAA@XZ
 * Callers:
 *     _ATL::CExpansionVector::Add_::_1_::dtor$0
 *     _ATL::CExpansionVector::Add_::_1_::dtor$1
 * Callees:
 *     ??_V@YAXPEAX@Z
 */

void __fastcall ATL::CAutoVectorPtr<unsigned short>::~CAutoVectorPtr<unsigned short>(void **a1)
{
  operator delete[](*a1);
  *a1 = 0LL;
}
