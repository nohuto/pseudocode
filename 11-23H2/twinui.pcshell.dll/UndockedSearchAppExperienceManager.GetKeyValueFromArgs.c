/*
 * XREFs of ?GetKeyValueFromArgs@UndockedSearchAppExperienceManager@@AEAA?AUhstring@winrt@@AEBU23@AEBUWwwFormUrlDecoder@Foundation@Windows@3@0@Z
 * Callers:
 *     ?Show@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?GetFirstValueByName@?$consume_Windows_Foundation_IWwwFormUrlDecoderRuntimeClass@UIWwwFormUrlDecoderRuntimeClass@Foundation@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 */

// Hidden C++ exception states: #wind=2
struct winrt::impl::hstring_header **__fastcall UndockedSearchAppExperienceManager::GetKeyValueFromArgs(
        __int64 a1,
        struct winrt::impl::hstring_header **a2,
        __int64 *a3,
        __int64 *a4,
        winrt::impl **a5)
{
  char v8; // al
  struct winrt::impl::hstring_header *v9; // rdx
  struct winrt::impl::hstring_header **FirstValueByName; // rax
  char v11; // bl
  struct winrt::impl::hstring_header *v12; // rcx
  char v13; // bl
  struct winrt::impl::hstring_header **result; // rax
  _DWORD v15[10]; // [rsp+0h] [rbp-58h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-30h] BYREF
  __int64 v17[5]; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v18; // [rsp+60h] [rbp+8h] BYREF
  struct winrt::impl::hstring_header **v19; // [rsp+68h] [rbp+10h]

  v19 = a2;
  v15[8] = 0;
  v18 = 0LL;
  v8 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a4, &v18);
  try
  {
    if ( v8 )
    {
      v12 = winrt::impl::duplicate_hstring(*a5, v9);
      FirstValueByName = (struct winrt::impl::hstring_header **)&v18;
      v11 = 2;
    }
    else
    {
      v17[0] = *a3;
      FirstValueByName = (struct winrt::impl::hstring_header **)winrt::impl::consume_Windows_Foundation_IWwwFormUrlDecoderRuntimeClass<winrt::Windows::Foundation::IWwwFormUrlDecoderRuntimeClass>::GetFirstValueByName(
                                                                  a4,
                                                                  &v16,
                                                                  v17);
      v11 = 1;
      v12 = *FirstValueByName;
    }
    *FirstValueByName = 0LL;
    *a2 = v12;
    v13 = v11 | 4;
    if ( (v13 & 2) != 0 )
    {
      v13 &= ~2u;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
    }
    if ( (v13 & 1) != 0 )
    {
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
    }
    result = a2;
  }
  catch ( ... )
  {
    *v19 = winrt::impl::duplicate_hstring(*a5, (struct winrt::impl::hstring_header *)v15);
    return v19;
  }
  return result;
}
