/*
 * XREFs of ?HampActEndStateChange@@YAXPEAU_HAM_ACTIVITY@@K@Z
 * Callers:
 *     ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 *     ?HampActStop@@YAJPEAU_HAM_ACTIVITY@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?HampActCheckEnterDependencyWorker@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActIssueStopRequestCallback@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampActResetToStopped@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActSetPendState@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_PEND_STATE@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostDepDestroy@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPdcSignalWorker@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 *     ?RmHamHostUpdateSettings@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     _tlgKeywordOn
 */

void __fastcall HampActEndStateChange(PRTL_SRWLOCK *a1, int a2)
{
  struct _RM_HAM_ACTIVITY_HOST *v4; // rcx
  _DWORD *v5; // r14
  char v6; // al
  BOOL v7; // r15d
  PRTL_SRWLOCK v8; // rcx
  unsigned __int64 Ptr; // rdi
  int v10; // esi
  struct _HAM_DEPENDENCY_GROUP *v11; // rbp
  struct _HAM_HOST_DEPENDENCY *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // [rsp+80h] [rbp+8h] BYREF
  char v17; // [rsp+88h] [rbp+10h] BYREF
  PRTL_SRWLOCK v18; // [rsp+90h] [rbp+18h] BYREF

  HampHostAcquireLockExclusiveEx(a1[10], 0);
  if ( a2 )
  {
    if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
    {
      v17 = *((_BYTE *)a1 + 562);
      v18 = a1[5];
      v16 = 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v13,
        (unsigned __int8 *)&unk_1800C1FCA,
        v14,
        v15,
        (__int64)&v18,
        (__int64)&v16,
        (__int64)&v17);
    }
    *((_BYTE *)a1 + 562) = 1;
    HampActSetPendState((__int64)a1, 6u);
    HampActResetToStopped((struct _HAM_ACTIVITY *)a1);
  }
  v4 = (struct _RM_HAM_ACTIVITY_HOST *)a1[10];
  v5 = a1 + 69;
  *((_DWORD *)a1 + 138) &= ~1u;
  HampHostUpdateActivityState(v4);
  if ( (unsigned __int8)(*((_BYTE *)a1 + 562) - 2) <= 1u && (*v5 & 0x300) != 0 )
  {
    HampActIssueStopRequestCallback((struct _HAM_ACTIVITY *)a1, 0);
  }
  v6 = *((_BYTE *)a1 + 562);
  v7 = (v6 == 1 || v6 == 4) && (((_DWORD)a1[15] & 0x20C) != 0 || ((_DWORD)a1[14] & 0x4000) != 0);
  v8 = a1[10];
  Ptr = (unsigned __int64)v8[88].Ptr;
  if ( Ptr )
  {
    HampActCheckEnterDependencyWorker((struct _HAM_ACTIVITY *)a1);
    v10 = (*v5 >> 1) & 1;
    *v5 &= ~2u;
  }
  else
  {
    v10 = 0;
    HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)v8, 0);
  }
  v11 = (struct _HAM_DEPENDENCY_GROUP *)(Ptr & -(__int64)(v10 != 0));
  if ( !a2 && *((_BYTE *)a1 + 562) == 4 )
  {
    v12 = (struct _HAM_HOST_DEPENDENCY *)a1[9];
    a1[9] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a1[10]);
  RtlWakeAddressAll(a1 + 69);
  if ( v12 )
  {
    HampHostDepDestroy(v12);
  }
  if ( v7 )
  {
    HampPdcSignalWorker((PRTL_SRWLOCK *)(((unsigned __int64)a1[4] & 0xFFFFFFFFFFFFFFFCuLL) + 120), 0);
  }
  if ( v10 )
  {
    HampDepGroupRunStateChangeWorker(v11);
  }
  RmHamHostUpdateSettings(a1[10]);
}
