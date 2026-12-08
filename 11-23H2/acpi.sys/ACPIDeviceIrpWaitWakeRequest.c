/*
 * XREFs of ACPIDeviceIrpWaitWakeRequest
 * Callers:
 *     ACPIWakeWaitIrp
 * Callees:
 *     ACPIDeviceInitializePowerRequest
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qdqss
 */

__int64 __fastcall ACPIDeviceIrpWaitWakeRequest(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 Length; // rdi
  const char *v7; // rcx
  const char *v8; // r8
  __int64 v9; // rax
  int v10; // eax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v4 = 0LL;
  v5 = DeviceExtension;
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  v7 = (const char *)&qword_1C00622D0;
  v8 = (const char *)&qword_1C00622D0;
  if ( DeviceExtension )
  {
    v4 = DeviceExtension;
    v9 = *(_QWORD *)(DeviceExtension + 8);
    if ( (v9 & 0x200000000000LL) != 0 )
    {
      v7 = *(const char **)(v4 + 608);
      if ( (v9 & 0x400000000000LL) != 0 )
      {
        v8 = *(const char **)(v4 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( (unsigned int)Length < 7 )
    {
      v10 = AcpiSystemStateTranslation[Length];
    }
    else
    {
      LOBYTE(v10) = -1;
    }
    WPP_RECORDER_SF_qdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      v4,
      0x11u,
      0x22u,
      (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
      (char)a2,
      v10,
      v4,
      v7,
      v8);
  }
  return ACPIDeviceInitializePowerRequest(
           v5,
           (POWER_STATE)Length,
           0LL,
           (void (__fastcall *)(__int64, __int64, __int64))ACPIDeviceIrpCompleteRequest,
           (__int64)a2,
           0,
           2,
           2);
}
