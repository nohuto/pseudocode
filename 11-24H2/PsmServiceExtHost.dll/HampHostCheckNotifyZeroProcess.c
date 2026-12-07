/*
 * XREFs of ?HampHostCheckNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?OnApplicationTerminated@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_PSM_HOST_INFO@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CachedHostTimerFix@@@details@wil@@QEAA_NXZ
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckSetCacheTimer@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostStartProcessPresenceChange@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall HampHostCheckNotifyZeroProcess(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  int v2; // esi
  __int64 v3; // r14
  int v4; // r15d
  _RTL_CONDITION_VARIABLE *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // r10
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // [rsp+90h] [rbp+38h] BYREF
  int v21; // [rsp+98h] [rbp+40h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+48h] BYREF
  const wchar_t *v23; // [rsp+A8h] [rbp+50h] BYREF

  v21 = 0;
  if ( (unsigned int)dword_1800E92B0 > 4 && tlgKeywordOn((__int64)&dword_1800E92B0, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E92B0,
      byte_1800D4343);
  }
  v2 = 0;
  v20 = 0;
  HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)a1, 0);
  v3 = 624LL;
  if ( (*((_QWORD *)a1 + 83) & 0x800000000LL) != 0 )
  {
    v4 = 1;
    v5 = (_RTL_CONDITION_VARIABLE *)((char *)a1 + 696);
  }
  else
  {
    v4 = 0;
    HampHostStartProcessPresenceChange((PRTL_SRWLOCK)a1);
    if ( (*((_QWORD *)a1 + 83) & 0x2000000000000LL) != 0 )
    {
      HampHostReleaseLockExclusive(a1);
      v6 = 48LL;
      v7 = 624LL;
      if ( a1 )
      {
        v6 = (__int64)a1 - 16;
      }
      v8 = 32LL;
      v9 = 88LL;
      v10 = 620LL;
      v11 = *(_QWORD *)v6;
      v12 = 656LL;
      v13 = *(_QWORD *)(v11 + 40);
      if ( a1 )
      {
        v12 = (__int64)a1 + 592;
      }
      v14 = *(_BYTE *)v12;
      v15 = 552LL;
      if ( a1 )
      {
        v8 = (__int64)a1 - 32;
        v7 = (__int64)a1 + 560;
        v9 = (__int64)a1 + 24;
        v10 = (__int64)a1 + 556;
      }
      v16 = *(_QWORD *)v8;
      if ( a1 )
      {
        v15 = (__int64)a1 + 488;
      }
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, int, _QWORD, int *))(v13 + 72))(
        v15,
        *(unsigned int *)v10,
        v9,
        *(unsigned int *)v7,
        v16,
        v14 != 0 ? 4 : 0,
        0LL,
        &v21);
      if ( v21 )
      {
        HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)a1, 0);
      }
      else
      {
        HampHostNotifyZeroProcess((__int64)a1, 0, 0, 0, &v20);
        v2 = v20;
      }
    }
    v5 = (_RTL_CONDITION_VARIABLE *)((char *)a1 + 696);
    *((_QWORD *)a1 + 83) &= ~0x1000000000000uLL;
    RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)a1 + 87);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CachedHostTimerFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CachedHostTimerFix>::GetImpl'::`2'::impl) )
    {
      HampHostCheckSetCacheTimer(a1);
    }
  }
  HampHostReleaseLockExclusive(a1);
  if ( v4 )
  {
    RtlWakeAllConditionVariable(v5);
  }
  if ( v2 )
  {
    RmHamHostDereference(a1);
  }
  if ( (unsigned int)dword_1800E92B0 > 4 && tlgKeywordOn((__int64)&dword_1800E92B0, 8LL) )
  {
    if ( a1 )
    {
      v3 = (__int64)a1 + 560;
    }
    LOBYTE(v20) = *(_BYTE *)v3;
    v22 = *((_QWORD *)a1 - 4);
    v23 = (const wchar_t *)((char *)a1 + 24);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v17,
      byte_1800D3F0D,
      v18,
      v19,
      &v23,
      (__int64)&v22,
      (__int64)&v20);
  }
}
