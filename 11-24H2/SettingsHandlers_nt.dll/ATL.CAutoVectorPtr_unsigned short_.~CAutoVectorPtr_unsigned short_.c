/*
 * XREFs of ??1?$CAutoVectorPtr@G@ATL@@QEAA@XZ
 * Callers:
 *     _ATL::CExpansionVector::Add_::_1_::dtor$0
 *     _ATL::CExpansionVector::Add_::_1_::dtor$1
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall ATL::CAutoVectorPtr<unsigned short>::~CAutoVectorPtr<unsigned short>(void **a1)
{
  operator delete(*a1);
  *a1 = 0LL;
}
