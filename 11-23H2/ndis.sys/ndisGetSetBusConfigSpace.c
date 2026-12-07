/*
 * XREFs of ndisGetSetBusConfigSpace
 * Callers:
 *     NdisImmediateReadPciSlotInformation
 *     NdisImmediateWritePciSlotInformation
 *     NdisReadPciSlotInformation
 *     NdisReadPcmciaAttributeMemory
 *     NdisWritePciSlotInformation
 *     NdisWritePcmciaAttributeMemory
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisGetSetBusConfigSpace(__int64 a1, unsigned int a2, __int64 a3, int a4, unsigned int a5, char a6)
{
  unsigned int v10; // edi
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64, _QWORD, int); // rax
  __int64 v13; // rcx

  v10 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      7u,
      0xAu,
      (LPGUID)&WPP_4816aa3b0baa34f1d8e04600f3680c92_Traceguids,
      a1);
  }
  if ( a6 && (*(_DWORD *)(a1 + 3688) & 0x40) != 0 || (*(_DWORD *)(a1 + 3688) & 0x80u) != 0 )
  {
    return 0LL;
  }
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int))(a1 + 3696);
  if ( v12 )
  {
    v13 = *(_QWORD *)(a1 + 3712);
    if ( v13 )
    {
      if ( a6 )
      {
        v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int))(a1 + 3704);
      }
      v10 = v12(v13, a5, a3, a2, a4);
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      7u,
      0xBu,
      (LPGUID)&WPP_4816aa3b0baa34f1d8e04600f3680c92_Traceguids,
      a1);
  }
  return v10;
}
