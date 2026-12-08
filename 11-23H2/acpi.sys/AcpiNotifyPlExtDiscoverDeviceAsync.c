/*
 * XREFs of AcpiNotifyPlExtDiscoverDeviceAsync
 * Callers:
 *     ACPIAmliPreDefinedRootObjectsNotifyPepDiscoverDevice
 *     ACPIBuildProcessDevicePhasePep
 *     ACPIBuildProcessPowerResourcePhasePep
 *     ACPIBuildProcessRunMethodPhaseCheckPep
 *     ACPIBuildProcessThermalZonePep
 *     ACPIRootDeviceNotifyPepDiscoverDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIAmliBuildObjectPathnameUnicode
 *     AcpiCreateDiscoveryDeleteParameters
 *     AcpiNotifyDiscoverDeleteMainCompletion
 *     AMLIDereferenceHandleEx
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall AcpiNotifyPlExtDiscoverDeviceAsync(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  PVOID v3; // rsi
  char v4; // r14
  void *v5; // rdi
  int v9; // ebx
  _QWORD *Pool2; // rax
  __int128 v11; // xmm0
  _BYTE *v12; // rsi
  PVOID P[2]; // [rsp+40h] [rbp-38h] BYREF
  PVOID v15; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v15 = 0LL;
  *(_OWORD *)P = 0LL;
  if ( !qword_1C006EC88 || !(*((unsigned __int8 (**)(void))&xmmword_1C006EC90 + 1))() )
  {
    v9 = 0;
LABEL_19:
    if ( P[1] )
    {
      ExFreePoolWithTag(P[1], 'SpcA');
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'NpcA');
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'NpcA');
    }
    if ( v9 < 0 && v4 )
    {
      AMLIDereferenceHandleEx(a1);
    }
    return (unsigned int)v9;
  }
  v9 = ACPIAmliBuildObjectPathnameUnicode((__int64 *)a1, (UNICODE_STRING *)P, 1);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x13u,
        0xBu,
        (LPGUID)&WPP_6b96f8ebb13c3b7665ec42abfcbc7cd5_Traceguids,
        a1,
        v9);
    }
    goto LABEL_19;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'NpcA');
  v5 = Pool2;
  if ( !Pool2 )
  {
    v9 = -1073741670;
    goto LABEL_19;
  }
  v11 = *(_OWORD *)P;
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  *(_OWORD *)(Pool2 + 7) = v11;
  Pool2[5] = a2;
  Pool2[6] = a3;
  dword_1C006F938 = 0;
  pszDest[0] = 0;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement(a1 + 2);
  }
  v4 = 1;
  Pool2[2] = a1;
  v9 = AcpiCreateDiscoveryDeleteParameters(Pool2, 1, &v15);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x13u,
        0xCu,
        (LPGUID)&WPP_6b96f8ebb13c3b7665ec42abfcbc7cd5_Traceguids,
        a1,
        v9);
    }
    v3 = v15;
    goto LABEL_19;
  }
  v12 = v15;
  v9 = ((__int64 (__fastcall *)(PVOID))xmmword_1C006EC90)(v15);
  if ( v9 != 259 )
  {
    AcpiNotifyDiscoverDeleteMainCompletion(v12);
    v9 = 259;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0xDu,
      (LPGUID)&WPP_6b96f8ebb13c3b7665ec42abfcbc7cd5_Traceguids,
      a1,
      v9);
  }
  return (unsigned int)v9;
}
