/*
 * XREFs of ?QueryInterface@agile_ref_fallback@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x180132C20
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
  if ( *(_QWORD *)a2 == winrt::impl::guid_v<winrt::impl::IAgileReference>
    && *((_QWORD *)a2 + 1) == 0xF2A6D210B8E07E98uLL
    || *(_QWORD *)a2 == *(_QWORD *)&winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>.Data1
    && *((_QWORD *)a2 + 1) == *(_QWORD *)winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>.Data4
    || *(_QWORD *)a2 == winrt::impl::guid_v<winrt::impl::IAgileObject> && *((_QWORD *)a2 + 1) == 0x905B8FCA64EEFFC0uLL )
  {
    *a3 = this;
    _InterlockedExchangeAdd((volatile signed __int32 *)this + 5, 1u);
    return 0LL;
  }
  else
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
}
