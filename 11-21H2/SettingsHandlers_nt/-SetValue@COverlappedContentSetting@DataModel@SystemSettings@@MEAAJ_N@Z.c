/*
 * XREFs of ?SetValue@COverlappedContentSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180054700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::COverlappedContentSetting::SetValue(
        SystemSettings::DataModel::COverlappedContentSetting *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  signed int LastError; // eax

  v2 = 0;
  if ( !SystemParametersInfoW(0x1041u, 0, (PVOID)(a2 ^ 1LL), 3u) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    if ( LastError >= 0 )
      return (unsigned int)-2147467259;
    return (unsigned int)LastError;
  }
  return v2;
}
