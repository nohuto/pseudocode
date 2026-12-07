/*
 * XREFs of ?HampHostIdStoreInvalidateEntry@@YAXPEAU_HAM_HOSTID_ENTRY@@@Z
 * Callers:
 *     ?HampHostIdStoreInvalidateEntryCallback@@YAKPEAU_HAM_HOSTID_ENTRY@@PEAX@Z
 *     ?HampHostIdStoreInvalidatePackageEntriesCallback@@YAKPEAU_HAM_HOSTID_ENTRY@@PEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4@Z
 *     _tlgKeywordOn
 *     CemRcObjectDereference
 */

void __fastcall HampHostIdStoreInvalidateEntry(char *Context)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  _TP_TIMER *v5; // rcx
  unsigned __int16 *v6; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v7; // [rsp+68h] [rbp+10h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  LARGE_INTEGER DueTime; // [rsp+78h] [rbp+20h] BYREF

  if ( !*((_WORD *)Context + 304) )
  {
    *((_WORD *)Context + 304) = 1;
    if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
    {
      v6 = (unsigned __int16 *)(Context + 96);
      v7 = (unsigned __int16 *)((*((_QWORD *)Context + 4) & 0xFFFFFFFFFFFFFFFCuLL) + 48);
      v8 = *((_QWORD *)Context + 11);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v2,
        byte_1800C2EAF,
        v3,
        v4,
        (__int64)&v8,
        &v7,
        &v6);
    }
    CemRcObjectDereference(Context);
    if ( TpAllocTimer(
           (PTP_TIMER *)Context + 77,
           HampStoreIdReferenceTimeoutCallback,
           Context,
           *(PTP_CALLBACK_ENVIRON *)((*(_QWORD *)((*(_QWORD *)((*(_QWORD *)((*((_QWORD *)Context + 4) & 0xFFFFFFFFFFFFFFFCuLL)
                                                                          - 8) & 0xFFFFFFFFFFFFFFFCuLL)
                                                             - 8) & 0xFFFFFFFFFFFFFFFCuLL)
                                                - 8) & 0xFFFFFFFFFFFFFFFCuLL)
                                   + 48)) >= 0 )
    {
      v5 = (_TP_TIMER *)*((_QWORD *)Context + 77);
      DueTime.QuadPart = -300000000LL;
      TpSetTimer(v5, &DueTime, 0, 0);
    }
  }
}
