/*
 * XREFs of ?QueryInterface@error_info_fallback@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x18012DDD0
 * Callers:
 *     ?QueryInterface@error_info_fallback@impl@winrt@@W7EAAHAEBUguid@3@PEAPEAX@Z @ 0x18012DE80 (-QueryInterface@error_info_fallback@impl@winrt@@W7EAAHAEBUguid@3@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::error_info_fallback::QueryInterface(
        winrt::impl::error_info_fallback *this,
        const struct winrt::guid *a2,
        void **a3)
{
  if ( *(_QWORD *)a2 == winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>
    && *((_QWORD *)a2 + 1) == 0x7EB6FE93DD16BCA7LL
    || *(_QWORD *)a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>
    && *((_QWORD *)a2 + 1) == 0x46000000000000C0LL
    || *(_QWORD *)a2 == winrt::impl::guid_v<winrt::impl::IAgileObject> && *((_QWORD *)a2 + 1) == 0x905B8FCA64EEFFC0uLL )
  {
    *a3 = (void *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
    _InterlockedExchangeAdd((volatile signed __int32 *)this + 8, 1u);
    return 0LL;
  }
  if ( *(_QWORD *)a2 == winrt::impl::guid_v<winrt::impl::IErrorInfo> && *((_QWORD *)a2 + 1) == 0x19D12B2B0008658ELL )
  {
    *a3 = this;
    _InterlockedExchangeAdd((volatile signed __int32 *)this + 8, 1u);
    return 0LL;
  }
  *a3 = 0LL;
  return 2147500034LL;
}
