/*
 * XREFs of _lambda_733bd07acf4f200f7c40416226a7b913_::operator() @ 0x18025E060
 * Callers:
 *     wistd::__function::__func__lambda_733bd07acf4f200f7c40416226a7b913__void___cdecl(void)_::operator() @ 0x18025E2E0 (wistd--__function--__func__lambda_733bd07acf4f200f7c40416226a7b913__void___cdecl(void)_--operato.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025F6A0 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

char __fastcall lambda_733bd07acf4f200f7c40416226a7b913_::operator()(Microsoft::Diagnostics::AlternativeSlot **a1)
{
  int started; // eax
  __int64 v2; // r8
  __int64 v3; // r9
  int v5; // [rsp+40h] [rbp+8h] BYREF

  started = Microsoft::Diagnostics::AlternativeSlot::StartShutdownTrace(*a1);
  if ( started < 0 && (unsigned int)dword_1803FB270 > 2 )
  {
    LOBYTE(started) = tlgKeywordOn((__int64)&dword_1803FB270, 80LL);
    if ( (_BYTE)started )
    {
      v5 = v2;
      LOBYTE(started) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                          (int)&dword_1803FB270,
                          (int)&unk_1803AA404,
                          v2,
                          v3,
                          (__int64)&v5);
    }
  }
  return started;
}
