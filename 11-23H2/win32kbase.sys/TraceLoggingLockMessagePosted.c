/*
 * XREFs of ?TraceLoggingLockMessagePosted@@YAXXZ
 * Callers:
 *     PostWinlogonMessage
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     _tlgKeywordOn
 */

void __fastcall TraceLoggingLockMessagePosted(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // r8
  __int64 v4; // r9
  void *ProcessImageFileName; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  PsGetCurrentProcessWin32Process(a1, a2, a3);
  if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
  {
    v6 = 0x1000000LL;
    if ( v3 )
    {
      ProcessImageFileName = (void *)PsGetProcessImageFileName(*v3);
    }
    else
    {
      ProcessImageFileName = &unk_1C025AA58;
    }
    v7 = (__int64)ProcessImageFileName;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1C027E2F8,
      byte_1C024DB97,
      (__int64)v3,
      v4,
      (void **)&v7,
      (__int64)&v6);
  }
}
