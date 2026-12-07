/*
 * XREFs of ?HampActBeginStateChange@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STATE@@@Z
 * Callers:
 *     ?HampActClose@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 *     ?HampActStop@@YAJPEAU_HAM_ACTIVITY@@@Z
 * Callees:
 *     ?HampActCheckEnterDependencyWorker@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActSetPendState@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_PEND_STATE@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostCheckWaitEnterDependencyStateChange@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall HampActBeginStateChange(__int64 a1, unsigned __int8 a2)
{
  DWORD v2; // esi
  __int64 v4; // r14
  __int64 v5; // r15
  _QWORD *Value; // rdi
  struct _HAM_DEPENDENCY_GROUP *v7; // rdi
  unsigned int v8; // esi
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebx
  unsigned int v13; // esi
  unsigned int v14; // esi
  char v15; // [rsp+30h] [rbp-69h] BYREF
  char v16; // [rsp+31h] [rbp-68h] BYREF
  char v17; // [rsp+32h] [rbp-67h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-65h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-61h] BYREF
  _BYTE v20[12]; // [rsp+48h] [rbp-51h] BYREF
  int v21; // [rsp+54h] [rbp-45h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-39h] BYREF
  void *v23; // [rsp+70h] [rbp-29h]
  int v24; // [rsp+78h] [rbp-21h]
  int v25; // [rsp+7Ch] [rbp-1Dh]
  _BYTE *v26; // [rsp+80h] [rbp-19h]
  __int64 v27; // [rsp+88h] [rbp-11h]
  char *v28; // [rsp+90h] [rbp-9h]
  __int64 v29; // [rsp+98h] [rbp-1h]
  char *v30; // [rsp+A0h] [rbp+7h]
  __int64 v31; // [rsp+A8h] [rbp+Fh]
  char *v32; // [rsp+B0h] [rbp+17h]
  __int64 v33; // [rsp+B8h] [rbp+1Fh]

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
    v12 = -1073740682;
  }
  else
  {
    v8 = *(unsigned __int8 *)(a1 + 562);
    *(_DWORD *)v20 = 12;
    *(_QWORD *)&v20[4] = 2LL;
    v21 = 14;
    v9 = *((_DWORD *)&EventDescriptor.Keyword + v5 + 1);
    if ( _bittest(&v9, v8) )
    {
      if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 8) != 0 && (qword_1800E92C8 & 8) == qword_1800E92C8 )
      {
        v15 = *(_BYTE *)(a1 + 563);
        *(_QWORD *)v20 = *(_QWORD *)(a1 + 40);
        v16 = v8;
        v32 = &v15;
        v30 = &v16;
        v28 = &v17;
        v26 = v20;
        *(_DWORD *)&EventDescriptor.Level = 4;
        UserData.Ptr = (ULONGLONG)off_1800E92B8;
        v17 = v5;
        v33 = 1LL;
        v31 = 1LL;
        v29 = 1LL;
        v27 = 8LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 8LL;
        UserData.Size = *(unsigned __int16 *)off_1800E92B8;
        v23 = &unk_1800D6B10;
        UserData.Reserved = 2;
        v24 = 66;
        v25 = 1;
        v18 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
      }
      v10 = *(_DWORD *)(a1 + 552) | 1;
      *(_BYTE *)(a1 + 562) = v5;
      *(_DWORD *)(a1 + 552) = v10;
      if ( v8 == 4 )
      {
        goto LABEL_13;
      }
      v13 = v8 - 1;
      if ( !v13 )
      {
        goto LABEL_13;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        HampActSetPendState(a1, 6u);
        goto LABEL_14;
      }
      if ( v14 == 1 )
      {
LABEL_13:
        *(_DWORD *)(a1 + 552) = v10 & 0xFFFFFFDF;
      }
LABEL_14:
      if ( v7 )
      {
        *(_DWORD *)(a1 + 552) |= 2u;
      }
      else
      {
        HampActCheckEnterDependencyWorker((struct _HAM_ACTIVITY *)a1);
      }
      return 0LL;
    }
    v12 = -1073700861;
  }
  HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)v4);
  if ( v7 )
  {
    HampDepGroupRunStateChangeWorker(v7);
  }
  return v12;
}
