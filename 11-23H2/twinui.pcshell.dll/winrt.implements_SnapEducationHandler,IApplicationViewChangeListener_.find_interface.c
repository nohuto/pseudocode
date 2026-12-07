/*
 * XREFs of ?find_interface@?$implements@VSnapEducationHandler@@UIApplicationViewChangeListener@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 */

__int64 __fastcall winrt::implements<SnapEducationHandler,IApplicationViewChangeListener>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  char v2; // al
  __int64 v3; // r8

  v2 = -winrt::operator==(a2, &winrt::impl::guid_v<IApplicationViewChangeListener>, a1);
  return (v3 - 8) & -(__int64)(v2 != 0);
}
