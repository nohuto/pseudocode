/*
 * XREFs of WfpExitProcessNotifyRoutine
 * Callers:
 *     WfpAleUninitializeProcessNotification
 * Callees:
 *     WfpAleDecrementWaitRef
 *     WfpAleLookupProcessInformation
 *     WfpAlepRemoveProcessInformation
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpLookupSecurityDescriptorAndUpdateCount
 *     WfpLookupSidTableAndUpdateCount
 */

unsigned __int64 __fastcall WfpExitProcessNotifyRoutine(PEPROCESS Process)
{
  unsigned __int64 result; // rax
  ULONG_PTR *v3; // rbx
  int v4; // edx
  __int64 *v5; // r8
  void *v6; // rcx
  const void *v7[3]; // [rsp+20h] [rbp-18h] BYREF
  ULONG_PTR *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  result = WfpAleLookupProcessInformation((__int64)Process, &v8);
  if ( !result )
  {
    v3 = v8;
    HIDWORD(v7[0]) = 0;
    v4 = *((_DWORD *)v8 + 14);
    v5 = (__int64 *)(v8 + 8);
    v6 = (void *)v8[6];
    if ( v4 )
    {
      LODWORD(v7[0]) = *((unsigned __int16 *)v8 + 5);
      v7[1] = (const void *)v8[2];
      switch ( v4 )
      {
        case 1:
          WfpLookupSidTableAndUpdateCount(v6, 0, v5, 0LL);
          break;
        case 2:
          WfpLookupFilePathTableAndUpdateCount(v7, 0, v5);
          break;
        case 3:
          WfpLookupSecurityDescriptorAndUpdateCount(Process, 0);
          break;
      }
    }
    WfpAlepRemoveProcessInformation((__int64)v3);
    return WfpAleDecrementWaitRef((__int64)(v3 + 9));
  }
  return result;
}
