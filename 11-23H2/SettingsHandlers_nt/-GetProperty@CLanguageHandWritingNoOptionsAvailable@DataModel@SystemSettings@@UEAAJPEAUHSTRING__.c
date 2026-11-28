/*
 * XREFs of ?GetProperty@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E1A20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055A20 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::GetProperty(
        SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r8
  struct IInspectable **v7; // r8
  const wchar_t *v8; // rcx

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v5 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EF458, v6) )
  {
    v8 = L"SystemSettings_Language_HandwritingNoOptionsAvailableHeaderDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v8, a3, v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EF500, (const unsigned __int16 *)v7) )
  {
    v8 = L"SystemSettings_Language_HandwritingNoOptionsAvailableTextDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v8, a3, v7);
  }
  return v5;
}
