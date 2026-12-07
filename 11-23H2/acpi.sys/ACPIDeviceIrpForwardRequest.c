/*
 * XREFs of ACPIDeviceIrpForwardRequest
 * Callers:
 *     ACPIDeviceIrpSystemRequest
 * Callees:
 *     ACPIDispatchForwardPowerIrp
 *     ACPIInternalDecrementIrpReferenceCount
 *     WPP_RECORDER_SF_qLqss
 */

LONG __fastcall ACPIDeviceIrpForwardRequest(__int64 a1, _IRP *a2, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  const char *v6; // rcx
  char v7; // r8
  const char *v9; // rdx
  __int64 v10; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = (const char *)&qword_1C00622D0;
  v7 = 0;
  v9 = (const char *)&qword_1C00622D0;
  if ( a1 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    v7 = a1;
    if ( (v10 & 0x200000000000LL) != 0 )
    {
      v6 = *(const char **)(a1 + 608);
      if ( (v10 & 0x400000000000LL) != 0 )
      {
        v9 = *(const char **)(a1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x20u,
      (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
      (char)a2,
      a3,
      v7,
      v6,
      v9);
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
  {
    *(_BYTE *)(a1 + 556) = 0;
  }
  if ( a3 >= 0 )
  {
    ACPIDispatchForwardPowerIrp((ULONG_PTR)CurrentStackLocation->DeviceObject, a2);
  }
  else
  {
    a2->IoStatus.Status = a3;
    IofCompleteRequest(a2, 0);
  }
  return ACPIInternalDecrementIrpReferenceCount(a1);
}
