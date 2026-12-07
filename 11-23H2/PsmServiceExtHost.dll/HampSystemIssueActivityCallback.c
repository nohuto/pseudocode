/*
 * XREFs of ?HampSystemIssueActivityCallback@@YAXPEAU_HAM_CLIENT_CONTEXT@@PEAU_HAM_ACTIVITY_CALLBACK_PAYLOAD@@K@Z
 * Callers:
 *     ?HampActIssueInvalidatedCallback@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_TERMINATE_REASON@@K@Z
 *     ?HampActIssueStopRequestCallback@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampActStart@@YAXPEAU_HAM_ACTIVITY@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?HampClientAcquireLockShared@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientReleaseLockShared@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     RmpWnfPublishMessageToClientStateName
 */

void __fastcall HampSystemIssueActivityCallback(
        struct _HAM_CLIENT_CONTEXT *a1,
        struct _HAM_ACTIVITY_CALLBACK_PAYLOAD *a2,
        char a3)
{
  int v5; // edi
  ULONGLONG v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD v10[3]; // [rsp+40h] [rbp-18h] BYREF
  int v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  if ( (*((_BYTE *)a1 + 144) & 1) != 0 )
  {
    (*((void (__fastcall **)(struct _HAM_ACTIVITY_CALLBACK_PAYLOAD *, _QWORD))a1 + 15))(a2, *((_QWORD *)a1 + 17));
  }
  else
  {
    v5 = a3 & 1;
    if ( (a3 & 1) == 0 )
    {
      HampClientAcquireLockShared((_RTL_SRWLOCK *)a1, (__int64)a2);
    }
    v6 = *((_QWORD *)a1 + 16);
    if ( v6
      && (int)RmpWnfPublishMessageToClientStateName((WNF_STATE_NAME *)a1 + 15, a2, 0x40u, v6) < 0
      && (unsigned int)dword_1800DB218 > 4
      && tlgKeywordOn((__int64)&dword_1800DB218, 0x400000000008LL) )
    {
      v11 = *((_DWORD *)a2 + 4);
      v10[0] = *(_QWORD *)a2;
      v12 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v7,
        byte_1800C67AE,
        v8,
        v9,
        (__int64)v10,
        (__int64)&v11,
        (__int64)&v12);
    }
    if ( !v5 )
    {
      HampClientReleaseLockShared((_RTL_SRWLOCK *)a1, (__int64)a2);
    }
  }
}
