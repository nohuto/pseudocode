/*
 * XREFs of ?QueryInterface@CFileUpdateRequest@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803198E0
 * Callers:
 *     ?QueryInterface@CFileUpdateRequest@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EEDB0 (-QueryInterface@CFileUpdateRequest@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateRequest@Provider@Storage@Windows@@U?$CloakedIid@UIFileUpdateRequestInternal@@@23@V?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EEDD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdat.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateRequest@Provider@Storage@Windows@@U?$CloakedIid@UIFileUpdateRequestInternal@@@23@V?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EEDF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_1800EEDF0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileUpdateRequest::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>>>(
           this,
           a2,
           a3);
}
