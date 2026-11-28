/*
 * XREFs of SetLocalTime @ 0x180148BA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18008A5D8 (LocalSystemTimeToLocalFileTimeInternal.c)
 */

BOOL __stdcall SetLocalTime(const SYSTEMTIME *lpSystemTime)
{
  LARGE_INTEGER *v1; // r9
  BOOL v2; // ebx
  int v4; // edi
  PVOID ReturnedState; // [rsp+20h] [rbp-10h] BYREF
  __int64 Privilege; // [rsp+58h] [rbp+28h] BYREF
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF
  LARGE_INTEGER v9; // [rsp+68h] [rbp+38h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    RtlGetSystemTimeAndBias((KSYSTEM_TIME *)&v8, 0LL, 0LL, v1);
  }
  else
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)(BaseStaticServerData + 2492);
      if ( HIDWORD(v8) == *(_DWORD *)(BaseStaticServerData + 2500) )
        break;
      _mm_pause();
    }
  }
  if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpSystemTime, &Privilege, (__int64)&v8) )
  {
    v9.QuadPart = Privilege + v8;
    LODWORD(Privilege) = 12;
    v4 = RtlAcquirePrivilege((PULONG)&Privilege, 1u, 0, &ReturnedState);
    if ( v4 >= 0 )
    {
      v4 = NtSetSystemTime(&v9, 0LL);
      RtlReleasePrivilege(ReturnedState);
      if ( v4 >= 0 )
        return 1;
    }
  }
  else
  {
    v4 = -1073741811;
  }
  BaseSetLastNTError(v4);
  return v2;
}
