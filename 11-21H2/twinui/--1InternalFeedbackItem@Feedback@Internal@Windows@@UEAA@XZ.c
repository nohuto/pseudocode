/*
 * XREFs of ??1InternalFeedbackItem@Feedback@Internal@Windows@@UEAA@XZ @ 0x1800E7256
 * Callers:
 *     ??_GInternalFeedbackItem@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x1802417D0 (--_GInternalFeedbackItem@Feedback@Internal@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Feedback::InternalFeedbackItem::~InternalFeedbackItem(HSTRING *this)
{
  WindowsDeleteString(this[11]);
  this[11] = 0LL;
  WindowsDeleteString(this[10]);
  this[10] = 0LL;
  WindowsDeleteString(this[9]);
  this[9] = 0LL;
  WindowsDeleteString(this[8]);
  this[8] = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *>,Microsoft::WRL::FtmBase>(this);
}
