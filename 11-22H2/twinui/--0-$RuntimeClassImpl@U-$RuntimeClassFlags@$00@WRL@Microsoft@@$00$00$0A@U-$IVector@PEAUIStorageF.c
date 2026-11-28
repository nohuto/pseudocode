/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIStorageFolder@Storage@Windows@@@567@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1803CEE4C
 * Callers:
 *     ??0?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@1234@Upermission@01234@@Z @ 0x1803CF354 (--0-$Vector@PEAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageFolder@S.c)
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ @ 0x18005D604 (--0IImmersiveRawInputTouchNotification@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *>>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *>>(
        _QWORD *a1)
{
  _QWORD *result; // rax

  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((IImmersiveRawInputTouchNotification *)a1);
  *a1 = &Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>::`vftable';
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((IImmersiveRawInputTouchNotification *)(a1 + 1));
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((IImmersiveRawInputTouchNotification *)(a1 + 2));
  a1[2] = &Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>::`vftable';
  result = a1;
  a1[4] = 1LL;
  return result;
}
