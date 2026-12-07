/*
 * XREFs of BiHamExtHostQueryResourceUsage
 * Callers:
 *     <none>
 * Callees:
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmHamFindHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall BiHamExtHostQueryResourceUsage(unsigned __int64 a1, _QWORD *a2)
{
  int Host; // edi
  __int64 v5; // rsi
  void *v6; // rbx
  __int64 v7; // rbx
  void *v8; // rbx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE JobInformation[16]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v17; // [rsp+58h] [rbp-A8h]
  __int64 v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  _BYTE v20[144]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v21; // [rsp+120h] [rbp+20h]
  __int64 v22; // [rsp+128h] [rbp+28h]
  char v23[144]; // [rsp+250h] [rbp+150h] BYREF

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v23);
  Host = RmHamFindHost((__int64)RmSvcGlobals + 2248, a1, 2, &v14);
  if ( Host >= 0 )
  {
    v5 = v14;
    v6 = *(void **)(v14 + 576);
    memset_0(JobInformation, 0, 0x48uLL);
    Host = NtQueryInformationJobObject(v6, JobObjectReserved20Information, JobInformation, 0x48u, 0LL);
    v7 = v5;
    if ( Host >= 0 )
    {
      v8 = *(void **)(v5 + 576);
      memset_0(v20, 0, 0x1C0uLL);
      Host = NtQueryInformationJobObject(v8, JobObjectReserved2Information, v20, 0x1C0u, 0LL);
      v7 = v5;
      if ( Host >= 0 )
      {
        v9 = v16 + v18;
        *a2 = v21;
        a2[1] = v22;
        v10 = -1LL;
        if ( v9 >= v16 )
        {
          v10 = v9;
        }
        a2[2] = v10;
        v11 = -1LL;
        if ( v17 + v19 >= v17 )
        {
          v11 = v17 + v19;
        }
        Host = 0;
        a2[3] = v11;
      }
    }
    if ( v7 )
    {
      RmpAcquireGlobalLock();
      if ( (*(_QWORD *)(v7 + 600))-- == 1LL )
      {
        RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)(v7 - 64));
      }
      RmpReleaseGlobalLock();
    }
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  return (unsigned int)Host;
}
