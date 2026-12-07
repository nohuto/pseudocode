/*
 * XREFs of ACPIRegGetTableFromSimulatorRegistryEntry
 * Callers:
 *     ACPIMapNamedTable
 * Callees:
 *     ACPIRegLocalCopyString
 *     ACPIRegReadEntireSimulatorAcpiTable
 *     OSOpenHandle
 *     OSOpenLargestSubkey
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_s
 */

bool __fastcall ACPIRegGetTableFromSimulatorRegistryEntry(const void **a1)
{
  _DWORD *v1; // rbp
  void *v2; // rbx
  bool v3; // di
  char *Pool2; // rax
  char *v6; // rsi
  char *v7; // rax
  char *v8; // rax
  int v9; // eax
  int v10; // eax
  char v12[8]; // [rsp+28h] [rbp-30h]
  void *v13; // [rsp+60h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+10h] BYREF

  v1 = *a1;
  v2 = 0LL;
  Handle = 0LL;
  v3 = 0;
  v13 = 0LL;
  if ( (AcpiOverrideAttributes & 0x10000) == 0 )
  {
    return 0;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x6AuLL, 'BpcA');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  qmemcpy(Pool2, "\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters\\Simulator\\Tables\\", 85);
  v7 = ACPIRegLocalCopyString(Pool2 + 85, (__int64)v1, 4u);
  *v7 = 92;
  v8 = ACPIRegLocalCopyString(v7 + 1, (__int64)v1 + 10, 6u);
  *v8 = 92;
  *ACPIRegLocalCopyString(v8 + 1, (__int64)(v1 + 4), 8u) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_s(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x25u,
      (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
      v6);
  }
  v9 = OSOpenHandle(v6, 0LL, &Handle);
  if ( v9 >= 0 )
  {
    v10 = OSOpenLargestSubkey(Handle, &v13, v1[6]);
    if ( v10 >= 0 )
    {
      v2 = v13;
      v3 = (int)ACPIRegReadEntireSimulatorAcpiTable(v13, a1) >= 0;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v12 = v10;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0x27u,
          (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
          *(_QWORD *)v12);
      }
      v2 = v13;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = v9;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0x26u,
      (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
      *(_QWORD *)v12);
  }
  ExFreePoolWithTag(v6, 0);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v2 )
  {
    ZwClose(v2);
  }
  return v3;
}
