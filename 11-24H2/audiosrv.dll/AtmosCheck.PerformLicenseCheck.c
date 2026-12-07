/*
 * XREFs of ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 * Callers:
 *     ?Initialize@AtmosCheck@@QEAAJW4AtmosRegistration@@PEAVIAtmosCodecsStatusChangedCallback@@@Z
 *     ?StaticAtmosRefreshTimerCallback@AtmosCheck@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?StaticClientAtmosCheckEventFired@AtmosCheck@@SAXPEAXE@Z
 *     ?StaticGracePeriodExpiredFired@AtmosCheck@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     _lambda_258225dc8149c13e7939fe27cb58df84_::operator()
 *     _lambda_4b83e9437b96155985333cc285680e47_::operator()
 *     _lambda_a1e2af064512ab595b6fc969e4a2f551_::operator()
 *     _lambda_a3cf519346a8d4f907321bed094fb21f_::operator()
 *     _lambda_a690aab3807d9920b51b561e01094d9a_::operator()
 *     _lambda_aefffa457e6cbf72f80c2103c2bda860_::operator()
 *     _lambda_bc3032ee7abc4c4e315774e366e0852a_::operator()
 *     std::_Func_impl_no_alloc__lambda_b6b344f51bd20fdb0c730f08461ce397__void_::_Do_call
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??0?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCEndpointCharacteristics@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsLicenseEvaluationRequired@AtmosCheck@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 *     ?TraceResult@AtmosCheck@@AEAAXJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0b797c3ec2b40741812a9b93d57ea05e___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AtmosCheck::PerformLicenseCheck(AtmosCheck *this, char a2)
{
  HRESULT ApartmentType; // eax
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ecx
  AtmosCheck *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // edi
  int v11; // eax
  APTTYPEQUALIFIER pAptQualifier; // [rsp+20h] [rbp-50h] BYREF
  __m128i si128; // [rsp+28h] [rbp-48h] BYREF
  int v15; // [rsp+38h] [rbp-38h]
  int v16; // [rsp+3Ch] [rbp-34h]
  int v17; // [rsp+40h] [rbp-30h]
  __int64 v18[4]; // [rsp+48h] [rbp-28h] BYREF
  char v19; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  bool v21; // [rsp+90h] [rbp+20h] BYREF
  int v22; // [rsp+A0h] [rbp+30h] BYREF
  APTTYPE pAptType; // [rsp+A8h] [rbp+38h] BYREF

  v22 = 0;
  pAptType = APTTYPE_MTA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v15 = -2147023728;
  v16 = -2147023728;
  v17 = -2147023728;
  v21 = 0;
  if ( !*((_BYTE *)this + 96) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1386LL,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_BYTE *)this + 904) )
  {
    if ( (unsigned int)CallbackContext > 5 )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)this,
        byte_1801AC1CE);
    }
    return 0LL;
  }
  if ( !AtmosCheck::IsLicenseEvaluationRequired(this) )
  {
    return 0LL;
  }
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  if ( ApartmentType < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1435LL,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)(unsigned int)ApartmentType);
  }
  (*(void (__fastcall **)(AtmosCheck *))(*(_QWORD *)this + 8LL))(this);
  wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>(
    v18,
    (__int64)this);
  v18[1] = (__int64)&si128;
  v18[2] = (__int64)&v22;
  v18[3] = (__int64)&v21;
  v19 = a2;
  CurrentThreadId = GetCurrentThreadId();
  v6 = 0;
  if ( pAptType == APTTYPE_MTA )
  {
    v6 = 4;
  }
  Windows::Internal::ComTaskPool::QueueTask__lambda_0b797c3ec2b40741812a9b93d57ea05e___(
    v6,
    4LL,
    CurrentThreadId,
    (__int64)v18);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v18);
  (*(void (__fastcall **)(AtmosCheck *))(*(_QWORD *)this + 16LL))(this);
  v10 = v22;
  if ( v22 >= 0 )
  {
    if ( a2 )
    {
      if ( v21 || (v11 = *((_DWORD *)this + 55), v11 == 8) || v11 == 3 )
      {
        if ( *((_QWORD *)this + 5) )
        {
          AtmosCheck::Trace(v7, "Calling AtmosCodecsStatusChanged callback", 0LL, v9);
          (***((void (__fastcall ****)(_QWORD))this + 5))(*((_QWORD *)this + 5));
          v10 = v22;
        }
      }
    }
  }
  LOBYTE(v8) = v21;
  AtmosCheck::TraceResult(this, v10, v8);
  *((_DWORD *)this + 55) = 7;
  return v10;
}
