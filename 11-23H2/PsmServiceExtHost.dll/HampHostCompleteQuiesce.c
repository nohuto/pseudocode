/*
 * XREFs of ?HampHostCompleteQuiesce@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HostStateNotification@ResourceManager@ExecutionModel@@UEAAXPEBGPEAT_RM_SID@@KQEAKQEA_KKW4_PSM_INTERNAL_HOST_STATE@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     _tlgKeywordOn
 */

void __fastcall HampHostCompleteQuiesce(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  int v2; // edx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v7; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v5 = (unsigned int)(v2 + 24);
    if ( a1 )
    {
      v5 = (__int64)a1 - 32;
    }
    v6 = *(_QWORD *)v5;
    v7 = (unsigned __int16 *)((char *)a1 + 24);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      v5,
      byte_1800BF933,
      v3,
      v4,
      &v7,
      (__int64)&v6);
  }
  *((_QWORD *)a1 + 83) |= 0x400000000000uLL;
  RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)a1 + 87);
}
