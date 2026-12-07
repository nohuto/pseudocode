/*
 * XREFs of ?_ScheduleSnapR@CUADBLog@@IEAAXXZ
 * Callers:
 *     ?_AdvanceAssociatedLogSession@@YAXH@Z
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 * Callees:
 *     ?CSnapRTask_Create@@YAPEAVCSnapRTask@@PEAVCUADBLog@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CUADBLog::_ScheduleSnapR(CUADBLog *this)
{
  struct CSnapRTask *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+38h] [rbp-20h] BYREF

  v1 = CSnapRTask_Create(this);
  if ( v1 )
  {
    if ( CoCreateInstance(
           &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
           0LL,
           1u,
           &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
           &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, struct CSnapRTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v1,
             &CLSID_SnapRTaskTOID,
             0LL,
             0x10000000) >= 0
        && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v2, &Shell32_UA_SnapRValuesScheduled_Info, v3, 1u, &v5);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(struct CSnapRTask *))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
