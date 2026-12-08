/*
 * XREFs of ACPIDeviceIrpWarmEjectRequest
 * Callers:
 *     ACPIBusIrpSetSystemPower
 *     ACPIDockIrpSetSystemPower
 *     ACPIFilterIrpSetPower
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIDeviceInitializePowerRequest
 *     WPP_RECORDER_SF_qdqss
 */

__int64 __fastcall ACPIDeviceIrpWarmEjectRequest(
        _QWORD *a1,
        _IRP *a2,
        void (__fastcall *a3)(__int64, __int64, __int64),
        char a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v6; // r10
  const char *v7; // rcx
  const char *v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // rax
  int v14; // eax
  int Status; // esi

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = 0;
  v7 = (const char *)&qword_1C00622D0;
  v11 = (const char *)&qword_1C00622D0;
  v12 = (CurrentStackLocation->Parameters.Read.Length >> 8) & 0xF;
  if ( a1 )
  {
    v13 = a1[1];
    v6 = (char)a1;
    if ( (v13 & 0x200000000000LL) != 0 )
    {
      v7 = (const char *)a1[76];
      if ( (v13 & 0x400000000000LL) != 0 )
      {
        v11 = (const char *)a1[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( (unsigned int)v12 < 7 )
    {
      v14 = AcpiSystemStateTranslation[v12];
    }
    else
    {
      LOBYTE(v14) = -1;
    }
    WPP_RECORDER_SF_qdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v11,
      0xAu,
      0x24u,
      (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
      (char)a2,
      v14,
      v6,
      v7,
      v11);
  }
  if ( a2->PendingReturned )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  Status = a2->IoStatus.Status;
  if ( Status >= 0 )
  {
    return ACPIDeviceInitializePowerRequest(
             (__int64)a1,
             (POWER_STATE)v12,
             0LL,
             a3,
             (__int64)a2,
             0,
             3,
             a4 != 0 ? 0x80 : 0);
  }
  a3((__int64)a1, (__int64)a2, (unsigned int)Status);
  return (unsigned int)Status;
}
