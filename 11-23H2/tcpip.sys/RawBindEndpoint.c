/*
 * XREFs of RawBindEndpoint
 * Callers:
 *     RawActivateEndpoint
 *     RawIoControlEndpoint
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RawBindEndpointWorkQueueRoutine
 */

__int64 __fastcall RawBindEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  char *Pool2; // rax
  _QWORD *v9; // rbx
  __int128 v10; // xmm0
  ULONGLONG v12; // rax
  _OSVERSIONINFOEXW VersionInfo; // [rsp+20h] [rbp-138h] BYREF

  if ( *(_DWORD *)(a1 + 64) == 6 )
  {
    memset(&VersionInfo, 0, sizeof(VersionInfo));
    VersionInfo.dwOSVersionInfoSize = 156;
    VersionInfo.wProductType = 1;
    v12 = VerSetConditionMask(0LL, 0x80u, 1u);
    if ( RtlVerifyVersionInfo(&VersionInfo, 0x80u, v12) != STATUS_REVISION_MISMATCH )
    {
      return 3221225485LL;
    }
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'WEaR');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *((_QWORD *)Pool2 + 1) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *((_QWORD *)Pool2 + 2) = a2;
  *((_QWORD *)Pool2 + 3) = a3;
  v10 = *a4;
  if ( (unsigned __int16)*a4 == 2 )
  {
    *(_OWORD *)(Pool2 + 52) = v10;
  }
  else
  {
    *(_OWORD *)(Pool2 + 52) = v10;
    *(_QWORD *)(Pool2 + 68) = *((_QWORD *)a4 + 2);
    *((_DWORD *)Pool2 + 19) = *((_DWORD *)a4 + 6);
  }
  Pool2[80] = 0;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&unk_1C0224BF0, (__int64)v9);
  }
  else
  {
    *v9 = 0LL;
    RawBindEndpointWorkQueueRoutine(v9);
  }
  return 259LL;
}
