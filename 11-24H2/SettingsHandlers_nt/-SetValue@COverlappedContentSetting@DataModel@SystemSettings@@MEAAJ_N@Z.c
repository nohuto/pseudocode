/*
 * XREFs of ?SetValue@COverlappedContentSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18009A940
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180056208 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::COverlappedContentSetting::SetValue(
        SystemSettings::DataModel::COverlappedContentSetting *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !SystemParametersInfoW(0x1041u, 0, (PVOID)(a2 ^ 1LL), 3u) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
