/*
 * XREFs of ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800BEBD4
 * Callers:
 *     _ThemeAppModelWrapper::Initialize_::_1_::dtor$4 @ 0x18024C517 (_ThemeAppModelWrapper--Initialize_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(
        void **a1)
{
  operator delete[](*a1);
}
