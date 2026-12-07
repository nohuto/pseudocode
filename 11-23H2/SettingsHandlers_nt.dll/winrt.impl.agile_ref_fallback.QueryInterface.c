/*
 * XREFs of ?QueryInterface@agile_ref_fallback@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::agile_ref_fallback::QueryInterface(
        winrt::impl::agile_ref_fallback *this,
        const struct winrt::guid *a2,
        void **a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax

  v3 = *(_QWORD *)a2 - winrt::impl::guid_v<winrt::impl::IAgileReference>;
  if ( *(_QWORD *)a2 == winrt::impl::guid_v<winrt::impl::IAgileReference> )
  {
    v3 = *((_QWORD *)a2 + 1) + 0xD592DEF471F8168LL;
  }
  if ( !v3 )
  {
    goto LABEL_11;
  }
  v4 = *(_QWORD *)a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>;
  if ( *(_QWORD *)a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown> )
  {
    v4 = *((_QWORD *)a2 + 1) - 0x46000000000000C0LL;
  }
  if ( !v4 )
  {
    goto LABEL_11;
  }
  v5 = *(_QWORD *)a2 - winrt::impl::guid_v<winrt::impl::IAgileObject>;
  if ( *(_QWORD *)a2 == winrt::impl::guid_v<winrt::impl::IAgileObject> )
  {
    v5 = *((_QWORD *)a2 + 1) + 0x6FA470359B110040LL;
  }
  if ( v5 )
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
  else
  {
LABEL_11:
    *a3 = this;
    _InterlockedExchangeAdd((volatile signed __int32 *)this + 5, 1u);
    return 0LL;
  }
}
