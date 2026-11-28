/*
 * XREFs of _lambda_6d8df1001c3976ac2e2b5aff032780ea_::operator() @ 0x1801B3CCC
 * Callers:
 *     wistd::__function::__func__lambda_6d8df1001c3976ac2e2b5aff032780ea__void___cdecl(void)_::operator() @ 0x1801B42A0 (wistd--__function--__func__lambda_6d8df1001c3976ac2e2b5aff032780ea__void___cdecl(void)_--operato.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x180002CD0 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA?AW4WLDP_WINDOWS_LOCKDOWN_MODE@@XZ @ 0x1801B5480 (-GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA-AW4WLDP_WINDOWS_LOCKDOWN_MODE.c)
 */

char __fastcall lambda_6d8df1001c3976ac2e2b5aff032780ea_::operator()(__int64 a1)
{
  char result; // al
  bool v3; // t0
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+48h] [rbp+10h] BYREF

  v3 = (unsigned int)(Microsoft::Diagnostics::SystemStateManager::GetSModeLockdownMode() - 1) <= 1;
  result = *(_BYTE *)(*(_QWORD *)a1 + 373LL);
  *(_BYTE *)(*(_QWORD *)a1 + 373LL) = v3;
  if ( (unsigned int)dword_18044C298 > 4 )
  {
    result = tlgKeywordOn((__int64)&dword_18044C298, 1024LL);
    if ( result )
    {
      v7 = v5;
      v8 = v6;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
               v4,
               (int)&unk_1803E3934,
               v5,
               v6,
               (__int64)&v8,
               (__int64)&v7);
    }
  }
  return result;
}
