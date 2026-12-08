/*
 * XREFs of ??0_lambda_3026eb9f1c4b9955999f043778b2a10c_@@QEAA@AEBV?$ComPtr@UIMediaElement@Controls@Xaml@UI@Windows@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall _lambda_3026eb9f1c4b9955999f043778b2a10c_::_lambda_3026eb9f1c4b9955999f043778b2a10c_(
        __int64 *a1,
        __int64 *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((RTL_SRWLOCK *)a1);
  return a1;
}
