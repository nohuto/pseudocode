/*
 * XREFs of ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18025D8B4
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1802A9060 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x180539ED0 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x18053A180 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x180265E54 (-_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x180267A40 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     WPP_SF_S @ 0x18026E49C (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x18026E504 (WPP_SF_SD.c)
 */

void __fastcall CDBurn_SetHardwareCompatibilityWithUDF(int a1, int a2, unsigned int a3)
{
  bool v4; // zf
  HKEY v5; // rbx
  HKEY hKey; // [rsp+30h] [rbp-238h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( _GetVolumeNameForDriveIndex(a1, v8, a3) >= 0 && (int)CCDBurn::_GetCachedDriveInfoKey(v8, &hKey, 1) >= 0 )
  {
    v4 = a2 == 0;
    v5 = hKey;
    if ( v4 )
    {
      *(_DWORD *)Data = 1;
      RegSetValueExW(hKey, L"UdfIncompatible", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          66,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"UdfIncompatible",
          Data[0]);
    }
    else
    {
      RegDeleteValueW(hKey, L"UdfIncompatible");
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          65LL,
          &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"UdfIncompatible");
    }
    RegCloseKey(v5);
  }
}
