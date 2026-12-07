/*
 * XREFs of ?HampActBeginStateChange@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STATE@@@Z
 * Callers:
 *     ?HampActClose@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 *     ?HampActStop@@YAJPEAU_HAM_ACTIVITY@@@Z
 * Callees:
 *     ?HampActSetPendState@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_PEND_STATE@@@Z
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryEnterStateChange@@YAKPEAU_HAM_DEPENDENCY_GROUP@@PEA_K@Z
 *     ?HampHostCheckWaitEnterDependencyStateChange@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall HampActBeginStateChange(__int64 a1, unsigned __int8 a2)
{
  DWORD v2; // esi
  __int64 v4; // r14
  __int64 v5; // r15
  _QWORD *Value; // rdi
  struct _HAM_DEPENDENCY_GROUP *v7; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // edi
  int v10; // eax
  int v12; // ecx
  unsigned int v13; // edi
  unsigned int v14; // edi
  __int64 v15; // rax
  struct _HAM_DEPENDENCY_GROUP *v16; // rdi
  char v17; // al
  char v18; // [rsp+30h] [rbp-69h] BYREF
  char v19; // [rsp+31h] [rbp-68h] BYREF
  char v20; // [rsp+32h] [rbp-67h] BYREF
  unsigned int v21; // [rsp+34h] [rbp-65h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-61h] BYREF
  _BYTE v23[12]; // [rsp+48h] [rbp-51h] BYREF
  int v24; // [rsp+54h] [rbp-45h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-39h] BYREF
  void *v26; // [rsp+70h] [rbp-29h]
  int v27; // [rsp+78h] [rbp-21h]
  int v28; // [rsp+7Ch] [rbp-1Dh]
  _BYTE *v29; // [rsp+80h] [rbp-19h]
  __int64 v30; // [rsp+88h] [rbp-11h]
  char *v31; // [rsp+90h] [rbp-9h]
  __int64 v32; // [rsp+98h] [rbp-1h]
  char *v33; // [rsp+A0h] [rbp+7h]
  __int64 v34; // [rsp+A8h] [rbp+Fh]
  char *v35; // [rsp+B0h] [rbp+17h]
  __int64 v36; // [rsp+B8h] [rbp+1Fh]

  v2 = HampLockTrackerId;
  v4 = *(_QWORD *)(a1 + 80);
  v5 = a2;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v2) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v4);
  *(_DWORD *)(v4 + 8) = GetCurrentThreadId();
  if ( *(_QWORD *)(a1 + 72) && *(_QWORD *)(a1 + 64) )
  {
    v7 = HampHostCheckWaitEnterDependencyStateChange((struct _RM_HAM_ACTIVITY_HOST *)v4);
  }
  else
  {
    v7 = 0LL;
  }
  if ( (*(_BYTE *)(a1 + 552) & 1) != 0 )
  {
    v8 = -1073740682;
LABEL_13:
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v4);
    if ( v7 )
    {
      HampDepGroupRunStateChangeWorker(v7);
    }
    return v8;
  }
  v9 = *(unsigned __int8 *)(a1 + 562);
  *(_DWORD *)v23 = 12;
  *(_QWORD *)&v23[4] = 2LL;
  v24 = 14;
  v10 = *((_DWORD *)&EventDescriptor.Keyword + v5 + 1);
  if ( !_bittest(&v10, v9) )
  {
    v8 = -1073700861;
    goto LABEL_13;
  }
  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 8) != 0 && (qword_1800DB230 & 8) == qword_1800DB230 )
  {
    v18 = *(_BYTE *)(a1 + 563);
    *(_QWORD *)v23 = *(_QWORD *)(a1 + 40);
    v19 = v9;
    v35 = &v18;
    v33 = &v19;
    v31 = &v20;
    v29 = v23;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = (ULONGLONG)off_1800DB220;
    v20 = v5;
    v36 = 1LL;
    v34 = 1LL;
    v32 = 1LL;
    v30 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 8LL;
    UserData.Size = *(unsigned __int16 *)off_1800DB220;
    v26 = &unk_1800C1F87;
    UserData.Reserved = 2;
    v27 = 66;
    v28 = 1;
    v21 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800DB238, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
  }
  v12 = *(_DWORD *)(a1 + 552) | 1;
  *(_BYTE *)(a1 + 562) = v5;
  *(_DWORD *)(a1 + 552) = v12;
  v13 = v9 - 1;
  if ( !v13 )
  {
    goto LABEL_23;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    HampActSetPendState(a1, 6u);
    goto LABEL_24;
  }
  if ( v14 - 1 <= 1 )
  {
LABEL_23:
    *(_DWORD *)(a1 + 552) = v12 & 0xFFFFFFDF;
  }
LABEL_24:
  if ( v7 )
  {
    *(_DWORD *)(a1 + 552) |= 2u;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 80);
    v16 = *(struct _HAM_DEPENDENCY_GROUP **)(v15 + 704);
    if ( v16 && !*(_QWORD *)(a1 + 72) && (*(_BYTE *)(a1 + 552) & 2) == 0 )
    {
      HampDepGroupAcquireLockExclusive(*(_RTL_SRWLOCK **)(v15 + 704));
      v17 = HampDepGroupTryEnterStateChange(v16, (unsigned __int64 *)(*(_QWORD *)(a1 + 80) + 624LL));
      *(_DWORD *)(a1 + 552) &= ~2u;
      *(_DWORD *)(a1 + 552) |= 2 * (v17 & 1);
      HampDepGroupReleaseLockExclusive(v16);
    }
  }
  return 0LL;
}
