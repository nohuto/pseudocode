/*
 * XREFs of ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetValue(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2)
{
  std::_Ref_count_base *v2; // rbx
  const unsigned __int16 *v3; // rcx
  unsigned int String; // edi

  v2 = *(&xmmword_1803837D0 + 1);
  if ( *(&xmmword_1803837D0 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_1803837D0 + 1) + 2);
    v2 = *(&xmmword_1803837D0 + 1);
  }
  v3 = (const unsigned __int16 *)xmmword_1803837D0;
  if ( *((_QWORD *)xmmword_1803837D0 + 3) >= 8uLL )
  {
    v3 = *(const unsigned __int16 **)xmmword_1803837D0;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v3, a2);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  return String;
}
