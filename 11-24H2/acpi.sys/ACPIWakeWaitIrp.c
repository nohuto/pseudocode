/*
 * XREFs of ACPIWakeWaitIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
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
  signed int v8; // ecx
  signed int Length; // r9d
  int v10; // ecx
  __int64 v11; // r8
  const char *v12; // rdx
  const char *v13; // rcx
  __int64 v14; // r10
  const char *v15; // rdx
  const char *v16; // r8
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
  if ( _bittest64((const signed __int64 *)(DeviceExtension + 1120), 0x20u) && !*(_QWORD *)(DeviceExtension + 680) )
  {
    v12 = byte_1400753D8;
    v13 = byte_1400753D8;
    if ( (v6 & 0x200000000000LL) != 0 )
    {
      v12 = *(const char **)(DeviceExtension + 608);
      if ( (v6 & 0x400000000000LL) != 0 )
      {
        v13 = *(const char **)(DeviceExtension + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0x1Au,
        (LPGUID)&WPP_1095886ccac338778821f66e45f1cb69_Traceguids,
        (char)a2,
        DeviceExtension,
        v12,
        v13);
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
  v8 = *(_DWORD *)(v5 + 536);
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  if ( v8 < Length )
  {
    v14 = *(_QWORD *)(v5 + 8);
    v15 = byte_1400753D8;
    v16 = byte_1400753D8;
    if ( (v14 & 0x200000000000LL) != 0 )
    {
      v15 = *(const char **)(v5 + 608);
      if ( (v14 & 0x400000000000LL) != 0 )
      {
        v16 = *(const char **)(v5 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qddqss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v15,
        (__int64)v16,
        0x1Bu,
        MessageGuid,
        (char)a2,
        v8 - 1,
        Length - 1,
        v5,
        v15,
        v16);
    }
  }
  else
  {
    v10 = *(_DWORD *)(v5 + 540);
    v11 = *(unsigned int *)(v5 + 384);
    if ( v10 >= (int)v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 728));
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      ACPIDeviceIrpWaitWakeRequest(a1, (__int64)a2);
      return 259LL;
    }
    v17 = *(_QWORD *)(v5 + 8);
    v18 = byte_1400753D8;
    v19 = byte_1400753D8;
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
        v11,
        0x1Cu,
        MessageGuid,
        (char)a2,
        v10 - 1,
        v11 - 1,
        v5,
        v18,
        v19);
    }
  }
  a2->IoStatus.Status = -1073741436;
  IofCompleteRequest(a2, 0);
  return 3221225860LL;
}
