/*
 * XREFs of NtUserMessageBeep
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     xxxMessageBeep
 */

LOGICAL NtUserMessageBeep(ULONG Type)
{
  char v1; // bl
  __int64 v2; // rdx
  __int64 v3; // rcx
  LOGICAL v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 CurrentProcessWin32Process; // rax
  int v9; // [rsp+48h] [rbp+10h] BYREF
  const unsigned __int16 *v10; // [rsp+50h] [rbp+18h] BYREF

  v1 = Type;
  EnterCrit(0LL, 0LL);
  v4 = xxxMessageBeep(v1);
  if ( v4 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3);
    v5 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v3 = -*(_QWORD *)CurrentProcessWin32Process;
      v2 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v5 = v2 & CurrentProcessWin32Process;
    }
    if ( (unsigned int)dword_1C035A1B8 > 4 )
    {
      v10 = (const unsigned __int16 *)(v5 + 1008);
      v9 = *(_DWORD *)(v5 + 56);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v3,
        byte_1C032158F,
        v5,
        v6,
        (__int64)&v9,
        &v10);
    }
  }
  UserSessionSwitchLeaveCrit(v3, v2, v5, v6);
  return v4;
}
