/*
 * XREFs of StorPortGetDeviceBase
 * Callers:
 *     StorPortGetDeviceBaseVrfy
 * Callees:
 *     RaidAllocateAddressMapping
 *     RaidpPortGetAdapter
 *     RaidTranslateResourceListAddress
 *     WPP_SF_is
 */

PHYSICAL_ADDRESS __fastcall StorPortGetDeviceBase(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        SIZE_T NumberOfBytes,
        char a6)
{
  _DWORD *Adapter; // rax
  unsigned __int64 v9; // r9
  int v10; // r10d
  _DWORD *v11; // rsi
  __int64 v12; // r8
  const char *v13; // rax
  PVOID v15; // rax
  PVOID v16; // rdi
  int v17; // [rsp+28h] [rbp-30h]
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+40h] [rbp-18h] BYREF

  PhysicalAddress.QuadPart = 0LL;
  Adapter = RaidpPortGetAdapter(a1);
  v11 = Adapter;
  if ( !Adapter )
  {
    return 0LL;
  }
  if ( (int)RaidTranslateResourceListAddress((_QWORD *)Adapter + 40, v10, a3, v9, NumberOfBytes, v17, &PhysicalAddress) < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v13 = "Io";
      if ( !a6 )
      {
        v13 = "Memory";
      }
      WPP_SF_is(WPP_GLOBAL_Control->Logger, (__int64)"Memory", v12, a4, (__int64)v13);
    }
    return 0LL;
  }
  if ( a6 )
  {
    return (PHYSICAL_ADDRESS)PhysicalAddress.QuadPart;
  }
  v15 = MmMapIoSpaceEx(PhysicalAddress, (unsigned int)NumberOfBytes, 0x204u);
  v16 = v15;
  if ( v15
    && (int)RaidAllocateAddressMapping((_QWORD *)v11 + 104, a4, (__int64)v15, NumberOfBytes, a3, *((void **)v11 + 1)) < 0 )
  {
    return 0LL;
  }
  return (PHYSICAL_ADDRESS)v16;
}
