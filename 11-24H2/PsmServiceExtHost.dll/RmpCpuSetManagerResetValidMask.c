/*
 * XREFs of ?RmpCpuSetManagerResetValidMask@@YAJPEAU_RM_CPU_SET_MANAGER@@@Z
 * Callers:
 *     ?RmpCpuSetManagerAllocateState@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpCpuSetManagerAudioCpuWnfCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperArray@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperArray@$07@@@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?RmpCpuSetManagerApplyAllPolicyChanges@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerGetCpuSetInformation@@YAJPEAPEAU_SYSTEM_CPU_SET_INFORMATION@@PEAK@Z
 *     ?RmpCpuSetManagerGetSystemReserveTarget@@YAKPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerInvalidateAllocation@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpCpuSetManagerSweepInvalidAllocations@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableEnumerationBegin@@YAXPEAU_RM_OBJECT_TABLE@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpObjectTableEnumerationEnd@@YAXPEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpObjectTableEnumerationGetNext@@YAPEAU_RM_OBJECT_HEADER@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpSystemSetProcessAllowedCpuSets@@YAJPEAXPEA_K@Z
 *     ?RmpSystemSetProcessDefaultCpuSets@@YAJPEAXPEA_K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IsNotifyGameModeExtensionRecipientsPresentPresent
 *     memset_0
 */

__int64 __fastcall RmpCpuSetManagerResetValidMask(struct _RM_CPU_SET_MANAGER *a1)
{
  int CpuSetInformation; // eax
  struct _SYSTEM_CPU_SET_INFORMATION *v3; // r13
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned int v6; // r10d
  __int64 i; // r9
  int v8; // eax
  unsigned int v9; // eax
  unsigned __int64 v10; // rdx
  __int64 v11; // r15
  __int64 *v12; // rsi
  signed __int64 v13; // r12
  __int64 v14; // r14
  __int64 v15; // rbx
  ULONG_PTR v16; // r14
  ULONG v17; // eax
  ULONG_PTR v18; // rbx
  ULONG_PTR v19; // rcx
  BOOLEAN v20; // al
  HANDLE CurrentProcess; // rax
  HANDLE v22; // rax
  unsigned int SystemReserveTarget; // esi
  struct _RM_CPU_SET_ALLOCATION *Next; // rax
  char *v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int v30; // [rsp+30h] [rbp-D0h] BYREF
  struct _SYSTEM_CPU_SET_INFORMATION *v31[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v32; // [rsp+48h] [rbp-B8h]
  _QWORD v33[32]; // [rsp+60h] [rbp-A0h] BYREF

  v30 = 0;
  v31[0] = 0LL;
  CpuSetInformation = RmpCpuSetManagerGetCpuSetInformation(v31, &v30);
  v3 = v31[0];
  v4 = CpuSetInformation;
  if ( CpuSetInformation >= 0 )
  {
    memset_0(v33, 0, sizeof(v33));
    v6 = v30;
    for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(*(DWORD *)((char *)&v3->Size + i) + i) )
    {
      if ( *(CPU_SET_INFORMATION_TYPE *)((char *)&v3->Type + i) == CpuSetInformation )
      {
        v8 = *(DWORD *)((char *)&v3->CpuSet.Id + i);
        if ( v8 != *((_DWORD *)a1 + 348) )
        {
          v9 = v8 - 256;
          v10 = (unsigned __int64)v9 >> 16;
          v5 = v33[v10] | (1LL << v9);
          v33[v10] = v5;
        }
      }
    }
    v11 = 0LL;
    LOBYTE(v5) = 0;
    v12 = (__int64 *)((char *)a1 + 88);
    v30 = v5;
    v13 = (char *)v33 - (char *)a1;
    do
    {
      v14 = *v12;
      v15 = *(__int64 *)((char *)v12 + v13 - 88) & ~v12[64];
      *(__int64 *)((char *)v12 + v13 - 88) = v15;
      if ( v15 != v14 )
      {
        v16 = v15 & ~v14;
        if ( v16 )
        {
          v17 = RtlNumberOfSetBitsUlongPtr(v16);
          *((_QWORD *)a1 + v11 + 11) |= v16;
          *((_DWORD *)a1 + 349) += v17;
          *((_QWORD *)a1 + v11 + 43) |= v16;
          *((_DWORD *)a1 + 350) += v17;
          *((_DWORD *)a1 + 353) |= 1u;
          LOBYTE(v5) = v30;
        }
        v18 = *v12 & ~v15;
        if ( v18 )
        {
          LODWORD(v5) = (unsigned __int8)v5;
          if ( (~v12[32] & v18) != 0 )
          {
            LODWORD(v5) = 1;
          }
          *((_QWORD *)a1 + v11 + 11) &= ~v18;
          v30 = v5;
          *((_DWORD *)a1 + 349) -= RtlNumberOfSetBitsUlongPtr(v18);
          v19 = v18 & *((_QWORD *)a1 + v11 + 43);
          if ( v19 )
          {
            *((_QWORD *)a1 + v11 + 43) &= ~v19;
            *((_DWORD *)a1 + 350) -= RtlNumberOfSetBitsUlongPtr(v19);
          }
          *((_DWORD *)a1 + 353) |= 1u;
        }
      }
      LOBYTE(v5) = v30;
      v11 = (unsigned int)(v11 + 1);
      ++v12;
    }
    while ( (unsigned int)v11 < 0x20 );
    v20 = IsNotifyGameModeExtensionRecipientsPresentPresent();
    v3 = v31[0];
    if ( !v20 )
    {
      CurrentProcess = GetCurrentProcess();
      RmpSystemSetProcessAllowedCpuSets(CurrentProcess, (char *)a1 + 88);
      v22 = GetCurrentProcess();
      RmpSystemSetProcessDefaultCpuSets(v22, (char *)a1 + 88);
    }
    if ( (_BYTE)v30 )
    {
      RmpCpuSetManagerSweepInvalidAllocations((_RTL_SRWLOCK *)a1);
    }
    SystemReserveTarget = RmpCpuSetManagerGetSystemReserveTarget(a1);
    if ( SystemReserveTarget > *((_DWORD *)a1 + 350) )
    {
      *(_OWORD *)v31 = 0LL;
      v32 = 0LL;
      RmpObjectTableEnumerationBegin((_RTL_SRWLOCK *)a1 + 3, (struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)v31);
      while ( 1 )
      {
        Next = RmpObjectTableEnumerationGetNext((struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)v31);
        v25 = (char *)Next;
        if ( !Next )
        {
          break;
        }
        RmpCpuSetManagerInvalidateAllocation(a1, Next);
        RmpObjectRelease(v25);
      }
      RmpObjectTableEnumerationEnd((_RTL_SRWLOCK **)v31);
      RmpCpuSetManagerApplyAllPolicyChanges(a1);
    }
    *((_DWORD *)a1 + 352) = SystemReserveTarget;
    *((_DWORD *)a1 + 351) = 1;
    RmpCpuSetManagerApplyAllPolicyChanges(a1);
    v4 = 0;
  }
  if ( v3 )
  {
    HampFreeHeap(v3);
  }
  if ( (unsigned int)dword_1800E9278 > 4 && tlgKeywordOn((__int64)&dword_1800E9278, 1LL) )
  {
    LOWORD(v31[1]) = 32;
    v31[0] = (struct _SYSTEM_CPU_SET_INFORMATION *)((char *)a1 + 88);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperArray<8>>(
      v26,
      byte_1800D97BF,
      v27,
      v28,
      (__int64 *)v31);
  }
  return v4;
}
