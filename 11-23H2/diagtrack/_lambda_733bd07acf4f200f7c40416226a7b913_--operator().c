/*
 * XREFs of _lambda_733bd07acf4f200f7c40416226a7b913_::operator() @ 0x180271940
 * Callers:
 *     wistd::__function::__func__lambda_733bd07acf4f200f7c40416226a7b913__void___cdecl(void)_::operator() @ 0x180271BC0 (wistd--__function--__func__lambda_733bd07acf4f200f7c40416226a7b913__void___cdecl(void)_--operato.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180272F60 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

char __fastcall lambda_733bd07acf4f200f7c40416226a7b913_::operator()(Microsoft::Diagnostics::AlternativeSlot **a1)
{
  int started; // eax
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // r9
  int v6; // [rsp+40h] [rbp+8h] BYREF

  started = Microsoft::Diagnostics::AlternativeSlot::StartShutdownTrace(*a1);
  if ( started < 0 && (unsigned int)dword_18044C298 > 2 )
  {
    LOBYTE(started) = tlgKeywordOn((__int64)&dword_18044C298, 80LL);
    if ( (_BYTE)started )
    {
      v6 = v3;
      LOBYTE(started) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                          v2,
                          (int)&unk_1803F1E7D,
                          v3,
                          v4,
                          (__int64)&v6);
    }
  }
  return started;
}
