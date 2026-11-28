/*
 * XREFs of ?SetValue@CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180071760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting::SetValue(
        SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  signed int LastError; // eax
  bool v5; // sf

  v2 = 0;
  v3 = a2;
  if ( !SystemParametersInfoW(0x45u, a2, 0LL, 3u) || !SystemParametersInfoW(0x100Bu, 0, (PVOID)v3, 3u) )
  {
    LastError = GetLastError();
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v5 = LastError < 0;
    }
    if ( !v5 )
      return (unsigned int)-2147467259;
    return (unsigned int)LastError;
  }
  return v2;
}
