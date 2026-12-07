/*
 * XREFs of DmaEnabler_Create
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     XilRegister_ReadUlong
 */

__int64 __fastcall DmaEnabler_Create(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // rcx
  int v7; // ebx
  int v8; // esi
  unsigned __int64 v9; // rax
  unsigned int v10; // r15d
  __int64 v11; // rbx
  int v13; // [rsp+28h] [rbp-61h]
  __int128 v14; // [rsp+30h] [rbp-59h] BYREF
  __int128 v15; // [rsp+40h] [rbp-49h]
  __int128 v16; // [rsp+50h] [rbp-39h]
  void *v17; // [rsp+60h] [rbp-29h]
  _QWORD v18[10]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v19; // [rsp+F8h] [rbp+6Fh] BYREF

  v19 = 0LL;
  v4 = *(_QWORD *)(a2 + 88);
  *(_QWORD *)&v15 = 0LL;
  v17 = off_1C0065018;
  v14 = 0LL;
  LODWORD(v14) = 56;
  v16 = 0LL;
  *((_QWORD *)&v15 + 1) = 0x100000001LL;
  if ( (_mm_srli_si128(*(__m128i *)(*(_QWORD *)(v4 + 8) + 336LL), 8).m128i_u64[0] & 0x80000) != 0 )
  {
    v7 = 0;
  }
  else
  {
    v7 = XilRegister_ReadUlong(v4, (unsigned int *)(*(_QWORD *)(v4 + 24) + 16LL)) & 1;
  }
  memset(v18, 0, sizeof(v18));
  LODWORD(v18[0]) = 80;
  HIDWORD(v18[0]) = v7 + 5;
  LODWORD(v18[9]) = 1;
  HIDWORD(v18[8]) = 3;
  v18[1] = 16776704LL;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int128 *, __int64 *))(WdfFunctions_01023
                                                                                                + 752))(
         WdfDriverGlobals,
         a1,
         v18,
         &v14,
         &v19);
  if ( v8 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 3072))(
           WdfDriverGlobals,
           v19,
           0LL);
    v10 = v9;
    if ( v9 > 0xFFFE00 )
    {
      v10 = 16776704;
    }
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
            WdfDriverGlobals,
            v19,
            off_1C0065018);
    *(_QWORD *)v11 = v19;
    *(_QWORD *)(v11 + 8) = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a2 + 72),
        4u,
        0x12u,
        0xBu,
        (LPGUID)&WPP_04b707390cf73fa06bfe0db05fea1528_Traceguids,
        v19,
        v14,
        v15,
        v16,
        v17);
    }
    *(_QWORD *)(v11 + 24) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 3080))(
                              WdfDriverGlobals,
                              v19,
                              0LL);
    *(_DWORD *)(v11 + 16) = v10;
    *(_DWORD *)(v11 + 20) = (v10 >> 12) + ((v10 & 0xFFF) != 0) + 1;
    *a3 = v11;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v13 = v8;
    WPP_RECORDER_SF_d(
      *(PVOID *)(a2 + 72),
      2u,
      0x12u,
      0xAu,
      (LPGUID)&WPP_04b707390cf73fa06bfe0db05fea1528_Traceguids,
      v13,
      v14,
      v15,
      v16,
      v17);
  }
  return (unsigned int)v8;
}
