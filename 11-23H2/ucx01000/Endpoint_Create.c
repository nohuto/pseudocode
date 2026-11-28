/*
 * XREFs of Endpoint_Create @ 0x1C0009480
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

__int64 __fastcall Endpoint_Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int8 *a5,
        _QWORD *a6)
{
  __int64 v10; // rdi
  __int64 v11; // r12
  int v12; // ecx
  char v13; // dl
  int v14; // eax
  int v15; // eax
  int v16; // edx
  unsigned int v17; // edi
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  int v25; // eax
  __int64 v26; // r8
  _QWORD v27[20]; // [rsp+48h] [rbp-79h] BYREF

  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_1C002A8C0);
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 24) + 40LL);
  memset(v27, 0, sizeof(v27));
  v12 = 3;
  v13 = *(_BYTE *)(a3 + 3) & 3;
  LODWORD(v27[0]) = 1953067077;
  v27[1] = a2;
  if ( v13 != 1 )
  {
    if ( v13 == 2 )
    {
      v12 = 2;
    }
    else
    {
      v25 = 1;
      if ( v13 == 3 )
        v25 = 4;
      v12 = v25;
    }
  }
  v14 = HIDWORD(v27[0]);
  if ( !*(_WORD *)(a3 + 4) )
    v14 = 1;
  LODWORD(v27[2]) = v12;
  HIDWORD(v27[0]) = v14;
  HIDWORD(v27[2]) = *(_DWORD *)a3;
  LOWORD(v27[3]) = *(_WORD *)(a3 + 4);
  BYTE2(v27[3]) = *(_BYTE *)(a3 + 6);
  LOBYTE(v27[18]) = 1;
  if ( a5 )
  {
    *(_DWORD *)((char *)&v27[3] + 3) = *(_DWORD *)a5;
    *(_WORD *)((char *)&v27[3] + 7) = *((_WORD *)a5 + 2);
    if ( v13 == 1 && (a5[3] & 0x80u) != 0 )
      *(_QWORD *)((char *)&v27[18] + 1) = *(_QWORD *)&a5[*a5];
  }
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned __int8 *, _QWORD *))(v10 + 208))(
          v11,
          a2,
          a3,
          a4,
          a5,
          v27);
  v17 = v15;
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        4,
        12,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        v15);
    }
  }
  else
  {
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v27[5],
            off_1C002AA88);
    v20 = v18;
    if ( *(_QWORD *)(v18 + 16) )
    {
      KeInitializeSpinLock((PKSPIN_LOCK)(v18 + 768));
      v21 = v27[5];
      *a6 = v27[5];
      v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v21,
              off_1C002AA88);
      Etw_UcxEndpointCreate(v23, v22);
      return v17;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v19) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v19,
        2,
        13,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        v18);
    }
    v17 = -1073741595;
    if ( *(_BYTE *)(*(_QWORD *)(v20 + 64) + 1017LL) )
      __debugbreak();
  }
  v26 = v27[5];
  *a6 = 0LL;
  if ( v26 )
    Endpoint_Delete(a1, a2, v26);
  return v17;
}
