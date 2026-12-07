/*
 * XREFs of RegisterSubspace
 * Callers:
 *     RegisterSubspaceForGenAddr
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AddSubspace
 *     FindSubspace
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall RegisterSubspace(__int64 a1, int a2, _QWORD *a3)
{
  _DWORD *Subspace; // rbx
  _DWORD *Pool2; // rax
  int v8; // edi
  __int64 v9; // rax
  __int64 v11; // [rsp+28h] [rbp-20h]
  char v12[8]; // [rsp+30h] [rbp-18h]

  Subspace = (_DWORD *)FindSubspace(a2);
  if ( Subspace )
  {
    goto LABEL_14;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB8uLL, (ULONG)1919119952);
  Subspace = Pool2;
  if ( Pool2 )
  {
    Pool2[12] = a2;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _DWORD *, __int16, __int16, _QWORD))(WdfFunctions_01015 + 1048))(
           WdfDriverGlobals,
           v9,
           &GUID_PCC_INTERFACE_STANDARD,
           Subspace + 4,
           128,
           1,
           0LL);
    if ( v8 < 0 )
    {
LABEL_9:
      ExFreePoolWithTag(Subspace, (ULONG)1919119952);
      return (unsigned int)v8;
    }
    if ( (unsigned int)(Subspace[21] - 1) <= 0x26 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v12 = 40;
        LODWORD(v11) = Subspace[21];
        WPP_RECORDER_SF_DD(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)1,
          0xAu,
          (LPGUID)&WPP_7cab4d9c26fa3e8ad6ad775de533e8a5_Traceguids,
          v11,
          *(_QWORD *)v12);
      }
      v8 = -1073741823;
      goto LABEL_9;
    }
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _DWORD *))(WdfFunctions_01015 + 2520))(
           WdfDriverGlobals,
           0LL,
           Subspace + 38);
    if ( v8 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v11) = v8;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)4,
          0xBu,
          (LPGUID)&WPP_7cab4d9c26fa3e8ad6ad775de533e8a5_Traceguids,
          v11);
      }
      goto LABEL_9;
    }
    AddSubspace(Subspace);
LABEL_14:
    v8 = 0;
    *a3 = Subspace;
    return (unsigned int)v8;
  }
  return (unsigned int)-1073741670;
}
