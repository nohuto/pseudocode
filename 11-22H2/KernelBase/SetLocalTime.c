/*
 * XREFs of SetLocalTime @ 0x18017C380
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000C654 @ 0x18000C654 (sub_18000C654.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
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
  if ( *(_DWORD *)(qword_180382010 + 2504) == -1 )
  {
    RtlGetSystemTimeAndBias((KSYSTEM_TIME *)&v8, 0LL, 0LL, v1);
  }
  else
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)(qword_180382010 + 2492);
      if ( HIDWORD(v8) == *(_DWORD *)(qword_180382010 + 2500) )
        break;
      _mm_pause();
    }
  }
  if ( (unsigned int)sub_18000C654(lpSystemTime, &Privilege) )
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
  sub_18002BF60(v4);
  return v2;
}
