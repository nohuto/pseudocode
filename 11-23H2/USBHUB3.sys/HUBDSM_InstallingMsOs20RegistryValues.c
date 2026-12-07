/*
 * XREFs of HUBDSM_InstallingMsOs20RegistryValues
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBMISC_ParseAndInstallMsOs20RegistryValueDescriptors
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDSM_InstallingMsOs20RegistryValues(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // rax
  _DEVICE_OBJECT *v5; // rax
  NTSTATUS v6; // eax
  __int64 Size; // [rsp+28h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 960);
  v3 = 4077;
  if ( !HUBMISC_ParseAndInstallMsOs20RegistryValueDescriptors(
          v2,
          a2,
          *(unsigned __int16 **)(v2 + 2488),
          *(_QWORD *)(v2 + 2488) + *(unsigned __int16 *)(*(_QWORD *)(v2 + 2488) + 8LL)) )
  {
    v3 = 4065;
  }
  if ( (*(_DWORD *)(v2 + 2464) & 0x100) != 0 )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
           WdfDriverGlobals,
           *(_QWORD *)(v2 + 16));
    v5 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 264))(
                             WdfDriverGlobals,
                             v4);
    v6 = IoSetDevicePropertyData(v5, &DEVPKEY_Device_ModelId, 0, 0, 0xDu, 0x10u, (PVOID)(*(_QWORD *)(v2 + 2512) + 4LL));
    if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Size) = v6;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v2 + 8) + 1432LL),
        2u,
        5u,
        0x55u,
        &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
        Size);
    }
  }
  return v3;
}
