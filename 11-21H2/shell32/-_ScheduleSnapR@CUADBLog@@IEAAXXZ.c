/*
 * XREFs of ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x18056FBA0
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x1800981D0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x1800E926C (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?_AdvanceAssociatedLogSession@@YAXH@Z @ 0x18056E370 (-_AdvanceAssociatedLogSession@@YAXH@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CSnapRTask_Create@@YAPEAVCSnapRTask@@PEAVCUADBLog@@@Z @ 0x18056E904 (-CSnapRTask_Create@@YAPEAVCSnapRTask@@PEAVCUADBLog@@@Z.c)
 */

void __fastcall CUADBLog::_ScheduleSnapR(CUADBLog *this)
{
  struct CSnapRTask *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-20h] BYREF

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
        McGenEventWrite_EtwEventWriteTransfer(
          v2,
          &Shell32_UA_SnapRValuesScheduled_Info,
          v3,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v5);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(struct CSnapRTask *))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
