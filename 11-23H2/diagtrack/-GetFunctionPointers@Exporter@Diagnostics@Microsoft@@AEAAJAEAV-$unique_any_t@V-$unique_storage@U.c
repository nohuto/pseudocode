/*
 * XREFs of ?GetFunctionPointers@Exporter@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1802AF128
 * Callers:
 *     ?Load@Exporter@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802AF3D0 (-Load@Exporter@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x1800035F0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180132C84 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Exporter::GetFunctionPointers(_QWORD *a1, HMODULE *a2)
{
  FARPROC ProcAddress; // rax
  const char *v5; // r9
  __int64 v6; // rdx
  int v8; // eax
  unsigned int v9; // esi
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // r9
  FARPROC v13; // rax
  FARPROC v14; // rax
  FARPROC v15; // rax
  FARPROC v16; // rax
  FARPROC v17; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v19; // [rsp+50h] [rbp+8h] BYREF
  int v20; // [rsp+58h] [rbp+10h] BYREF
  int v21; // [rsp+60h] [rbp+18h] BYREF

  ProcAddress = GetProcAddress(*a2, "UtcExporterGetApiContractVersion");
  a1[15] = ProcAddress;
  if ( !ProcAddress )
  {
    v6 = 92LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
             v5);
  }
  v19 = 0;
  v8 = ((__int64 (__fastcall *)(int *))ProcAddress)(&v19);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
    {
      v21 = v19;
      v20 = 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v10,
        (int)&unk_1803F69E9,
        v11,
        v12,
        (__int64)&v21,
        (__int64)&v20);
    }
    if ( v19 )
    {
      v13 = GetProcAddress(*a2, "UtcExporterInitialize");
      a1[16] = v13;
      if ( !v13 )
      {
        v6 = 108LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v6,
                 (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
                 v5);
      }
      v14 = GetProcAddress(*a2, "UtcExporterUninitialize");
      a1[17] = v14;
      if ( !v14 )
      {
        v6 = 111LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v6,
                 (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
                 v5);
      }
      v15 = GetProcAddress(*a2, "UtcExporterShouldExportEvent");
      a1[18] = v15;
      if ( !v15 )
      {
        v6 = 114LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v6,
                 (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
                 v5);
      }
      v16 = GetProcAddress(*a2, "UtcExporterReceiveEvent");
      a1[19] = v16;
      if ( !v16 )
      {
        v6 = 117LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v6,
                 (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
                 v5);
      }
      v17 = GetProcAddress(*a2, "UtcExporterGetEtwConfig");
      a1[20] = v17;
      if ( !v17 )
      {
        v6 = 120LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v6,
                 (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
                 v5);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x68,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
        (const char *)0x80070666LL);
      return 2147944038LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
}
