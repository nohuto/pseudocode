/*
 * XREFs of ?HampHostUpdateUsageInfoProcesses@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 *     ?HampHostRegisterProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1PEA_K@Z
 * Callees:
 *     ?HampPkgPushUpdate@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 */

void __fastcall HampHostUpdateUsageInfoProcesses(PRTL_SRWLOCK SRWLock)
{
  DWORD v2; // esi
  _QWORD *Value; // rdi
  char *Ptr; // rax
  struct _RM_ACTIVITY_HOST *v5; // rbp
  __int64 *v6; // rax
  __int64 v7; // rcx
  bool v8; // zf
  DWORD v9; // esi
  _QWORD *v10; // rdi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  __int64 *v13; // rax
  __int64 v14; // rcx
  void *v15; // [rsp+40h] [rbp+8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp+10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = HampLockTrackerId;
  v15 = (void *)SystemTimeAsFileTime;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( *(_QWORD *)TlsGetValue(v2) )
    {
      __int2c();
    }
    *Value |= 1uLL;
    ++Value[1];
  }
  RtlAcquireSRWLockExclusive(&RmpGlobalLock);
  dword_1800DC580 = GetCurrentThreadId();
  Ptr = (char *)SRWLock[75].Ptr;
  if ( !Ptr )
  {
    __int2c();
  }
  if ( SLODWORD(SRWLock[-5].Ptr) >= 0 )
  {
    SRWLock[75].Ptr = Ptr + 1;
  }
  v5 = 0LL;
  dword_1800DC580 = 0;
  RtlReleaseSRWLockExclusive(&RmpGlobalLock);
  if ( HampLockTrackerId != -1 )
  {
    v6 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v7 = *v6;
    if ( (*v6 & 1) == 0 )
    {
      __int2c();
    }
    v8 = v6[1]-- == 1;
    if ( v8 )
    {
      *v6 = v7 & 0xFFFFFFFFFFFFFFFEuLL;
    }
  }
  v9 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    v10 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v9) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      __int2c();
    }
    *v10 |= 2uLL;
    ++v10[2];
  }
  RtlAcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  v11 = (unsigned __int64)SRWLock[83].Ptr;
  if ( (v11 & 0x2000000000000LL) != 0 )
  {
    SRWLock[129].Ptr = v15;
  }
  else
  {
    SRWLock[128].Ptr = v15;
  }
  v12 = ((v11 | 0x1000000000000000LL) >> 59) & 1;
  SRWLock[83].Ptr = (PVOID)(v11 | 0x1800000000000000LL);
  if ( HampLockTrackerId != -1 )
  {
    v13 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v14 = *v13;
    if ( (*v13 & 2) == 0 )
    {
      __int2c();
    }
    v8 = v13[2]-- == 1;
    if ( v8 )
    {
      *v13 = v14 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  LODWORD(SRWLock[1].Ptr) = 0;
  RtlReleaseSRWLockExclusive(SRWLock);
  if ( (_DWORD)v12 )
  {
    RmpAcquireGlobalLock();
    v8 = SRWLock[75].Ptr-- == (PVOID)1;
    if ( v8 )
    {
      if ( SRWLock )
      {
        v5 = (struct _RM_ACTIVITY_HOST *)&SRWLock[-8];
      }
      RmpActivityHostCheckQueueDelete(v5);
    }
    RmpReleaseGlobalLock();
  }
  HampPkgPushUpdate(*((PVOID *)SRWLock[99].Ptr + 11));
}
