/*
 * XREFs of ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x18012A830
 * Callers:
 *     _lambda_5b008041e68eb2cbbbebbe830c04cc29_::operator() @ 0x18013B724 (_lambda_5b008041e68eb2cbbbebbe830c04cc29_--operator().c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801B3208 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18012AB8C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012AC1C (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18012AC70 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ??$invoke@P6AHPEAUHINSTANCE__@@@ZAEAPEAU1@@wistd@@YAH$$QEAP6AHPEAUHINSTANCE__@@@ZAEAPEAU1@@Z @ 0x18012C35C (--$invoke@P6AHPEAUHINSTANCE__@@@ZAEAPEAU1@@wistd@@YAH$$QEAP6AHPEAUHINSTANCE__@@@ZAEAPEAU1@@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801707E0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetEnergyConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z @ 0x1801B37A0 (-GetEnergyConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption(
        unsigned __int8 *a1,
        const struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *a2)
{
  HMODULE LibraryW; // rax
  HMODULE v4; // rbx
  FARPROC ProcAddress; // rdi
  const char *v6; // r9
  const char *v7; // r9
  void (*v8)(void); // r14
  const char *v9; // r9
  unsigned int v10; // edx
  unsigned int v11; // edi
  unsigned int v13[2]; // [rsp+30h] [rbp-49h] BYREF
  HMODULE v14; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v15[2]; // [rsp+40h] [rbp-39h] BYREF
  FILETIME FileTime; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v17[24]; // [rsp+58h] [rbp-21h] BYREF
  _SYSTEMTIME v18; // [rsp+70h] [rbp-9h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v15[0] = a2;
  v15[1] = a1;
  *a1 = 0;
  LibraryW = LoadLibraryW(L"srumapi.dll");
  v4 = LibraryW;
  v14 = LibraryW;
  if ( !LibraryW )
  {
LABEL_9:
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v14);
    return 0;
  }
  ProcAddress = GetProcAddress(LibraryW, "SruQueryStats");
  if ( !ProcAddress )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x4E5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v6);
  v8 = (void (*)(void))GetProcAddress(v4, "SruFreeRecordSet");
  if ( !v8 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x4E7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v7);
  FileTime = (FILETIME)*((_QWORD *)a2 + 1);
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x4EB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v9);
  GetSystemTime(&v18);
  *(_QWORD *)v13 = 0LL;
  CRPCTimeout::CRPCTimeout((CRPCTimeout *)v17, v10);
  v11 = ((__int64 (__fastcall *)(__int64, _SYSTEMTIME *, _SYSTEMTIME *, __int64))ProcAddress)(
          7LL,
          &SystemTime,
          &v18,
          2LL);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v17);
  if ( !v11 )
  {
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x512,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0xE8,
      (unsigned int)v13);
    if ( *(_QWORD *)v13 )
      v8();
    goto LABEL_9;
  }
  wil::details::in1diag3::Log_Win32(
    retaddr,
    (void *)0x50C,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
    (const char *)v11,
    (unsigned int)v13);
  if ( *(_QWORD *)v13 )
    v8();
  v14 = v4;
  v15[0] = FreeLibrary;
  wistd::invoke<int (*)(HINSTANCE__ *),HINSTANCE__ * &>(v15, &v14);
  return 0;
}
