/*
 * XREFs of ACPIWakeWaitIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIDeviceIrpWaitWakeRequest
 *     ACPIDispatchForwardOrFailPowerIrp
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qddqss
 *     WPP_RECORDER_SF_qqss
 */

__int64 __fastcall ACPIWakeWaitIrp(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  const char *v8; // rdx
  const char *v9; // rcx
  signed int v10; // ecx
  signed int Length; // r9d
  __int64 v12; // r10
  const char *v13; // rdx
  const char *v14; // r8
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // r9
  const char *v18; // rdx
  const char *v19; // r10
  int MessageGuid; // [rsp+20h] [rbp-58h]
  char v21[16]; // [rsp+60h] [rbp-18h] BYREF
  char v22; // [rsp+90h] [rbp+18h] BYREF
  char v23; // [rsp+98h] [rbp+20h] BYREF

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v22 = 0;
  v5 = DeviceExtension;
  v21[0] = 0;
  v23 = 0;
  v6 = *(_QWORD *)(DeviceExtension + 8);
  if ( (v6 & 0x10000) == 0 )
  {
    return ACPIDispatchForwardOrFailPowerIrp(a1, a2);
  }
  if ( _bittest64((const signed __int64 *)(DeviceExtension + 1008), 0x20u) && !*(_QWORD *)(DeviceExtension + 680) )
  {
    v8 = (const char *)&qword_1C00622D0;
    v9 = (const char *)&qword_1C00622D0;
    if ( (v6 & 0x200000000000LL) != 0 )
    {
      v8 = *(const char **)(DeviceExtension + 608);
      if ( (v6 & 0x400000000000LL) != 0 )
      {
        v9 = *(const char **)(DeviceExtension + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0x1Au,
        (LPGUID)&WPP_033ae0b85663354d3b9e90e6d2c94310_Traceguids,
        (char)a2,
        DeviceExtension,
        v8,
        v9);
    }
    return ACPIDispatchForwardOrFailPowerIrp(a1, a2);
  }
  if ( (v6 & 0x102000000LL) != 0 && (v6 & 0x20) == 0 )
  {
    (*((void (__fastcall **)(_QWORD, char *, char *, char *))PciPmeInterface + 4))(
      *(_QWORD *)(DeviceExtension + 784),
      &v22,
      v21,
      &v23);
    if ( v22 )
    {
      if ( !_bittest64((const signed __int64 *)(v5 + 8), 0x3Bu) )
      {
        return ACPIDispatchForwardOrFailPowerIrp(a1, a2);
      }
    }
  }
  v10 = *(_DWORD *)(v5 + 536);
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  if ( v10 < Length )
  {
    v12 = *(_QWORD *)(v5 + 8);
    v13 = (const char *)&qword_1C00622D0;
    v14 = (const char *)&qword_1C00622D0;
    if ( (v12 & 0x200000000000LL) != 0 )
    {
      v13 = *(const char **)(v5 + 608);
      if ( (v12 & 0x400000000000LL) != 0 )
      {
        v14 = *(const char **)(v5 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qddqss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v13,
        (__int64)v14,
        0x1Bu,
        MessageGuid,
        (char)a2,
        v10 - 1,
        Length - 1,
        v5,
        v13,
        v14);
    }
LABEL_25:
    a2->IoStatus.Status = -1073741436;
    IofCompleteRequest(a2, 0);
    return 3221225860LL;
  }
  v15 = *(_DWORD *)(v5 + 540);
  v16 = *(unsigned int *)(v5 + 384);
  if ( v15 < (int)v16 )
  {
    v17 = *(_QWORD *)(v5 + 8);
    v18 = (const char *)&qword_1C00622D0;
    v19 = (const char *)&qword_1C00622D0;
    if ( (v17 & 0x200000000000LL) != 0 )
    {
      v18 = *(const char **)(v5 + 608);
      if ( (v17 & 0x400000000000LL) != 0 )
      {
        v19 = *(const char **)(v5 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qddqss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v18,
        v16,
        0x1Cu,
        MessageGuid,
        (char)a2,
        v15 - 1,
        v16 - 1,
        v5,
        v18,
        v19);
    }
    goto LABEL_25;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 728));
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  ACPIDeviceIrpWaitWakeRequest(a1, (__int64)a2);
  return 259LL;
}
