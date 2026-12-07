/*
 * XREFs of ??1CPropertyChangedEventArgs@@UEAA@XZ
 * Callers:
 *     ??_ECPropertyChangedEventArgs@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
 */

void __fastcall CPropertyChangedEventArgs::~CPropertyChangedEventArgs(HSTRING *this)
{
  volatile int *v2; // rdx

  WindowsDeleteString(this[4]);
  this[4] = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Internal::Storage::IItemCommand *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Internal::Storage::IItemCommand *>>(
    (__int64)this,
    v2);
}
