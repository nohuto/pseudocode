/*
 * XREFs of ?RmpCpuSetManagerApplyWorkloadAllowedMasks@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 * Callers:
 *     ?RmpCpuSetManagerApplyAllPolicyChanges@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperArray@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperArray@$07@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableEnumerationBegin@@YAXPEAU_RM_OBJECT_TABLE@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpObjectTableEnumerationGetNext@@YAPEAU_RM_OBJECT_HEADER@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpSystemSetWorkloadAllowedCpuSets@@YAJPEA_KW4_THREAD_WORKLOAD_CLASS@@@Z
 *     _tlgKeywordOn
 *     IsNotifyGameModeExtensionRecipientsPresentPresent
 *     memset_0
 */

void __fastcall RmpCpuSetManagerApplyWorkloadAllowedMasks(_RTL_SRWLOCK *a1)
{
  int v2; // r15d
  struct _RM_OBJECT_HEADER *i; // rax
  struct _RM_OBJECT_HEADER *v4; // rdx
  enum _THREAD_WORKLOAD_CLASS v5; // eax
  unsigned int v6; // ecx
  enum _THREAD_WORKLOAD_CLASS v7; // ebx
  enum _THREAD_WORKLOAD_CLASS v8; // edx
  NTSTATUS v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // r8d
  unsigned int v14; // ecx
  __int64 v15; // r11
  unsigned __int64 v16; // rax
  _QWORD *v17; // r9
  _RTL_SRWLOCK *v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  _RTL_SRWLOCK *v25; // [rsp+40h] [rbp-20h] BYREF
  __int16 v26; // [rsp+48h] [rbp-18h]
  int v27; // [rsp+A8h] [rbp+48h] BYREF
  NTSTATUS v28; // [rsp+B0h] [rbp+50h] BYREF

  if ( !(unsigned __int8)IsNotifyGameModeExtensionRecipientsPresentPresent() )
  {
    memset_0(&a1[107], 0, 0x200uLL);
    v2 = 0;
    RmpObjectTableEnumerationBegin(a1 + 3, (struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)&v25);
    for ( i = RmpObjectTableEnumerationGetNext((struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)&v25);
          ;
          i = RmpObjectTableEnumerationGetNext((struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)&v25) )
    {
      v4 = i;
      if ( !i )
      {
        break;
      }
      v13 = *((_DWORD *)i + 91);
      if ( v13 )
      {
        v27 = v13 | v2;
        do
        {
          _BitScanForward(&v14, v13);
          v15 = 32LL;
          v16 = (unsigned __int64)v14 << 8;
          v17 = (PVOID *)((char *)&a1[107].Ptr + v16);
          do
          {
            *v17 |= *(_QWORD *)((char *)v17
                              + (struct _RM_OBJECT_HEADER *)((char *)v4 - v16)
                              - (struct _RM_OBJECT_HEADER *)a1
                              - 752);
            ++v17;
            --v15;
          }
          while ( v15 );
          v13 &= ~(1 << v14);
        }
        while ( v13 );
        v2 = v27;
      }
      RmpObjectRelease(v4);
    }
    RtlReleaseSRWLockShared(v25 + 2);
    v5 = ThreadWorkloadClassDefault;
    v6 = 0;
    v7 = ThreadWorkloadClassDefault;
    v8 = ThreadWorkloadClassDefault;
    do
    {
      if ( v5 )
      {
        if ( _bittest(&v2, v6) )
        {
          v18 = &a1[32 * (unsigned __int64)(unsigned int)v8 + 107];
          v9 = RmpSystemSetWorkloadAllowedCpuSets(v18, v7);
          if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
          {
            v25 = v18;
            v26 = 32;
            v27 = v7;
            v28 = v9;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperArray<8>>(
              v19,
              byte_1800C49FF,
              v20,
              v21,
              (__int64)&v28,
              (__int64)&v27,
              (__int64 *)&v25);
          }
        }
        else
        {
          v9 = RmpSystemSetWorkloadAllowedCpuSets(0LL, v7);
          if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
          {
            v27 = v7;
            v28 = v9;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v10,
              byte_1800C4A4A,
              v11,
              v12,
              (__int64)&v28,
              (__int64)&v27);
          }
        }
        if ( v9 < 0 && (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
        {
          v27 = v7;
          v28 = v9;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v22,
            byte_1800C4A91,
            v23,
            v24,
            (__int64)&v28,
            (__int64)&v27);
        }
      }
      v5 = ++v7;
      v6 = v7;
      v8 = v7;
    }
    while ( (unsigned int)v7 < MaxThreadWorkloadClass );
  }
}
