/*
 * XREFs of xxxFreeDdeConv
 * Callers:
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     xxxCleanupAndFreeDdeConv
 *     xxxDDETrackGetMessageHook
 *     xxxDDETrackWindowDying
 * Callees:
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 *     _PostMessage
 *     Feature_568059192__private_IsEnabledDeviceUsage
 */

struct tagDDECONV *__fastcall xxxFreeDdeConv(struct tagDDECONV *a1)
{
  struct tagDDECONV *v1; // rbx
  __int64 *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]

  v1 = a1;
  if ( a1 )
  {
    if ( (*((_DWORD *)a1 + 20) & 2) != 0 || (*(_BYTE *)(_HMPheFromObject(*((_QWORD *)a1 + 6)) + 25) & 1) != 0 )
    {
      goto LABEL_9;
    }
    v11 = 0LL;
    v12 = 0LL;
    ThreadLock((__int64)v1, (__int64)&v11);
    if ( (unsigned int)Feature_568059192__private_IsEnabledDeviceUsage() )
    {
      *((_DWORD *)v1 + 20) |= 2u;
    }
    v2 = (__int64 *)*((_QWORD *)v1 + 5);
    v3 = 0LL;
    if ( v2 )
    {
      v3 = *v2;
    }
    PostMessage(*((_QWORD *)v1 + 6), 993LL, v3, 0LL);
    v1 = (struct tagDDECONV *)ThreadUnlock1(v5, v4, v6);
    if ( v1 )
    {
LABEL_9:
      v7 = *((_QWORD *)v1 + 4);
      if ( v7 && (*(_DWORD *)(*((_QWORD *)v1 + 2) + 496LL) & 1) != 0 )
      {
        *(_DWORD *)(v7 + 80) |= 2u;
      }
      UnlinkConv(v1);
      v8 = *((_QWORD *)v1 + 11);
      if ( v8 )
      {
        --*(_WORD *)(v8 + 90);
        v9 = *((_QWORD *)v1 + 11);
        if ( !*(_WORD *)(v9 + 90) && !*(_WORD *)(v9 + 88) )
        {
          SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(v9 + 16));
          Win32FreePool(*((void **)v1 + 11));
        }
        *((_QWORD *)v1 + 11) = 0LL;
      }
      HMAssignmentUnlock((__int64)v1 + 32);
      HMAssignmentUnlock((__int64)v1 + 48);
      HMAssignmentUnlock((__int64)v1 + 40);
      if ( !(unsigned int)HMMarkObjectDestroy((__int64)v1) )
      {
        return v1;
      }
      while ( *((_QWORD *)v1 + 7) )
      {
        PopState(v1);
      }
      HMFreeObject((__int64)v1);
    }
  }
  return 0LL;
}
