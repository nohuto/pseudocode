/*
 * XREFs of ?InitializeDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUDomainDistributionMemoizationData@23@@Z @ 0x1802B3DB4
 * Callers:
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802B4110 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33333AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000D094 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z @ 0x1801186E0 (--$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180154164 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     exp @ 0x180169300 (exp.c)
 */

void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::InitializeDomainDistributionMemoizationData(
        Microsoft::Diagnostics::DifferentialPrivacyManager *this,
        double a2,
        __int64 a3,
        struct Microsoft::Diagnostics::DomainDistributionMemoizationData *a4)
{
  double v6; // xmm6_8
  double v7; // xmm0_8
  unsigned __int64 v8; // rcx
  double v9; // xmm6_8
  double v10; // xmm6_8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  double v14; // [rsp+68h] [rbp-9h] BYREF
  __int64 v15; // [rsp+70h] [rbp-1h] BYREF
  _QWORD v16[8]; // [rsp+78h] [rbp+7h] BYREF
  Microsoft::Diagnostics::DifferentialPrivacyManager *v17; // [rsp+D8h] [rbp+67h] BYREF
  double v18; // [rsp+E0h] [rbp+6Fh] BYREF
  double UniformDistributionRandomFloatIn; // [rsp+E8h] [rbp+77h] BYREF
  __int64 v20; // [rsp+F0h] [rbp+7Fh] BYREF

  v17 = this;
  *((double *)a4 + 4) = a2;
  *((_QWORD *)a4 + 1) = a3;
  *(_QWORD *)a4 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
                    1LL,
                    a3);
  if ( a3 < 0 )
    v6 = (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1)) + (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1));
  else
    v6 = (double)(int)a3;
  v7 = exp(a2);
  v8 = 0LL;
  v9 = v6 / (v7 + 1.0);
  if ( v9 >= 9.223372036854776e18 )
  {
    v9 = v9 - 9.223372036854776e18;
    if ( v9 < 9.223372036854776e18 )
      v8 = 0x8000000000000000uLL;
  }
  *((_QWORD *)a4 + 2) = v8 + (unsigned int)(int)v9;
  UniformDistributionRandomFloatIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>(
                                       0.0,
                                       1.0);
  v10 = UniformDistributionRandomFloatIn;
  v18 = 1.0 / exp(a2 + a2);
  *((_BYTE *)a4 + 24) = v18 >= v10;
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
  {
    v20 = *((_QWORD *)a4 + 2);
    v14 = *(double *)a4;
    v15 = *((_QWORD *)a4 + 4);
    v16[0] = *((_QWORD *)a4 + 1);
    LOBYTE(v17) = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v11,
      (int)&unk_1803F748F,
      v12,
      v13,
      (__int64)v16,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v20,
      (__int64)&UniformDistributionRandomFloatIn,
      (__int64)&v18,
      (__int64)&v17);
  }
}
