/*
 * XREFs of ?GetPossibleValues@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x18003D560
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAvailableDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18003B18C (-GetAvailableDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectabl.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2)
{
  std::_Ref_count_base *v2; // rbx
  unsigned int AvailableDrivers; // edi

  v2 = *(&xmmword_1803837D0 + 1);
  if ( *(&xmmword_1803837D0 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_1803837D0 + 1) + 2);
    v2 = *(&xmmword_1803837D0 + 1);
  }
  AvailableDrivers = SystemSettings::Accessibility::BrailleDriverSettings::GetAvailableDrivers(xmmword_1803837D0, a2);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return AvailableDrivers;
}
