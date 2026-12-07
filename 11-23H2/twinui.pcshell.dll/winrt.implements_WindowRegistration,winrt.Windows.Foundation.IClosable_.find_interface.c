/*
 * XREFs of ?find_interface@?$implements@VWindowRegistration@@UIClosable@Foundation@Windows@winrt@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 */

__int64 __fastcall winrt::implements<WindowRegistration,winrt::Windows::Foundation::IClosable>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  bool v2; // al
  __int64 v3; // r8
  __int64 v4; // rdx

  v2 = winrt::operator==(a2, winrt::impl::guid_v<winrt::Windows::Foundation::IClosable>, a1);
  v4 = 0LL;
  if ( v2 )
  {
    return (v3 + 16) & -(__int64)(v3 != 0);
  }
  return v4;
}
