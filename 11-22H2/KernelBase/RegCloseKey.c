/*
 * XREFs of RegCloseKey @ 0x180032040
 * Callers:
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     sub_180008EA0 @ 0x180008EA0 (sub_180008EA0.c)
 *     sub_18000AF08 @ 0x18000AF08 (sub_18000AF08.c)
 *     GetExtensionProperty @ 0x18000B0D0 (GetExtensionProperty.c)
 *     RegGetKeySecurity @ 0x18000B730 (RegGetKeySecurity.c)
 *     RegSetKeySecurity @ 0x18000B9D0 (RegSetKeySecurity.c)
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     AppXGetPackageSid @ 0x18000E4F0 (AppXGetPackageSid.c)
 *     sub_18000EC48 @ 0x18000EC48 (sub_18000EC48.c)
 *     sub_18000F160 @ 0x18000F160 (sub_18000F160.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     sub_180012C00 @ 0x180012C00 (sub_180012C00.c)
 *     sub_180016FCC @ 0x180016FCC (sub_180016FCC.c)
 *     sub_180017C00 @ 0x180017C00 (sub_180017C00.c)
 *     sub_180018A50 @ 0x180018A50 (sub_180018A50.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     sub_18001C324 @ 0x18001C324 (sub_18001C324.c)
 *     sub_18001CC14 @ 0x18001CC14 (sub_18001CC14.c)
 *     sub_18001CC94 @ 0x18001CC94 (sub_18001CC94.c)
 *     sub_18001CEC8 @ 0x18001CEC8 (sub_18001CEC8.c)
 *     sub_18002B0BC @ 0x18002B0BC (sub_18002B0BC.c)
 *     sub_18002B174 @ 0x18002B174 (sub_18002B174.c)
 *     RegOpenKeyExInternalA @ 0x18002C150 (RegOpenKeyExInternalA.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegEnumValueW @ 0x18002CE20 (RegEnumValueW.c)
 *     RegQueryValueExA @ 0x18002D9E0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002EC50 (RegEnumKeyExW.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     CloseStateContainer @ 0x180032D20 (CloseStateContainer.c)
 *     SHRegCloseUSKey @ 0x180057370 (SHRegCloseUSKey.c)
 *     RegGetValueA @ 0x180057740 (RegGetValueA.c)
 *     RegDeleteTreeW @ 0x18005E140 (RegDeleteTreeW.c)
 *     RegDeleteKeyValueA @ 0x18005ED80 (RegDeleteKeyValueA.c)
 *     RegDeleteKeyValueW @ 0x18005EF20 (RegDeleteKeyValueW.c)
 *     sub_18005EF80 @ 0x18005EF80 (sub_18005EF80.c)
 *     GetPackageVolumeSisPath @ 0x180061AD0 (GetPackageVolumeSisPath.c)
 *     RegSetKeyValueA @ 0x180068F30 (RegSetKeyValueA.c)
 *     sub_18006CDE0 @ 0x18006CDE0 (sub_18006CDE0.c)
 *     sub_18006F818 @ 0x18006F818 (sub_18006F818.c)
 *     sub_18006F844 @ 0x18006F844 (sub_18006F844.c)
 *     sub_18006F900 @ 0x18006F900 (sub_18006F900.c)
 *     GetAcceptLanguagesW_0 @ 0x180075F5C (GetAcceptLanguagesW_0.c)
 *     sub_180076C38 @ 0x180076C38 (sub_180076C38.c)
 *     RegSetKeyValueW @ 0x180077790 (RegSetKeyValueW.c)
 *     sub_180077A04 @ 0x180077A04 (sub_180077A04.c)
 *     sub_1800823EC @ 0x1800823EC (sub_1800823EC.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_1800870D4 @ 0x1800870D4 (sub_1800870D4.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x180087390 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     IsInternetESCEnabled @ 0x18008A750 (IsInternetESCEnabled.c)
 *     sub_18008B52C @ 0x18008B52C (sub_18008B52C.c)
 *     sub_1800A70C0 @ 0x1800A70C0 (sub_1800A70C0.c)
 *     sub_1800A7188 @ 0x1800A7188 (sub_1800A7188.c)
 *     sub_1800A7214 @ 0x1800A7214 (sub_1800A7214.c)
 *     sub_1800A7380 @ 0x1800A7380 (sub_1800A7380.c)
 *     sub_1800A7558 @ 0x1800A7558 (sub_1800A7558.c)
 *     sub_1800A7620 @ 0x1800A7620 (sub_1800A7620.c)
 *     EnumerateExtensionNames @ 0x1800A7E80 (EnumerateExtensionNames.c)
 *     IncrementPackageStatusVersion_0 @ 0x1800A9A2C (IncrementPackageStatusVersion_0.c)
 *     sub_1800A9F74 @ 0x1800A9F74 (sub_1800A9F74.c)
 *     SetExtensionProperty @ 0x1800AA5C0 (SetExtensionProperty.c)
 *     sub_1800AA784 @ 0x1800AA784 (sub_1800AA784.c)
 *     AddExtensionProgId @ 0x1800AA820 (AddExtensionProgId.c)
 *     sub_1800AC014 @ 0x1800AC014 (sub_1800AC014.c)
 *     RegCopyTreeW @ 0x1800AC870 (RegCopyTreeW.c)
 *     sub_1800ACAE8 @ 0x1800ACAE8 (sub_1800ACAE8.c)
 *     sub_1800B18EC @ 0x1800B18EC (sub_1800B18EC.c)
 *     sub_1800D8540 @ 0x1800D8540 (sub_1800D8540.c)
 *     sub_1800D85B4 @ 0x1800D85B4 (sub_1800D85B4.c)
 *     sub_1800D8CA8 @ 0x1800D8CA8 (sub_1800D8CA8.c)
 *     sub_1800D924C @ 0x1800D924C (sub_1800D924C.c)
 *     sub_1800D9310 @ 0x1800D9310 (sub_1800D9310.c)
 *     sub_1800DF548 @ 0x1800DF548 (sub_1800DF548.c)
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 *     sub_1800E5538 @ 0x1800E5538 (sub_1800E5538.c)
 *     sub_1800E6C14 @ 0x1800E6C14 (sub_1800E6C14.c)
 *     sub_1800E6C9C @ 0x1800E6C9C (sub_1800E6C9C.c)
 *     sub_1800EE4BC @ 0x1800EE4BC (sub_1800EE4BC.c)
 *     sub_1800F24DC @ 0x1800F24DC (sub_1800F24DC.c)
 *     sub_1800FD97A @ 0x1800FD97A (sub_1800FD97A.c)
 *     sub_1801344F8 @ 0x1801344F8 (sub_1801344F8.c)
 *     RemapPredefinedHandleInternal @ 0x18014EE40 (RemapPredefinedHandleInternal.c)
 *     sub_1801519E8 @ 0x1801519E8 (sub_1801519E8.c)
 *     sub_1801530E8 @ 0x1801530E8 (sub_1801530E8.c)
 *     sub_1801532E0 @ 0x1801532E0 (sub_1801532E0.c)
 *     sub_1801539CC @ 0x1801539CC (sub_1801539CC.c)
 *     sub_180153F30 @ 0x180153F30 (sub_180153F30.c)
 *     sub_180154218 @ 0x180154218 (sub_180154218.c)
 *     sub_1801543B8 @ 0x1801543B8 (sub_1801543B8.c)
 *     sub_1801544FC @ 0x1801544FC (sub_1801544FC.c)
 *     sub_180154654 @ 0x180154654 (sub_180154654.c)
 *     sub_180155950 @ 0x180155950 (sub_180155950.c)
 *     GetExtensionApplicationUserModelId @ 0x18015DD60 (GetExtensionApplicationUserModelId.c)
 *     sub_18015EB78 @ 0x18015EB78 (sub_18015EB78.c)
 *     sub_1801628A0 @ 0x1801628A0 (sub_1801628A0.c)
 *     sub_180162C78 @ 0x180162C78 (sub_180162C78.c)
 *     AppXGetApplicationData @ 0x180162DA0 (AppXGetApplicationData.c)
 *     sub_180163228 @ 0x180163228 (sub_180163228.c)
 *     sub_180164BDC @ 0x180164BDC (sub_180164BDC.c)
 *     sub_180165808 @ 0x180165808 (sub_180165808.c)
 *     sub_18016F518 @ 0x18016F518 (sub_18016F518.c)
 * Callees:
 *     sub_18005D6B0 @ 0x18005D6B0 (sub_18005D6B0.c)
 *     sub_18005D8E8 @ 0x18005D8E8 (sub_18005D8E8.c)
 *     sub_180076A84 @ 0x180076A84 (sub_180076A84.c)
 *     sub_1800B2770 @ 0x1800B2770 (sub_1800B2770.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)
{
  void (*v2)(void); // rax
  HANDLE v3; // rcx
  int v4; // eax
  ULONG v5; // edi
  HANDLE v7; // rsi
  _QWORD *v8; // rcx
  _QWORD *v9; // rdi
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v13; // r8
  _QWORD *v14; // rax
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF
  char EventInformation; // [rsp+58h] [rbp+10h] BYREF
  int v17; // [rsp+5Ch] [rbp+14h]

  Handle = hKey;
  if ( !hKey )
    return 6;
  if ( (unsigned __int64)(hKey + 0x20000000) <= 7 || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return sub_180076A84();
  if ( ((unsigned __int8)hKey & 1) != 0 )
  {
    if ( !(unsigned __int8)sub_1800B2770(hKey) )
      return 87;
    Handle = (HANDLE)((unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL);
    return BaseRegCloseKey(&Handle);
  }
  v2 = (void (*)(void))SbSelectProcedure(2880154539LL, 1LL, "kLsE");
  if ( v2 )
    v2();
  v3 = Handle;
  if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
  {
    if ( !(unsigned __int8)sub_1800B2770(Handle) )
      goto LABEL_16;
    v5 = PerfRegCloseKey(&Handle);
  }
  else
  {
    if ( ((unsigned __int8)Handle & 2) != 0 )
    {
      RtlRunOnceExecuteOnce(&RunOnce, InitFn, 0LL, 0LL);
      v7 = Handle;
      RtlEnterCriticalSection(&stru_180383C78);
      v8 = (_QWORD *)qword_180383CB8;
      if ( qword_180383CB8 )
      {
        do
        {
          v9 = (_QWORD *)*v8;
          v10 = (_QWORD *)v8[3];
          v11 = v10;
          if ( v10 )
          {
            while ( v7 != (HANDLE)v11[2] )
            {
              v11 = (_QWORD *)*v11;
              if ( !v11 )
                goto LABEL_23;
            }
            if ( v11 != v10 )
            {
              v13 = (_QWORD *)v11[1];
              v14 = (_QWORD *)*v11;
              if ( v13 )
                *v13 = v14;
              if ( v14 )
                v14[1] = v13;
              sub_18005D8E8(v8, v11);
            }
            v12 = (_QWORD *)*v11;
            v8[3] = *v11;
            if ( v12 )
              v12[1] = 0LL;
            sub_18005D6B0(v11);
          }
LABEL_23:
          v8 = v9;
        }
        while ( v9 );
      }
      RtlLeaveCriticalSection(&stru_180383C78);
      v3 = Handle;
    }
    v4 = NtClose(v3);
    if ( v4 >= 0 )
    {
      Handle = 0LL;
LABEL_16:
      v5 = 0;
      goto LABEL_17;
    }
    v5 = RtlNtStatusToDosError(v4);
  }
LABEL_17:
  if ( dword_180383C5C )
  {
    RtlRunOnceExecuteOnce(&stru_180383C48, sub_18014EDF0, 0LL, 0LL);
    if ( NtQueryEvent(EventHandle, EventBasicInformation, &EventInformation, 8u, 0LL) >= 0 && v17 == 1 )
    {
      NtResetEvent(EventHandle, 0LL);
      _InterlockedCompareExchange(&dword_180383C5C, 0, 1);
    }
  }
  return v5;
}
