/*
 * XREFs of HUBREG_QueryExtPropDescSemaphoreInDeviceHardwareKey
 * Callers:
 *     HUBDSM_CheckingIfMSOSExtendedPropertyDescriptorShouldBeQueried
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 */

int __fastcall HUBREG_QueryExtPropDescSemaphoreInDeviceHardwareKey(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  USHORT v4; // r9
  int v5; // eax
  int v6; // eax
  char v8[8]; // [rsp+28h] [rbp-18h]
  char v9[8]; // [rsp+28h] [rbp-18h]
  char v10[8]; // [rsp+28h] [rbp-18h]
  int v11; // [rsp+70h] [rbp+30h] BYREF
  int v12; // [rsp+78h] [rbp+38h] BYREF
  int v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  v13 = 0;
  v11 = 0;
  v12 = 0;
  v14 = 0LL;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 16));
  LODWORD(v3) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 384))(
                  WdfDriverGlobals,
                  v2,
                  1LL,
                  131097LL,
                  0LL,
                  &v14);
  if ( (int)v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_23;
    }
    v4 = 81;
    goto LABEL_22;
  }
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
         WdfDriverGlobals,
         v14,
         &g_RevisionId,
         4LL,
         &v11,
         0LL,
         0LL);
  if ( (int)(v5 + 0x80000000) >= 0
    && v5 != -1073741772
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v9 = v5;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      0x52u,
      &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
      *(_QWORD *)v9);
  }
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
         WdfDriverGlobals,
         v14,
         &g_VendorRevision,
         4LL,
         &v12,
         0LL,
         0LL);
  if ( ((v6 + 0x80000000) & 0x80000000) == 0
    && v6 != -1073741772
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = v6;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      0x53u,
      &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
      *(_QWORD *)v10);
  }
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1632), 0xFFFFFDFF);
  LODWORD(v3) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
                  WdfDriverGlobals,
                  v14,
                  L"(*",
                  4LL,
                  &v13,
                  0LL,
                  0LL);
  if ( (int)v3 < 0 )
  {
    if ( (_DWORD)v3 != -1073741772 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = 84;
LABEL_22:
      *(_DWORD *)v8 = v3;
      LODWORD(v3) = WPP_RECORDER_SF_d(
                      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
                      2u,
                      5u,
                      v4,
                      &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
                      *(_QWORD *)v8);
    }
  }
  else
  {
    LODWORD(v3) = *(unsigned __int16 *)(a1 + 2000);
    if ( v11 == (_DWORD)v3 )
    {
      if ( (LODWORD(v3) = *(_DWORD *)(a1 + 2464) & 0x400, !(_DWORD)v3) && !v12
        || (_DWORD)v3 && (v3 = *(_QWORD *)(a1 + 2528), v12 == *(unsigned __int16 *)(v3 + 4)) )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 1632), 0x200u);
      }
    }
  }
LABEL_23:
  if ( v14 )
  {
    LODWORD(v3) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  return v3;
}
