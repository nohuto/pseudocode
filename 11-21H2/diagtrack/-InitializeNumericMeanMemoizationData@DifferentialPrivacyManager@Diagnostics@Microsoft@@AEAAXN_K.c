/*
 * XREFs of ?InitializeNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUNumericMeanMemoizationData@23@@Z @ 0x180162F98
 * Callers:
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x18027BA1C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U2@U1@U1@U2@U2@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3333AEBU?$_tlgWrapperByVal@$00@@43344AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x18000D750 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U2@U1@U1@U2@U2@U-$_tlgWra.c)
 *     ??$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z @ 0x18016324C (--$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180163338 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     exp @ 0x18017A220 (exp.c)
 */

void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::InitializeNumericMeanMemoizationData(
        Microsoft::Diagnostics::DifferentialPrivacyManager *this,
        double a2,
        __int64 a3,
        struct Microsoft::Diagnostics::NumericMeanMemoizationData *a4)
{
  double v6; // xmm11_8
  double v7; // xmm0_8
  double v8; // xmm6_8
  double v9; // xmm10_8
  double v10; // xmm9_8
  double v11; // xmm0_8
  double v12; // xmm10_8
  double v13; // xmm12_8
  int v14; // r15d
  int v15; // edi
  unsigned __int8 i; // bl
  double v17; // xmm0_8
  unsigned __int8 v18; // cl
  unsigned __int8 j; // si
  double v20; // xmm6_8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // [rsp+98h] [rbp-80h] BYREF
  int v25; // [rsp+9Ch] [rbp-7Ch] BYREF
  double v26; // [rsp+A0h] [rbp-78h] BYREF
  double UniformDistributionRandomFloatIn; // [rsp+A8h] [rbp-70h] BYREF
  double v28; // [rsp+B0h] [rbp-68h] BYREF
  double v29; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v32[16]; // [rsp+D0h] [rbp-48h] BYREF
  Microsoft::Diagnostics::DifferentialPrivacyManager *v33; // [rsp+188h] [rbp+70h] BYREF
  bool v34; // [rsp+190h] [rbp+78h] BYREF
  double v35; // [rsp+198h] [rbp+80h] BYREF
  double v36; // [rsp+1A0h] [rbp+88h] BYREF

  v33 = this;
  *((double *)a4 + 4) = a2;
  *((_QWORD *)a4 + 2) = a3;
  UniformDistributionRandomFloatIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>();
  v6 = UniformDistributionRandomFloatIn;
  v7 = exp(a2);
  v8 = v7 + 1.0;
  v9 = v7;
  v10 = 1.0 / (v7 + 1.0);
  v26 = v10;
  v11 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>();
  v12 = v9 / v8;
  v36 = v11;
  v13 = v11;
  v35 = v12;
  *(_BYTE *)a4 = 1.0 / v8 > UniformDistributionRandomFloatIn;
  *((_BYTE *)a4 + 1) = v12 > v11;
  v14 = 0;
  *((_QWORD *)a4 + 1) = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
                          0LL,
                          a3);
  v15 = 0;
  for ( i = 0; i < 0x1Fu; ++i )
  {
    v17 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>();
    v18 = i;
    v14 |= (v10 > v17) << v18;
  }
  for ( j = 0; j < 0x1Fu; ++j )
  {
    if ( ((1 << j) & v14) == 0 )
    {
      v20 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>();
      if ( 1.0 / exp(a2 + a2) <= v20 )
        continue;
    }
    v15 |= 1 << j;
  }
  *((_DWORD *)a4 + 6) = v14;
  *((_DWORD *)a4 + 7) = v15;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
  {
    LOBYTE(v33) = *((_BYTE *)a4 + 1);
    v28 = v35;
    v29 = v36;
    LOBYTE(v35) = *(_BYTE *)a4;
    v30 = *((_QWORD *)a4 + 1);
    v31 = *((_QWORD *)a4 + 4);
    v32[0] = *((_QWORD *)a4 + 2);
    v24 = v15;
    v25 = v14;
    v34 = v12 > v13;
    LOBYTE(v36) = v10 > v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v21,
      byte_1803AD679,
      v22,
      v23,
      (__int64)v32,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&UniformDistributionRandomFloatIn,
      (__int64)&v26,
      (__int64)&v36,
      (__int64)&v35,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v25,
      (__int64)&v24);
  }
}
