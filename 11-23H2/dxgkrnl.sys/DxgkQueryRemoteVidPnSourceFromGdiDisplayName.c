/*
 * XREFs of DxgkQueryRemoteVidPnSourceFromGdiDisplayName
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall_nop
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DxgkQueryRemoteVidPnSourceFromGdiDisplayName(__int64 a1, __int64 a2)
{
  struct DXGPROCESS *Current; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  char v9; // al
  __int64 v10; // rdx
  __int64 v11; // r8

  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( Current )
  {
    return (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)Current + 11) + 440LL))(a1);
  }
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
  v9 = PsGetCurrentProcess(v8, v7);
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        (__int64)L"0x%I64x 0x%I64x encountered exception",
        v10,
        v11,
        0LL,
        0,
        -1,
        L"0x%I64x 0x%I64x encountered exception",
        13,
        v9,
        0,
        0,
        0);
    }
  }
  return 3221225485LL;
}
