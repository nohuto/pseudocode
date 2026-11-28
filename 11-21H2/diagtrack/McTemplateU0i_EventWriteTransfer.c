/*
 * XREFs of McTemplateU0i_EventWriteTransfer @ 0x180216380
 * Callers:
 *     ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x180129D34 (-WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18013BD94 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0i_EventWriteTransfer(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  __int64 v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 8;
  return McGenEventWrite_EventWriteTransfer(
           PerfTrackScenarioProvider_Context,
           &IdleDetection_Status_Info,
           a3,
           2u,
           (PEVENT_DATA_DESCRIPTOR)v4);
}
