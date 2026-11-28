/*
 * XREFs of ?_IsTabtipTypeEnabledForSession@CServiceModule@@IEBA_NPEAVCPenSession@@W4Id@@@Z @ 0x180028DF4
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180013A90 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x18002A5D8 (-_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333@Z @ 0x18000158C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEB.c)
 *     _tlgKeywordOn @ 0x18000EEB0 (_tlgKeywordOn.c)
 *     ?GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z @ 0x180010F40 (-GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z.c)
 *     ?GetManualOverride@@YAKXZ @ 0x180011FF0 (-GetManualOverride@@YAKXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002BA04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_N.c)
 *     __security_check_cookie @ 0x180037370 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CServiceModule::_IsTabtipTypeEnabledForSession(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r15
  int SystemMetrics; // eax
  CPenProcessInfo *v7; // rbx
  int ManualOverride; // eax
  int ModifiedManualOverride; // eax
  bool v10; // zf
  bool v11; // bl
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  BOOL v16; // [rsp+50h] [rbp-9h] BYREF
  int v17; // [rsp+54h] [rbp-5h] BYREF
  int v18; // [rsp+58h] [rbp-1h] BYREF
  int v19; // [rsp+5Ch] [rbp+3h] BYREF
  int v20; // [rsp+60h] [rbp+7h] BYREF
  _DWORD v21[4]; // [rsp+68h] [rbp+Fh] BYREF
  int v22; // [rsp+78h] [rbp+1Fh]

  v3 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  SystemMetrics = GetSystemMetrics(67);
  v7 = *(CPenProcessInfo **)(a1 + 8 * v3 + 576);
  v21[3] = *(_DWORD *)(a1 + 84);
  v21[2] = SystemMetrics != 0;
  ManualOverride = GetManualOverride();
  ModifiedManualOverride = CPenProcessInfo::GetModifiedManualOverride(v7, ManualOverride);
  v10 = *(_BYTE *)(a2 + 16) == 0;
  v21[1] = ModifiedManualOverride;
  if ( v10 )
  {
    v10 = *(_BYTE *)(a1 + 80) == 0;
    v22 = *(_DWORD *)(a1 + 92);
    v21[0] = !v10 || *(_BYTE *)(a1 + 81);
  }
  else
  {
    v21[0] = *(unsigned __int8 *)(a2 + 17);
    v22 = *(_BYTE *)(a2 + 17) != 0;
  }
  v11 = (*(unsigned int (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 8 * v3 + 576) + 8LL))(
          *(_QWORD *)(a1 + 8 * v3 + 576),
          v21) != 0;
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v16 = v11;
    v17 = v21[0];
    v18 = *(unsigned __int8 *)(a2 + 16);
    v20 = *(_DWORD *)(a2 + 12);
    v19 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v12,
      byte_180042D69,
      v13,
      v14,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16);
  }
  return v11;
}
