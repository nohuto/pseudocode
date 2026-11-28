/*
 * XREFs of ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802AC3A4
 * Callers:
 *     _lambda_0e153ef6b42f99a28055a976238d06b8_::operator() @ 0x1802AB980 (_lambda_0e153ef6b42f99a28055a976238d06b8_--operator().c)
 *     _lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator() @ 0x1802AE78C (_lambda_78cf7a00bfb601272913a3eb9a9d9c5d_--operator().c)
 *     ??R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerInitializationInfo@@AEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x180332948 (--R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerIn.c)
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803D1CB0 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::CResultBase::MapErrorIfCanceled(Windows::Internal::CResultBase *this, int a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  if ( a2 >= 0
    && (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)this + 56LL))(*(_QWORD *)this, &v4) >= 0
    && v4 == 2 )
  {
    return (unsigned int)-2147023673;
  }
  return v2;
}
