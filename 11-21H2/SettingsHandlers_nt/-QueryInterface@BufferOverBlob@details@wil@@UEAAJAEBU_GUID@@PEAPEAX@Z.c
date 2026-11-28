/*
 * XREFs of ?QueryInterface@BufferOverBlob@details@wil@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF680
 * Callers:
 *     ?QueryInterface@BufferOverBlob@details@wil@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF690 (-QueryInterface@BufferOverBlob@details@wil@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@BufferOverBlob@details@wil@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF6B0 (-QueryInterface@BufferOverBlob@details@wil@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@BufferOverBlob@details@wil@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF6D0 (-QueryInterface@BufferOverBlob@details@wil@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::details::BufferOverBlob::QueryInterface(__int64 this, _DWORD *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::QueryInterface(
           this,
           a2,
           a3);
}
