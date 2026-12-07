/*
 * XREFs of ?HampHostRundown@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpActivityHostRemoveFromTables@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampDepGroupInvalidateDependency@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 *     ?HampDepGroupRemoveHost@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?RmHamHostDereferenceUnsafe@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     CempListEntryIsNull
 *     CempLockAcquireExclusive
 */

void __fastcall HampHostRundown(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  __int64 v1; // rdi
  DWORD v3; // r14d
  _QWORD *Value; // rsi
  DWORD v5; // ecx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v9; // rdx
  struct _HAM_HOST_DEPENDENCY *v10; // rcx
  struct _HAM_DEPENDENCY_GROUP *v11; // rcx
  struct _RM_HAM_ACTIVITY_HOST *v12; // rcx
  const wchar_t *v13; // rdx
  char *v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rsi
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  _QWORD *v22; // rax
  char v23; // al
  char v24; // [rsp+38h] [rbp-89h] BYREF
  char v25; // [rsp+39h] [rbp-88h] BYREF
  _DWORD v26[3]; // [rsp+3Ch] [rbp-85h] BYREF
  __int64 v27; // [rsp+48h] [rbp-79h] BYREF
  __int64 v28; // [rsp+50h] [rbp-71h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-59h] BYREF
  void *v31; // [rsp+78h] [rbp-49h]
  int v32; // [rsp+80h] [rbp-41h]
  int v33; // [rsp+84h] [rbp-3Dh]
  const wchar_t *v34; // [rsp+88h] [rbp-39h]
  int v35; // [rsp+90h] [rbp-31h]
  int v36; // [rsp+94h] [rbp-2Dh]
  __int64 *v37; // [rsp+98h] [rbp-29h]
  __int64 v38; // [rsp+A0h] [rbp-21h]
  char *v39; // [rsp+A8h] [rbp-19h]
  __int64 v40; // [rsp+B0h] [rbp-11h]
  char *v41; // [rsp+B8h] [rbp-9h]
  __int64 v42; // [rsp+C0h] [rbp-1h]
  _DWORD *v43; // [rsp+C8h] [rbp+7h]
  __int64 v44; // [rsp+D0h] [rbp+Fh]
  __int64 v45; // [rsp+D8h] [rbp+17h]
  int v46; // [rsp+E0h] [rbp+1Fh]
  int v47; // [rsp+E4h] [rbp+23h]
  __int64 *v48; // [rsp+E8h] [rbp+27h]
  __int64 v49; // [rsp+F0h] [rbp+2Fh]

  v1 = *((_QWORD *)a1 + 99);
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 8) != 0 && (qword_1800E92C8 & 8) == qword_1800E92C8 )
  {
    v13 = (const wchar_t *)((char *)a1 + 24);
    v27 = *((_QWORD *)a1 + 102);
    v14 = (char *)a1 + 488;
    v49 = 8LL;
    v15 = 552LL;
    if ( a1 )
    {
      v15 = (__int64)v14;
    }
    v26[0] = *((_DWORD *)a1 + 139);
    v24 = *((_BYTE *)a1 + 592);
    v25 = *((_BYTE *)a1 + 560);
    v28 = *((_QWORD *)a1 - 4);
    v48 = &v27;
    v16 = *(unsigned __int8 *)(v15 + 1);
    v45 = v15;
    v47 = 0;
    v44 = 4LL;
    v42 = 1LL;
    v46 = 4 * v16 + 8;
    v43 = v26;
    v41 = &v24;
    v39 = &v25;
    v37 = &v28;
    v40 = 1LL;
    v38 = 8LL;
    if ( a1 == (struct _RM_HAM_ACTIVITY_HOST *)-24LL )
    {
      v13 = &word_1800C2A3C;
      v18 = 2;
    }
    else
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( v13[v17] );
      v18 = 2 * v17 + 2;
    }
    v35 = v18;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = (ULONGLONG)off_1800E92B8;
    v34 = v13;
    EventDescriptor.Keyword = 8LL;
    v36 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1800E92B8;
    v31 = &unk_1800D4706;
    UserData.Reserved = 2;
    v32 = 81;
    v33 = 1;
    v26[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 9u, &UserData);
  }
  v3 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v3) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  CempLockAcquireExclusive((__int64)a1);
  v5 = HampLockTrackerId;
  *((_QWORD *)a1 + 83) |= 0x100000000000000uLL;
  if ( v5 != -1 )
  {
    v6 = (__int64 *)TlsGetValue(v5);
    v7 = *v6;
    if ( (*v6 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( v6[2]-- == 1 )
    {
      *v6 = v7 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *((_DWORD *)a1 + 2) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1);
  v10 = (struct _HAM_HOST_DEPENDENCY *)*((_QWORD *)a1 + 89);
  if ( v10 )
  {
    HampDepGroupInvalidateDependency(v10, v9);
  }
  v11 = (struct _HAM_DEPENDENCY_GROUP *)*((_QWORD *)a1 + 88);
  if ( v11 )
  {
    HampDepGroupRemoveHost(v11, (_RTL_BALANCED_NODE *)a1);
  }
  if ( v1 )
  {
    v19 = *(_QWORD *)(v1 + 88);
    if ( a1 == *(struct _RM_HAM_ACTIVITY_HOST **)(v19 + 328) )
    {
      HampPkgAcquireLockExclusive(*(_RTL_SRWLOCK **)(v1 + 88));
      *(_QWORD *)(v19 + 328) = 0LL;
      HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v19);
    }
    HampAppAcquireLockExclusive((_RTL_SRWLOCK *)v1);
    if ( !(unsigned int)CempListEntryIsNull((_QWORD *)a1 + 103) )
    {
      v21 = *v20;
      if ( *(_QWORD **)(*v20 + 8LL) != v20 || (v22 = (_QWORD *)v20[1], (_QWORD *)*v22 != v20) )
      {
        __fastfail(3u);
      }
      *v22 = v21;
      *(_QWORD *)(v21 + 8) = v22;
    }
    v23 = *((_BYTE *)a1 + 592);
    if ( v23 )
    {
      if ( v23 == 1 && a1 == *(struct _RM_HAM_ACTIVITY_HOST **)(v1 + 576) )
      {
        *(_QWORD *)(v1 + 576) = 0LL;
      }
    }
    else if ( a1 == *(struct _RM_HAM_ACTIVITY_HOST **)(v1 + 568) )
    {
      *(_QWORD *)(v1 + 568) = 0LL;
    }
    HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)v1);
  }
  v12 = (struct _RM_HAM_ACTIVITY_HOST *)*((_QWORD *)a1 + 100);
  if ( v12 )
  {
    RmHamHostDereferenceUnsafe(v12);
  }
}
