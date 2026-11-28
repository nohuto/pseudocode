/*
 * XREFs of ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x18014D0A0
 * Callers:
 *     _lambda_12e620a55a68253b8b8209e3bbd175df_::operator() @ 0x18014D0D8 (_lambda_12e620a55a68253b8b8209e3bbd175df_--operator().c)
 *     _lambda_590c8220c665c333fe882ceedfc6ee6b_::operator() @ 0x18014D288 (_lambda_590c8220c665c333fe882ceedfc6ee6b_--operator().c)
 *     _lambda_96bd7e45ae3d7f6e524465b5479287b2_::operator() @ 0x18014D41C (_lambda_96bd7e45ae3d7f6e524465b5479287b2_--operator().c)
 * Callees:
 *     ??$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z @ 0x18014D010 (--$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z.c)
 */

Common::StringBuffer *__fastcall Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
        Common::StringBuffer **a1,
        Common::StringBuffer *a2)
{
  Common::StringBuffer *result; // rax

  result = *a1;
  if ( *a1 != a2 )
  {
    Common::AutoPtrDeallocate<Common::StringBuffer>(*a1);
    result = a2;
    *a1 = a2;
  }
  return result;
}
