/*
 * XREFs of ??1_lambda_3026eb9f1c4b9955999f043778b2a10c_@@QEAA@XZ
 * Callers:
 *     ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     _SystemSettings::Speech::CTextToSpeechPreviewButton::Invoke_::_1_::dtor$10
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
void __fastcall _lambda_3026eb9f1c4b9955999f043778b2a10c_::~_lambda_3026eb9f1c4b9955999f043778b2a10c_(__int64 *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this);
}
