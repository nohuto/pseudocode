/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180069D64
 * Callers:
 *     ?UnboostPriority@CHostExperienceManager@@UEAAJXZ @ 0x180069AF0 (-UnboostPriority@CHostExperienceManager@@UEAAJXZ.c)
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ @ 0x180069BE4 (-BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  ULONGLONG v7; // rax
  unsigned __int16 *v8; // rdx
  unsigned __int16 *v9; // rax
  REGHANDLE v10; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-21h] BYREF
  int v14; // [rsp+58h] [rbp-19h]
  int v15; // [rsp+5Ch] [rbp-15h]
  unsigned __int16 *v16; // [rsp+60h] [rbp-11h]
  int v17; // [rsp+68h] [rbp-9h]
  int v18; // [rsp+6Ch] [rbp-5h]
  __int64 v19; // [rsp+70h] [rbp-1h]
  __int64 v20; // [rsp+78h] [rbp+7h]
  __int64 v21; // [rsp+80h] [rbp+Fh]
  __int64 v22; // [rsp+88h] [rbp+17h]
  __int64 v23; // [rsp+90h] [rbp+1Fh]
  __int64 v24; // [rsp+98h] [rbp+27h]

  v23 = a7;
  v21 = a6;
  v19 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v7 = *(_QWORD *)(a2 + 3);
  v8 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v7;
  v9 = *(unsigned __int16 **)(a1 + 8);
  v10 = *(_QWORD *)(a1 + 32);
  UserData = v9;
  v24 = 8LL;
  v22 = 4LL;
  v20 = 4LL;
  v14 = *v9;
  v17 = *v8;
  v16 = v8;
  v15 = 2;
  v18 = 1;
  return EventWriteTransfer(v10, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
