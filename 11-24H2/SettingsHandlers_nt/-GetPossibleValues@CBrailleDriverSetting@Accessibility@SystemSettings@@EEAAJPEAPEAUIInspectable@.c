/*
 * XREFs of ?GetPossibleValues@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x18007D9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetAvailableDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18007B288 (-GetAvailableDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectabl.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2)
{
  std::_Ref_count_base *v2; // rbx
  unsigned int AvailableDrivers; // edi

  v2 = *(&xmmword_180409890 + 1);
  if ( *(&xmmword_180409890 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_180409890 + 1) + 2);
    v2 = *(&xmmword_180409890 + 1);
  }
  AvailableDrivers = SystemSettings::Accessibility::BrailleDriverSettings::GetAvailableDrivers(xmmword_180409890, a2);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return AvailableDrivers;
}
