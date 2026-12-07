/*
 * XREFs of ACPIFilterIrpQueryResourceRequirements
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDispatchForwardIrp
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalSetProximityDomain
 *     ACPIInternalSetSpare
 *     PnpBiosGetDeviceResourceList
 *     WPP_RECORDER_SF_qLqss
 */

__int64 __fastcall ACPIFilterIrpQueryResourceRequirements(ULONG_PTR a1, PIRP Irp)
{
  _QWORD *DeviceExtension; // rbx
  int DeviceResourceList; // eax
  char v6; // r10
  const char *v7; // rcx
  const char *v8; // r8
  __int64 v9; // rdx
  PVOID P; // [rsp+70h] [rbp+18h] BYREF

  DeviceExtension = (_QWORD *)ACPIInternalGetDeviceExtension(a1);
  ACPIInternalSetProximityDomain((__int64)DeviceExtension);
  ACPIInternalSetSpare((__int64)DeviceExtension);
  P = 0LL;
  DeviceResourceList = PnpBiosGetDeviceResourceList(a1, 1, &P);
  if ( DeviceResourceList < 0 )
  {
    v6 = 0;
    v7 = (const char *)&qword_1C00622D0;
    v8 = (const char *)&qword_1C00622D0;
    if ( DeviceExtension )
    {
      v9 = DeviceExtension[1];
      v6 = (char)DeviceExtension;
      if ( (v9 & 0x200000000000LL) != 0 )
      {
        v7 = (const char *)DeviceExtension[76];
        if ( (v9 & 0x400000000000LL) != 0 )
        {
          v8 = (const char *)DeviceExtension[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0xFu,
        (LPGUID)&WPP_da1e537e7f723164eef71e38dd98447a_Traceguids,
        a1,
        DeviceResourceList,
        v6,
        v7,
        v8);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return ACPIDispatchForwardIrp(a1, Irp);
}
