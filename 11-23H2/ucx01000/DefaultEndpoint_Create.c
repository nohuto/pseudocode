/*
 * XREFs of DefaultEndpoint_Create @ 0x1C0009290
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_Delete @ 0x1C0002020 (Endpoint_Delete.c)
 *     Etw_UcxEndpointCreate @ 0x1C0009728 (Etw_UcxEndpointCreate.c)
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022C40 (memset.c)
 */

__int64 __fastcall DefaultEndpoint_Create(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rdi
  int v10; // edx
  int v11; // ebx
  int v12; // edx
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  _QWORD v19[20]; // [rsp+30h] [rbp-B8h] BYREF

  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C002A8C0);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 24) + 40LL);
  memset(v19, 0, sizeof(v19));
  v19[0] = 0x274697045LL;
  v19[1] = a2;
  LODWORD(v19[2]) = 1;
  LOBYTE(v19[18]) = 1;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(v8 + 200))(v9, a2, a3, v19);
  if ( v11 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v19[5],
            off_1C002AA88);
    if ( *(_QWORD *)(v13 + 16) )
    {
      v15 = v19[5];
      *a4 = v19[5];
      v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v15,
              off_1C002AA88);
      Etw_UcxEndpointCreate(v17, v16);
      return (unsigned int)v11;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        2,
        11,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        v13);
    }
    v11 = -1073741595;
    if ( *(_BYTE *)(*(_QWORD *)(v13 + 64) + 1017LL) )
      __debugbreak();
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      4,
      10,
      (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
      v11);
  }
  v14 = v19[5];
  *a4 = 0LL;
  if ( v14 )
    Endpoint_Delete(a1, a2, v14);
  return (unsigned int)v11;
}
