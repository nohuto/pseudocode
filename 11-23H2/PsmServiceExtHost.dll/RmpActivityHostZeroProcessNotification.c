/*
 * XREFs of ?RmpActivityHostZeroProcessNotification@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?OnApplicationTerminated@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_PSM_HOST_INFO@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?ReleaseResourcesWithoutNotify@ExternalResourceSet@ExecutionModel@@QEAAXXZ
 *     ?Revoke@ExternalResourceSet@ExecutionModel@@QEAAX_N@Z
 *     ?RmpActivityHostCanDelete@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostRemoveFromRemediationGroup@@YAXPEAU_RM_ACTIVITY_HOST@@E@Z
 *     ?RmpActivityHostResourceSetsChanged@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

void __fastcall RmpActivityHostZeroProcessNotification(_RTL_SRWLOCK *a1)
{
  _QWORD *v2; // r14
  _QWORD *v3; // rbx
  HANDLE *v4; // rsi
  struct _RM_OBJECT_HEADER *v5; // rcx
  char *v6; // rcx
  __int64 v7; // rdx
  char **Ptr; // rax
  DWORD v9; // ebp
  _QWORD *Value; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 *v14; // rax
  __int64 v15; // rdx
  PVOID v17; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_QWORD *)(*((_QWORD *)a1[6].Ptr + 442) + 88LL);
  v3 = (_QWORD *)*v2;
  while ( v3 != v2 )
  {
    v4 = (HANDLE *)v3[4];
    (*((void (__fastcall **)(HANDLE *))*v4 + 1))(v4);
    v5 = (struct _RM_OBJECT_HEADER *)v4[167];
    v3 = (_QWORD *)*v3;
    if ( a1 == (_RTL_SRWLOCK *)v5 )
    {
      if ( v5 )
      {
        RmpObjectRelease(v5);
        v4[167] = 0LL;
      }
      if ( (*((unsigned __int8 (__fastcall **)(HANDLE *))*v4 + 7))(v4) )
      {
        ExecutionModel::ExternalResourceSet::ReleaseResourcesWithoutNotify(v4);
      }
      else
      {
        ExecutionModel::ExternalResourceSet::Revoke((ExecutionModel::ExternalResourceSet *)v4, 1);
      }
    }
    (*((void (__fastcall **)(HANDLE *))*v4 + 2))(v4);
  }
  a1[173].Ptr = 0LL;
  a1[174].Ptr = 0LL;
  LODWORD(a1[175].Ptr) = 0;
  RmpActivityHostResourceSetsChanged((struct _RM_ACTIVITY_HOST *)a1);
  v6 = (char *)&a1[162];
  if ( a1[162].Ptr && a1[163].Ptr )
  {
    v7 = *(_QWORD *)v6;
    if ( *(char **)(*(_QWORD *)v6 + 8LL) != v6 || (Ptr = (char **)a1[163].Ptr, *Ptr != v6) )
    {
      __fastfail(3u);
    }
    *Ptr = (char *)v7;
    *(_QWORD *)(v7 + 8) = Ptr;
    *(_OWORD *)v6 = 0LL;
    RmpObjectRelease((struct _RM_OBJECT_HEADER *)a1);
  }
  if ( a1[178].Ptr )
  {
    RmpActivityHostRemoveFromRemediationGroup((struct _RM_ACTIVITY_HOST *)a1, 1);
  }
  else
  {
    SetEvent(*((HANDLE *)a1[7].Ptr + 10));
  }
  v9 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v9) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  RtlAcquireSRWLockExclusive(a1 + 8);
  LODWORD(a1[9].Ptr) = GetCurrentThreadId();
  if ( RmpActivityHostCanDelete((struct _RM_ACTIVITY_HOST *)a1) )
  {
    if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
    {
      v17 = a1[4].Ptr;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        v11,
        byte_1800C40F5,
        v12,
        v13,
        (__int64)&v17);
    }
    HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)&a1[8], 1);
  }
  if ( HampLockTrackerId != -1 )
  {
    v14 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v15 = *v14;
    if ( (*v14 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( v14[2]-- == 1 )
    {
      *v14 = v15 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  LODWORD(a1[9].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1 + 8);
}
