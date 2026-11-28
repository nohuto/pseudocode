/*
 * XREFs of std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_SystemSettings::DataModel::CInBoxATRegListItem_______lambda_2b994ac7daf34f964afce388c19adb67___ @ 0x180075FA8
 * Callers:
 *     ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x18007D420 (-SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 */

_QWORD *__fastcall std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_SystemSettings::DataModel::CInBoxATRegListItem_______lambda_2b994ac7daf34f964afce388c19adb67___(
        _QWORD *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        SystemSettings::DataModel **a4)
{
  __int64 i; // rsi
  const WCHAR *v8; // rdx
  _QWORD *result; // rax

  for ( i = a2; (const unsigned __int16 *)i != a3; i += 40LL )
  {
    v8 = (const WCHAR *)i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      v8 = *(const WCHAR **)i;
    if ( SystemSettings::DataModel::IsHstringEqual(*a4, v8, a3) )
      break;
  }
  result = a1;
  *a1 = i;
  return result;
}
