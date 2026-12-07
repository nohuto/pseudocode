/*
 * XREFs of ACPIDeviceIrpDeviceFilterRequest
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIDeviceInitializePowerRequest
 *     ACPIInternalDecrementIrpReferenceCount
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qdqss
 */

__int64 __fastcall ACPIDeviceIrpDeviceFilterRequest(
        ULONG_PTR a1,
        __int64 a2,
        void (__fastcall *a3)(__int64, __int64, __int64))
{
  __int64 DeviceExtension; // rax
  __int64 v6; // rcx
  char v7; // r8
  __int64 v8; // rbx
  POWER_STATE v9; // r15d
  int v10; // ebp
  const char *v11; // rcx
  const char *v12; // rdx
  int v13; // esi
  int v14; // eax
  __int64 v16; // rax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v6 = *(_QWORD *)(a2 + 184);
  v7 = 0;
  v8 = DeviceExtension;
  v9.SystemState = *(_SYSTEM_POWER_STATE *)(v6 + 24);
  v10 = *(_DWORD *)(v6 + 32);
  v11 = byte_1400753D8;
  v12 = byte_1400753D8;
  if ( DeviceExtension )
  {
    v16 = *(_QWORD *)(DeviceExtension + 8);
    v7 = v8;
    if ( (v16 & 0x200000000000LL) != 0 )
    {
      v11 = *(const char **)(v8 + 608);
      if ( (v16 & 0x400000000000LL) != 0 )
      {
        v12 = *(const char **)(v8 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v12,
      0xAu,
      0x1Eu,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a2,
      LOBYTE(v9.SystemState) - 1,
      v7,
      v11,
      v12);
  }
  if ( *(_BYTE *)(a2 + 65) )
  {
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  }
  v13 = *(_DWORD *)(a2 + 48);
  if ( v13 < 0 )
  {
    ACPIInternalDecrementIrpReferenceCount(v8);
    return (unsigned int)v13;
  }
  else if ( v9.SystemState != PowerSystemWorking && _bittest64((const signed __int64 *)(v8 + 1120), 0x24u) )
  {
    if ( a3 )
    {
      a3(v8, a2, (unsigned int)v13);
    }
    return 3221225494LL;
  }
  else
  {
    if ( (unsigned int)(v10 - 4) <= 1 || (v14 = 0, v10 == 6) )
    {
      v14 = 1;
    }
    return ACPIDeviceInitializePowerRequest(v8, v9, 0LL, a3, a2, v10, 0, 8 * v14);
  }
}
