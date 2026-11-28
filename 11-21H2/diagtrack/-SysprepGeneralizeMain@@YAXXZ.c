/*
 * XREFs of ?SysprepGeneralizeMain@@YAXXZ @ 0x18018A650
 * Callers:
 *     RunDll32Main @ 0x18018AB70 (RunDll32Main.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     UtcSysprepGeneralize @ 0x18018ACD0 (UtcSysprepGeneralize.c)
 */

void SysprepGeneralizeMain(void)
{
  __int64 v0; // r8
  __int64 v1; // r9
  int v2; // [rsp+40h] [rbp+8h] BYREF

  UtcSysprepGeneralize();
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 16LL) )
  {
    v2 = v0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)&dword_1803FB270,
      (int)&unk_180399D29,
      v0,
      v1,
      (__int64)&v2);
  }
}
