/*
 * XREFs of ??D?$fast_iterator@UJsonArray@Json@Data@Windows@winrt@@@impl@winrt@@QEBA?AUIJsonValue@Json@Data@Windows@2@XZ
 * Callers:
 *     GetStoredEnterprisePinGeneration
 * Callees:
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@I@Z
 */

winrt::Windows::Foundation::IUnknown *__fastcall winrt::impl::fast_iterator<winrt::Windows::Data::Json::JsonArray>::operator*(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2)
{
  winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::GetAt(
    *(void (__fastcall *****)(_QWORD, void *, __int64 *))a1,
    a2,
    *(_DWORD *)(a1 + 8));
  return a2;
}
