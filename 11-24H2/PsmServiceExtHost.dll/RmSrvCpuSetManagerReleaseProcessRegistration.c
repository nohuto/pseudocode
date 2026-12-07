/*
 * XREFs of ?RmSrvCpuSetManagerReleaseProcessRegistration@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@_K@Z
 * Callers:
 *     ?RmGameModeCpuSetManagerReleaseProcessRegistration@@YAJPEAX0_K@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpCpuSetManagerReleaseProcessRegistrationEx@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_PROCESS_REGISTRATION@@K@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableFindObjectByHandle@@YAJPEAU_RM_OBJECT_TABLE@@PEA_KPEAPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpUtilCheckStartLockTracking@@YAXPEAKPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpUtilCheckStopLockTracking@@YAXK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset_0
 */

__int64 __fastcall RmSrvCpuSetManagerReleaseProcessRegistration(struct _RM_CPU_SET_MANAGER **a1, unsigned __int64 a2)
{
  struct _RM_CPU_SET_MANAGER *v4; // rcx
  char *v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // r8
  __int64 v8; // r9
  char *v10; // rbx
  unsigned int v11; // [rsp+40h] [rbp-79h] BYREF
  PVOID P; // [rsp+48h] [rbp-71h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp-69h] BYREF
  unsigned __int64 v14; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v15[144]; // [rsp+60h] [rbp-59h] BYREF

  memset_0(v15, 0, 0x88uLL);
  v11 = 0;
  if ( (unsigned int)dword_1800E9278 > 4 && tlgKeywordOn((__int64)&dword_1800E9278, 1LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E9278,
      byte_1800D88CB);
  }
  RmpUtilCheckStartLockTracking(&v11, (struct _CEM_LOCK_TRACKER *)v15);
  RmpAcquireGlobalLock();
  v4 = *a1;
  P = 0LL;
  v13 = a2;
  if ( (int)RmpObjectTableFindObjectByHandle((_RTL_SRWLOCK *)v4 + 6, &v13, (struct _RM_OBJECT_HEADER **)&P) >= 0 )
  {
    v10 = (char *)P;
    v5 = (char *)P;
    if ( P && *((struct _RM_CPU_SET_MANAGER ***)P + 6) == a1 )
    {
      RmpCpuSetManagerReleaseProcessRegistrationEx(*a1, (struct _RM_CPU_SET_PROCESS_REGISTRATION *)P, 1);
      v6 = 0;
      v5 = v10;
      goto LABEL_7;
    }
  }
  else
  {
    v5 = 0LL;
  }
  v6 = -1073741584;
  if ( v5 )
  {
LABEL_7:
    RmpObjectRelease(v5);
  }
  RmpReleaseGlobalLock();
  if ( (unsigned int)dword_1800E9278 > 4 && tlgKeywordOn((__int64)&dword_1800E9278, 9LL) )
  {
    LODWORD(v13) = *((_DWORD *)a1 + 14);
    v14 = a2;
    LODWORD(P) = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E9278,
      byte_1800D8A18,
      v7,
      v8,
      (__int64)&P,
      (__int64)&v13,
      (__int64)&v14);
  }
  RmpUtilCheckStopLockTracking(v11);
  return v6;
}
