/*
 * XREFs of ??1?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAA@XZ
 * Callers:
 *     _ThemeAppModelWrapper::Initialize_::_1_::dtor$2
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::~AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>(
        void **a1)
{
  operator delete(*a1);
}
