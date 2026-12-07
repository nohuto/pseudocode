/*
 * XREFs of HUBUCX_AcquireAddress0OwnershipUsingUCXIoctl
 * Callers:
 *     HUBDSM_AcquiringAddressZeroOwnershipOnRenum
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBUCX_SubmitUcxIoctl
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall HUBUCX_AcquireAddress0OwnershipUsingUCXIoctl(__int64 a1)
{
  __int64 v2; // rax
  NTSTATUS result; // eax
  char v4[4]; // [rsp+28h] [rbp-10h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 1552))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 432),
         0LL);
  *(_OWORD *)v2 = 0LL;
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_DWORD *)v2 = 24;
  *(_QWORD *)(v2 + 8) = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 248LL);
  *(_QWORD *)(v2 + 16) = *(_QWORD *)(a1 + 24);
  result = HUBUCX_SubmitUcxIoctl((__int64 *)a1, 0x491007u);
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = result;
    return WPP_RECORDER_SF_d(
             *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
             2u,
             5u,
             0x15u,
             &WPP_e357673766b030573709eddce5304229_Traceguids,
             *(_DWORD *)v4);
  }
  return result;
}
