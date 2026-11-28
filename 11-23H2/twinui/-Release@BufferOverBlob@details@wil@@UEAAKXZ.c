/*
 * XREFs of ?Release@BufferOverBlob@details@wil@@UEAAKXZ @ 0x180109DD0
 * Callers:
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W7EAAKXZ @ 0x1800E7A20 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@BufferOverBlob@details@wil@@WBA@EAAKXZ @ 0x1800E7A40 (-Release@BufferOverBlob@details@wil@@WBA@EAAKXZ.c)
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAKXZ @ 0x1800E7A60 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::details::BufferOverBlob::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::Release(this);
}
