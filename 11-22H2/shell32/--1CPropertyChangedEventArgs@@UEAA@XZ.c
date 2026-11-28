/*
 * XREFs of ??1CPropertyChangedEventArgs@@UEAA@XZ @ 0x1804D87E4
 * Callers:
 *     ??_ECPropertyChangedEventArgs@@UEAAPEAXI@Z @ 0x1804D90F0 (--_ECPropertyChangedEventArgs@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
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
