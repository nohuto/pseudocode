/*
 * XREFs of LdrpGetShimEngineInterface
 * Callers:
 *     LdrInitShimEngineDynamic
 *     LdrpGetProcApphelpCheckModule
 *     LdrpInitShimEngine
 * Callees:
 *     LdrGetProcedureAddressEx
 *     LdrpLogInternal
 *     LdrProtectMrdata
 *     LdrUnloadDll
 *     RtlInitAnsiString
 */

__int64 LdrpGetShimEngineInterface()
{
  NTSTATUS v0; // ebx
  _STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  PVOID v3; // [rsp+40h] [rbp-40h] BYREF
  PVOID v4; // [rsp+48h] [rbp-38h] BYREF
  PVOID v5; // [rsp+50h] [rbp-30h] BYREF
  PVOID v6; // [rsp+58h] [rbp-28h] BYREF
  PVOID v7; // [rsp+60h] [rbp-20h] BYREF
  PVOID v8; // [rsp+68h] [rbp-18h] BYREF
  PVOID v9; // [rsp+70h] [rbp-10h] BYREF
  PVOID v10; // [rsp+78h] [rbp-8h] BYREF
  PVOID ProcedureAddress; // [rsp+A0h] [rbp+20h] BYREF
  PVOID v12; // [rsp+A8h] [rbp+28h] BYREF
  PVOID v13; // [rsp+B0h] [rbp+30h] BYREF
  PVOID v14; // [rsp+B8h] [rbp+38h] BYREF

  RtlInitAnsiString(&DestinationString, "SE_InitializeEngine");
  v0 = LdrGetProcedureAddressEx(g_pShimEngineModule, &DestinationString, 0, &ProcedureAddress, 0);
  if ( v0 < 0 )
  {
    goto LABEL_15;
  }
  RtlInitAnsiString(&DestinationString, "SE_ShimDllLoaded");
  v0 = LdrGetProcedureAddressEx(g_pShimEngineModule, &DestinationString, 0, &v12, 0);
  if ( v0 < 0 )
  {
    goto LABEL_15;
  }
  RtlInitAnsiString(&DestinationString, "SE_InstallBeforeInit");
  v0 = LdrGetProcedureAddressEx(g_pShimEngineModule, &DestinationString, 0, &v13, 0);
  if ( v0 < 0 )
  {
    goto LABEL_15;
  }
  RtlInitAnsiString(&DestinationString, "SE_InstallAfterInit");
  v0 = LdrGetProcedureAddressEx(g_pShimEngineModule, &DestinationString, 0, &v14, 0);
  if ( v0 < 0 )
  {
    goto LABEL_15;
  }
  RtlInitAnsiString(&DestinationString, "SE_DllLoaded");
  v0 = LdrGetProcedureAddressEx(g_pShimEngineModule, &DestinationString, 0, &v3, 0);
  if ( v0 < 0 )
  {
    goto LABEL_15;
  }
  RtlInitAnsiString(&DestinationString, "SE_DllUnloaded");
  v0 = LdrGetProcedureAddressEx(g_pShimEngineModule, &DestinationString, 0, &v4, 0);
  if ( v0 < 0 )
  {
    goto LABEL_15;
  }
  RtlInitAnsiString(&DestinationString, "SE_LdrEntryRemoved");
  v0 = LdrGetProcedureAddressEx(g_pShimEngineModule, &DestinationString, 0, &v5, 0);
  if ( v0 < 0 )
  {
    goto LABEL_15;
  }
  RtlInitAnsiString(&DestinationString, "SE_ProcessDying");
  v0 = LdrGetProcedureAddressEx(g_pShimEngineModule, &DestinationString, 0, &v6, 0);
  if ( v0 < 0 )
  {
    goto LABEL_15;
  }
  RtlInitAnsiString(&DestinationString, "SE_LdrResolveDllName");
  v0 = LdrGetProcedureAddressEx(g_pShimEngineModule, &DestinationString, 0, &v8, 0);
  if ( v0 < 0
    || (RtlInitAnsiString(&DestinationString, "SE_GetProcAddressForCaller"),
        v0 = LdrGetProcedureAddressEx(g_pShimEngineModule, &DestinationString, 0, &v7, 0),
        v0 < 0)
    || (RtlInitAnsiString(&DestinationString, "ApphelpCheckModule"),
        v0 = LdrGetProcedureAddressEx(g_pShimEngineModule, &DestinationString, 0, &v9, 0),
        v0 < 0)
    || (RtlInitAnsiString(&DestinationString, "ApphelpQueryModSettingsAlloc"),
        v0 = LdrGetProcedureAddressEx(g_pShimEngineModule, &DestinationString, 0, &v10, 0),
        v0 < 0) )
  {
LABEL_15:
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      2877LL,
      "LdrpGetShimEngineInterface",
      0,
      "Could not locate procedure \"%s\" in the shim engine DLL\n",
      DestinationString.Buffer);
    g_ShimsEnabled = 0;
    LdrUnloadDll(g_pShimEngineModule);
    g_pShimEngineModule = 0LL;
  }
  else
  {
    LdrProtectMrdata(0);
    g_pfnSE_InitializeEngine = __ROR8__(
                                 (unsigned __int64)ProcedureAddress ^ SharedUserData.Cookie,
                                 SharedUserData.Cookie & 0x3F);
    g_pfnSE_ShimDllLoaded = __ROR8__((unsigned __int64)v12 ^ SharedUserData.Cookie, SharedUserData.Cookie & 0x3F);
    g_pfnSE_InstallBeforeInit = __ROR8__((unsigned __int64)v13 ^ SharedUserData.Cookie, SharedUserData.Cookie & 0x3F);
    g_pfnSE_InstallAfterInit = __ROR8__((unsigned __int64)v14 ^ SharedUserData.Cookie, SharedUserData.Cookie & 0x3F);
    g_pfnSE_DllLoaded = __ROR8__((unsigned __int64)v3 ^ SharedUserData.Cookie, SharedUserData.Cookie & 0x3F);
    g_pfnSE_DllUnloaded = __ROR8__((unsigned __int64)v4 ^ SharedUserData.Cookie, SharedUserData.Cookie & 0x3F);
    g_pfnSE_LdrEntryRemoved = __ROR8__((unsigned __int64)v5 ^ SharedUserData.Cookie, SharedUserData.Cookie & 0x3F);
    g_pfnSE_ProcessDying = __ROR8__((unsigned __int64)v6 ^ SharedUserData.Cookie, SharedUserData.Cookie & 0x3F);
    g_pfnSE_GetProcAddressForCaller = __ROR8__(
                                        (unsigned __int64)v7 ^ SharedUserData.Cookie,
                                        SharedUserData.Cookie & 0x3F);
    g_pfnSE_LdrResolveDllName = __ROR8__((unsigned __int64)v8 ^ SharedUserData.Cookie, SharedUserData.Cookie & 0x3F);
    g_pfnApphelpCheckModuleProc = __ROR8__((unsigned __int64)v9 ^ SharedUserData.Cookie, SharedUserData.Cookie & 0x3F);
    g_pfnApphelpQueryModSettingsAllocProc = __ROR8__(
                                              (unsigned __int64)v10 ^ SharedUserData.Cookie,
                                              SharedUserData.Cookie & 0x3F);
    LdrProtectMrdata(1);
  }
  return (unsigned int)v0;
}
