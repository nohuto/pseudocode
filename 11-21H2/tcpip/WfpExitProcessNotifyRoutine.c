/*
 * XREFs of WfpExitProcessNotifyRoutine @ 0x1C0164810
 * Callers:
 *     WfpAleUninitializeProcessNotification @ 0x1C01647DC (WfpAleUninitializeProcessNotification.c)
 * Callees:
 *     WfpAleLookupProcessInformation @ 0x1C005F1A0 (WfpAleLookupProcessInformation.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0060BB4 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0060C7C (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpAleDecrementWaitRef @ 0x1C006A824 (WfpAleDecrementWaitRef.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C015E8F8 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAlepRemoveProcessInformation @ 0x1C0163438 (WfpAlepRemoveProcessInformation.c)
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
