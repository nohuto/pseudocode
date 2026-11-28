/*
 * XREFs of ??0hresult_canceled@winrt@@QEAA@XZ @ 0x18012A4B4
 * Callers:
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x18012D2C0 (SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z @ 0x18012F318 (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z.c)
 */

winrt::hresult_canceled *__fastcall winrt::hresult_canceled::hresult_canceled(winrt::hresult_canceled *this)
{
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = -1430532899;
  *((_DWORD *)this + 3) = -2147023673;
  *((_QWORD *)this + 2) = 0LL;
  winrt::hresult_error::originate(this, 2147943623LL, 0LL);
  return this;
}
