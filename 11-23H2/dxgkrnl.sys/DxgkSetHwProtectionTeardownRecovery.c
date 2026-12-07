/*
 * XREFs of DxgkSetHwProtectionTeardownRecovery
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall_nop
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DxgkSetHwProtectionTeardownRecovery(__int64 *a1)
{
  struct DXGPROCESS *Current; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 CurrentProcess; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v7; // al
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF

  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (__int64 *)MmUserProbeAddress;
  }
  v11 = *a1;
  Current = DXGPROCESS::GetCurrent((__int64)a1, MmUserProbeAddress);
  if ( Current )
  {
    return (*(__int64 (__fastcall **)(__int64 *))(*((_QWORD *)Current + 11) + 432LL))(&v11);
  }
  CurrentProcess = PsGetCurrentProcess(v3, v2);
  WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
  v7 = PsGetCurrentProcess(v6, v5);
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        (__int64)L"0x%I64x 0x%I64x encountered exception",
        v8,
        v9,
        0LL,
        0,
        -1,
        L"0x%I64x 0x%I64x encountered exception",
        13,
        v7,
        0,
        0,
        0);
    }
  }
  return 3221225485LL;
}
