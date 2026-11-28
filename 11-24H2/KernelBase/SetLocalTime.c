/*
 * XREFs of SetLocalTime @ 0x18018DB20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18009DDD0 (LocalSystemTimeToLocalFileTimeInternal.c)
 */

BOOL __stdcall SetLocalTime(const SYSTEMTIME *lpSystemTime)
{
  LARGE_INTEGER *v1; // r9
  BOOL v2; // ebx
  int v4; // edx
  int v5; // edi
  PVOID ReturnedState; // [rsp+20h] [rbp-10h] BYREF
  __int64 Privilege; // [rsp+58h] [rbp+28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  LARGE_INTEGER v10; // [rsp+68h] [rbp+38h] BYREF

  v2 = 0;
  v10.QuadPart = 0LL;
  Privilege = 0LL;
  ReturnedState = 0LL;
  v4 = *(_DWORD *)(BaseStaticServerData + 2504);
  v9 = 0LL;
  if ( v4 == -1 )
  {
    RtlGetSystemTimeAndBias((KSYSTEM_TIME *)&v9, 0LL, 0LL, v1);
  }
  else
  {
    while ( 1 )
    {
      v9 = *(_QWORD *)(BaseStaticServerData + 2492);
      if ( HIDWORD(v9) == *(_DWORD *)(BaseStaticServerData + 2500) )
        break;
      _mm_pause();
    }
  }
  if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpSystemTime, &Privilege) )
  {
    v10.QuadPart = v9 + Privilege;
    LODWORD(Privilege) = 12;
    v5 = RtlAcquirePrivilege((PULONG)&Privilege, 1u, 0, &ReturnedState);
    if ( v5 >= 0 )
    {
      v5 = NtSetSystemTime(&v10, 0LL);
      RtlReleasePrivilege(ReturnedState);
      if ( v5 >= 0 )
        return 1;
    }
  }
  else
  {
    v5 = -1073741811;
  }
  BaseSetLastNTError(v5);
  return v2;
}
