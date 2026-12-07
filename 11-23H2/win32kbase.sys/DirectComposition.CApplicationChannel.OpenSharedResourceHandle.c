/*
 * XREFs of ?OpenSharedResourceHandle@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAX@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ?CreateHandle@CompositionObject@@QEBAJK_NDPEAPEAX@Z
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall DirectComposition::CApplicationChannel::OpenSharedResourceHandle(
        DirectComposition::CApplicationChannel *this,
        int a2,
        void **a3)
{
  struct DirectComposition::CResourceMarshaler *v4; // rax
  __int64 v5; // rax

  v4 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(this, a2);
  if ( !v4 )
  {
    return STATUS_ACCESS_DENIED;
  }
  v5 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v4 + 48LL))(v4);
  if ( v5 )
  {
    return CompositionObject::CreateHandle((CompositionObject *)(v5 - 24), 3u, 0, 0, a3);
  }
  else
  {
    return STATUS_NOT_SUPPORTED;
  }
}
