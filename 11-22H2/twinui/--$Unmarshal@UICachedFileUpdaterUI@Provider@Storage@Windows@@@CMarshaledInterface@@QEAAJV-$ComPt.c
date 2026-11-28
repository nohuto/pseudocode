/*
 * XREFs of ??$Unmarshal@UICachedFileUpdaterUI@Provider@Storage@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterUI@Provider@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803180C8
 * Callers:
 *     ??$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@UIFileUpdateRequestedEventArgs@234@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PEAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@P82345@EAAJPEAPEAUIFileUpdateRequest@345@@Z@Z @ 0x180317B74 (--$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V-$CInvoker@PEAUICachedFileUpdater.c)
 *     ??R?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@4@@@QEBAXPEAUIInspectable@@@Z @ 0x180318A30 (--R-$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CMarshaledInterface::Unmarshal<Windows::Storage::Provider::ICachedFileUpdaterUI>(
        CMarshaledInterface *this,
        void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return CMarshaledInterface::_Unmarshal(this, &GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd, a2, 0);
}
