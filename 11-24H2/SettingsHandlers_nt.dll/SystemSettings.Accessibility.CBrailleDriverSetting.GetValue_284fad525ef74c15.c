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

  v2 = *(&xmmword_180409890 + 1);
  if ( *(&xmmword_180409890 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_180409890 + 1) + 2);
    v2 = *(&xmmword_180409890 + 1);
  }
  v3 = (const unsigned __int16 *)xmmword_180409890;
  if ( *((_QWORD *)xmmword_180409890 + 3) > 7uLL )
  {
    v3 = *(const unsigned __int16 **)xmmword_180409890;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v3, a2);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  return String;
}
