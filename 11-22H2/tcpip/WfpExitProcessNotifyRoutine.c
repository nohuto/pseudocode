/*
 * XREFs of WfpExitProcessNotifyRoutine @ 0x1C0172D24
 * Callers:
 *     WfpAleUninitializeProcessNotification @ 0x1C0172CF0 (WfpAleUninitializeProcessNotification.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C004FADC (WfpAleDecrementWaitRef.c)
 *     WfpAleLookupProcessInformation @ 0x1C0056770 (WfpAleLookupProcessInformation.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C00569D4 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0056A64 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C016CBEC (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAlepRemoveProcessInformation @ 0x1C0171ABC (WfpAlepRemoveProcessInformation.c)
 */

unsigned __int64 __fastcall WfpExitProcessNotifyRoutine(PEPROCESS Process)
{
  unsigned __int64 result; // rax
  ULONG_PTR *v3; // rbx
  int v4; // edx
  ULONG_PTR *v5; // r8
  void *v6; // rcx
  _DWORD v7[2]; // [rsp+20h] [rbp-18h] BYREF
  ULONG_PTR v8; // [rsp+28h] [rbp-10h]
  ULONG_PTR *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  result = WfpAleLookupProcessInformation((__int64)Process, &v9);
  if ( !result )
  {
    v3 = v9;
    v7[1] = 0;
    v4 = *((_DWORD *)v9 + 14);
    v5 = v9 + 8;
    v6 = (void *)v9[6];
    if ( v4 )
    {
      v7[0] = *((unsigned __int16 *)v9 + 5);
      v8 = v9[2];
      switch ( v4 )
      {
        case 1:
          WfpLookupSidTableAndUpdateCount(v6, 0, v5, 0LL);
          break;
        case 2:
          WfpLookupFilePathTableAndUpdateCount((__int64)v7, 0, v5);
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
