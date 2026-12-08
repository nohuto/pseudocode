/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_SnapFlyoutHost::FlyoutInstanceRecord_________lambda_81c5145ef34e7f56f193ed620fca7ca3___
 * Callers:
 *     ?OnFlyoutInstanceShutdown@SnapFlyoutHost@@AEAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@Z
 * Callees:
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     _lambda_81c5145ef34e7f56f193ed620fca7ca3_::operator()
 */

volatile signed __int32 *__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_SnapFlyoutHost::FlyoutInstanceRecord_________lambda_81c5145ef34e7f56f193ed620fca7ca3___(
        volatile signed __int32 *a1,
        volatile signed __int32 ***a2,
        volatile signed __int32 ***a3)
{
  volatile signed __int32 ***i; // rdi
  __int64 *j; // rsi
  volatile signed __int32 *result; // rax

  for ( i = a2; i != a3; i += 2 )
  {
    if ( lambda_81c5145ef34e7f56f193ed620fca7ca3_::operator()(a1, i) )
    {
      break;
    }
  }
  if ( i != a3 )
  {
    for ( j = (__int64 *)(i + 2); j != (__int64 *)a3; j += 2 )
    {
      if ( !lambda_81c5145ef34e7f56f193ed620fca7ca3_::operator()(a1, (volatile signed __int32 ***)j) )
      {
        std::shared_ptr<KBViewInfo>::operator=((tagRECT *)i, j);
        i += 2;
      }
    }
  }
  result = a1;
  *(_QWORD *)a1 = i;
  return result;
}
