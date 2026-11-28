/*
 * XREFs of ?Release@CFileExtensionVector@@UEAAKXZ @ 0x1803D3C80
 * Callers:
 *     ?Release@CFileExtensionVector@@W7EAAKXZ @ 0x1800F4A80 (-Release@CFileExtensionVector@@W7EAAKXZ.c)
 *     ?Release@CFileExtensionVector@@WBA@EAAKXZ @ 0x1800F4AA0 (-Release@CFileExtensionVector@@WBA@EAAKXZ.c)
 *     ?Release@CFileExtensionVector@@WEA@EAAKXZ @ 0x1800F4AC0 (-Release@CFileExtensionVector@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileExtensionVector::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::Release(this);
}
