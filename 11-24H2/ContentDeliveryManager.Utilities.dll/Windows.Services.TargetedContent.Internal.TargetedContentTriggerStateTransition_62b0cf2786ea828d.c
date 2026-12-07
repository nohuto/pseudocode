/*
 * XREFs of ??_GTargetedContentTriggerStateTransitionImpl@Internal@TargetedContent@Services@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TargetedContentTriggerStateTransitionImpl@Internal@TargetedContent@Services@Windows@@UEAA@XZ
 */

HSTRING *__fastcall Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl::~TargetedContentTriggerStateTransitionImpl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
