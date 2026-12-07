/*
 * XREFs of ?HampHostIdStoreInvalidateEntry@@YAXPEAU_HAM_HOSTID_ENTRY@@@Z
 * Callers:
 *     ?HampHostIdStoreInvalidateEntryCallback@@YAKPEAU_HAM_HOSTID_ENTRY@@PEAX@Z
 *     ?HampHostIdStoreInvalidatePackageEntriesCallback@@YAKPEAU_HAM_HOSTID_ENTRY@@PEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4@Z
 *     CemRcObjectDereference
 */

void __fastcall HampHostIdStoreInvalidateEntry(char *Context, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v5; // rdx
  _TP_TIMER *v6; // rcx
  const wchar_t *v7; // [rsp+60h] [rbp+8h] BYREF
  const wchar_t *v8; // [rsp+68h] [rbp+10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  LARGE_INTEGER DueTime; // [rsp+78h] [rbp+20h] BYREF

  if ( !*((_WORD *)Context + 304) )
  {
    v5 = *((_QWORD *)Context + 4) & 0xFFFFFFFFFFFFFFFCuLL;
    *((_WORD *)Context + 304) = 1;
    if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 8) != 0 && (qword_1800E92C8 & 8) == qword_1800E92C8 )
    {
      v7 = (const wchar_t *)(Context + 96);
      v8 = (const wchar_t *)(v5 + 48);
      v9 = *((_QWORD *)Context + 11);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        (__int64)Context,
        byte_1800D7B1F,
        a3,
        a4,
        (__int64)&v9,
        &v8,
        &v7);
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
      v6 = (_TP_TIMER *)*((_QWORD *)Context + 77);
      DueTime.QuadPart = -300000000LL;
      TpSetTimer(v6, &DueTime, 0, 0);
    }
  }
}
