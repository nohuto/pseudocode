/*
 * XREFs of ?RmpGpuMonitorDisableForHost@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpActivityHostApplyEnforcementSettings@@YAJPEAU_RM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?RmpActivityHostCheckQueueWork@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpGpuMonitorDisable@@YAXPEAU_RM_GPU_MONITOR@@@Z
 *     _tlgKeywordOn
 */

void __fastcall RmpGpuMonitorDisableForHost(_RTL_SRWLOCK *a1)
{
  char *Ptr; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  PVOID v8; // [rsp+48h] [rbp+10h] BYREF

  Ptr = (char *)a1[6].Ptr;
  --*((_DWORD *)Ptr + 20);
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
  {
    v7 = (unsigned int)v4;
    v8 = a1[4].Ptr;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v3,
      byte_1800C5953,
      v4,
      v5,
      (__int64)&v8,
      (__int64)&v7);
  }
  v6 = (int)a1[158].Ptr;
  if ( (v6 & 1) != 0 )
  {
    LODWORD(a1[158].Ptr) = v6 & 0xFFFFFFFE;
    RmpActivityHostCheckQueueWork(a1);
  }
  if ( !*((_DWORD *)Ptr + 20) && (Ptr[92] & 1) != 0 )
  {
    RmpGpuMonitorDisable((struct _RM_GPU_MONITOR *)(Ptr + 48));
  }
}
