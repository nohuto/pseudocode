/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByRef@$0BA@@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByRef@$0BA@@@5@Z @ 0x1800E9608
 * Callers:
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180063880 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 *a9)
{
  __int64 v9; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-79h] BYREF
  void *UserData; // [rsp+50h] [rbp-61h] BYREF
  int v13; // [rsp+58h] [rbp-59h]
  int v14; // [rsp+5Ch] [rbp-55h]
  unsigned __int8 *v15; // [rsp+60h] [rbp-51h]
  int v16; // [rsp+68h] [rbp-49h]
  int v17; // [rsp+6Ch] [rbp-45h]
  _DWORD *v18; // [rsp+70h] [rbp-41h]
  __int64 v19; // [rsp+78h] [rbp-39h]
  __int64 v20; // [rsp+80h] [rbp-31h]
  _DWORD v21[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v22; // [rsp+90h] [rbp-21h]
  __int64 v23; // [rsp+98h] [rbp-19h]
  __int64 v24; // [rsp+A0h] [rbp-11h]
  __int64 v25; // [rsp+A8h] [rbp-9h]
  __int64 v26; // [rsp+B0h] [rbp-1h]
  __int64 v27; // [rsp+B8h] [rbp+7h]
  __int64 v28; // [rsp+C0h] [rbp+Fh]
  __int64 v29; // [rsp+C8h] [rbp+17h]

  v29 = 16LL;
  v27 = 16LL;
  v19 = 2LL;
  v28 = *a9;
  v25 = 1LL;
  v23 = 1LL;
  v9 = *a8;
  v24 = a7;
  v22 = a6;
  v18 = v21;
  v26 = v9;
  v21[1] = 0;
  v20 = *a5;
  v21[0] = *((unsigned __int16 *)a5 + 4);
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = off_18044F230;
  v13 = *(unsigned __int16 *)off_18044F230;
  v16 = *(unsigned __int16 *)(a2 + 11);
  v15 = a2 + 11;
  v17 = 1;
  v14 = 2;
  return EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
