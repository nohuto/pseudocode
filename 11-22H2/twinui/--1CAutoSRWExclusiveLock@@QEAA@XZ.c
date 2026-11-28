/*
 * XREFs of ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x180037688
 * Callers:
 *     _lambda_43d1a2e1d87b1d490dc0948c398e4f80_::operator() @ 0x1800BBCD0 (_lambda_43d1a2e1d87b1d490dc0948c398e4f80_--operator().c)
 *     _lambda_c7420165d44daad070912691c1ea598e_::operator() @ 0x1800C04AC (_lambda_c7420165d44daad070912691c1ea598e_--operator().c)
 *     _Windows::Internal::Shell::Chaining::ChainLink_ObjectWithSrwLock_::AppendChainLink_::_1_::dtor$1 @ 0x1802CEB90 (_Windows--Internal--Shell--Chaining--ChainLink_ObjectWithSrwLock_--AppendChainLink_--_1_--dtor$1.c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1802CF7F8 (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$2 @ 0x1802D12F8 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--dtor$2.c)
 *     __lambda_c08980453fdf8db8b180efb9baf16203_::operator()_::_1_::dtor$0 @ 0x1802DEB95 (__lambda_c08980453fdf8db8b180efb9baf16203_--operator()_--_1_--dtor$0.c)
 *     _CPickerInvoker::_CreatePickerController_::_1_::dtor$0 @ 0x180346961 (_CPickerInvoker--_CreatePickerController_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *this;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
