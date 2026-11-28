/*
 * XREFs of ??_ECFileOpenPickerUI@@UEAAPEAXI@Z @ 0x180303090
 * Callers:
 *     ??_ECFileOpenPickerUI@@WDI@EAAPEAXI@Z @ 0x1800D1470 (--_ECFileOpenPickerUI@@WDI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180124B2C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PEAUIStorag.c)
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x1803029E0 (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
 */

CFileOpenPickerUI *__fastcall CFileOpenPickerUI::`vector deleting destructor'(CFileOpenPickerUI *this, char a2)
{
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase((CFileOpenPickerUI *)((char *)this + 32));
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
