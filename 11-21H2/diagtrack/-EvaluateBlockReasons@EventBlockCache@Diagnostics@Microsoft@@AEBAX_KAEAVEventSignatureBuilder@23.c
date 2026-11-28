/*
 * XREFs of ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$09@6@@Z @ 0x18008FE4C
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18008F870 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800016D0 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800065C8 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU_tlgWrapperBinary@@@Z @ 0x1800069C4 (--$Write@U-$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU_tlgWrapperBinary@@@Z @ 0x180006A58 (--$Write@U-$_tlgWrapperByVal@$07@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180006AEC (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180089CDC (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     _lambda_3bb0806a9cbfe71d53403b76661355c3_::operator() @ 0x180090CEC (_lambda_3bb0806a9cbfe71d53403b76661355c3_--operator().c)
 *     ?test@?$bitset@$05@std@@QEBA_N_K@Z @ 0x18012E7E0 (-test@-$bitset@$05@std@@QEBA_N_K@Z.c)
 *     ??$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$09@std@@VEventBlockReasonFlags@23@@Z @ 0x18013F3B4 (--$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAE.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventBlockCache::EvaluateBlockReasons(
        RTL_SRWLOCK *a1,
        __int64 a2,
        Microsoft::Diagnostics::EventSignatureBuilder *a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8,
        __int64 a9)
{
  RTL_SRWLOCK *v11; // rdi
  __int64 v12; // r9
  __int64 v13; // rsi
  unsigned __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 Ptr; // rcx
  _QWORD *v18; // r15
  __int64 v19; // r8
  __int64 v20; // r13
  __int64 v21; // rdx
  RTL_SRWLOCK *v22; // r12
  int v23; // ebx
  __int64 v24; // r12
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned __int8 *v28; // rdx
  int v29; // ebx
  Microsoft::Diagnostics::EventSignatureBuilder *v30; // rbx
  unsigned __int64 Signature; // r10
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  _QWORD *v35; // rdx
  _QWORD *v36; // rax
  _QWORD *v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  _QWORD v66[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v67; // [rsp+50h] [rbp-18h] BYREF
  __int16 v68; // [rsp+58h] [rbp-10h]
  unsigned __int64 v69; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v70; // [rsp+B8h] [rbp+50h]
  Microsoft::Diagnostics::EventSignatureBuilder *v71; // [rsp+C0h] [rbp+58h]
  char v72; // [rsp+C8h] [rbp+60h]

  v72 = a4;
  v71 = a3;
  v70 = a2;
  v69 = (unsigned __int64)a1;
  v11 = a1 + 2;
  AcquireSRWLockShared(a1 + 2);
  v66[1] = v11;
  v13 = a7;
  v66[0] = a7;
  v14 = 0LL;
  v15 = 0xCBF29CE484222325uLL;
  do
    v15 = 0x100000001B3LL * (*((unsigned __int8 *)&v70 + v14++) ^ (unsigned __int64)v15);
  while ( v14 < 8 );
  v16 = 2 * (v15 & (__int64)a1[9].Ptr);
  Ptr = (__int64)a1[6].Ptr;
  v18 = *(_QWORD **)(Ptr + 16 * (v15 & (__int64)a1[9].Ptr) + 8);
  v19 = 0x400000001LL;
  v20 = a9;
  if ( v18 == a1[4].Ptr )
    goto LABEL_6;
  while ( a2 != v18[2] )
  {
    if ( v18 == *(_QWORD **)(Ptr + 8 * v16) )
      goto LABEL_6;
    v18 = (_QWORD *)v18[1];
  }
  if ( !v18 )
  {
LABEL_6:
    v18 = a1[4].Ptr;
    goto LABEL_7;
  }
  if ( v18 == a1[4].Ptr )
  {
LABEL_7:
    if ( !a5 )
    {
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
      {
        v67 = *(_QWORD *)v13;
        v68 = 2 * *(_WORD *)(v13 + 8);
        a7 = 0LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperBinary>(
          v45,
          byte_18039F43C,
          v46,
          v47,
          (__int64)&a7,
          &v67);
      }
      v21 = 0LL;
LABEL_10:
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v20, v21);
      goto LABEL_14;
    }
    goto LABEL_8;
  }
  v23 = *((_DWORD *)v18 + 6);
  if ( (v23 & 2) != 0 )
  {
    if ( (unsigned int)dword_1803FB270 > 4
      && (qword_1803FB280 & 0x400000001LL) != 0
      && (qword_1803FB288 & 0x400000001LL) == qword_1803FB288 )
    {
      v67 = *(_QWORD *)a7;
      v68 = 2 * *(_WORD *)(a7 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        Ptr,
        (int)&unk_18039F542,
        0x400000001LL,
        v12,
        &v67);
    }
    Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v20, 1LL);
    v19 = 0x400000001LL;
  }
  v24 = a5;
  if ( (v23 & 1) != 0 )
  {
    if ( (unsigned int)dword_1803FB270 > 4
      && (qword_1803FB280 & 0x400000001LL) != 0
      && (qword_1803FB288 & 0x400000001LL) == qword_1803FB288 )
    {
      v67 = *(_QWORD *)v13;
      v68 = 2 * *(_WORD *)(v13 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        Ptr,
        (int)&unk_18039F481,
        0x400000001LL,
        v12,
        &v67);
    }
  }
  else
  {
    if ( a5 )
      goto LABEL_8;
    if ( (unsigned int)dword_1803FB270 > 4 && (qword_1803FB280 & 1) != 0 && (qword_1803FB288 & 1) == qword_1803FB288 )
    {
      v67 = *(_QWORD *)v13;
      v68 = 2 * *(_WORD *)(v13 + 8);
      a7 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperBinary>(
        Ptr,
        byte_18039F43C,
        0x400000001LL,
        v12,
        (__int64)&a7,
        &v67);
    }
    Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v20, 0LL);
  }
  if ( v24 )
  {
LABEL_8:
    if ( !(unsigned __int8)lambda_3bb0806a9cbfe71d53403b76661355c3_::operator()(v66, &a5, v19) )
      goto LABEL_14;
    v21 = 4LL;
    goto LABEL_10;
  }
LABEL_14:
  v22 = (RTL_SRWLOCK *)v69;
  if ( !v72 )
    goto LABEL_15;
  if ( v18 == *(_QWORD **)(v69 + 32) )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
    {
      v67 = *(_QWORD *)v13;
      v68 = 2 * *(_WORD *)(v13 + 8);
      LOBYTE(v69) = v49;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperBinary>(
        v48,
        byte_18039F4F0,
        v49,
        v50,
        (__int64)&v69,
        &v67);
    }
    goto LABEL_54;
  }
  v29 = *((_DWORD *)v18 + 6);
  if ( (v29 & 8) != 0 )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x400000001LL) )
    {
      v67 = *(_QWORD *)v13;
      v68 = 2 * *(_WORD *)(v13 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v51,
        (int)&unk_18039F4B9,
        v52,
        v53,
        &v67);
    }
    Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v20, 3LL);
  }
  if ( (v29 & 4) == 0 )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
    {
      v67 = *(_QWORD *)v13;
      v68 = 2 * *(_WORD *)(v13 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v54,
        (int)&unk_18039F3FE,
        v55,
        v56,
        &v67);
    }
LABEL_54:
    v38 = 2LL;
LABEL_50:
    Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v20, v38);
    goto LABEL_15;
  }
  v30 = v71;
  Signature = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(v71);
  v69 = Signature;
  v32 = 0LL;
  v33 = 0xCBF29CE484222325uLL;
  do
    v33 = 0x100000001B3LL * (*((unsigned __int8 *)&v69 + v32++) ^ (unsigned __int64)v33);
  while ( v32 < 8 );
  v34 = 2 * (v33 & (__int64)v22[41].Ptr);
  v35 = v22[38].Ptr;
  v36 = (_QWORD *)v35[2 * (v33 & (__int64)v22[41].Ptr) + 1];
  v37 = v22[36].Ptr;
  if ( v36 == v37 )
    goto LABEL_47;
  while ( Signature != v36[2] )
  {
    if ( v36 == (_QWORD *)v35[v34] )
      goto LABEL_47;
    v36 = (_QWORD *)v36[1];
  }
  if ( !v36 || v36 == v37 )
  {
LABEL_47:
    if ( (unsigned int)dword_1803FB270 > 4
      && (qword_1803FB280 & 0x400000001LL) != 0
      && (qword_1803FB288 & 0x400000001LL) == qword_1803FB288 )
    {
      v69 = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(v30);
      v67 = *(_QWORD *)v13;
      v68 = 2 * *(_WORD *)(v13 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
        v42,
        byte_18039F362,
        v43,
        v44,
        &v67,
        (__int64)&v69);
    }
    v38 = 5LL;
    goto LABEL_50;
  }
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x400000001LL) )
  {
    v69 = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(v30);
    v67 = *(_QWORD *)v13;
    v68 = 2 * *(_WORD *)(v13 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
      v39,
      byte_18039F31F,
      v40,
      v41,
      &v67,
      (__int64)&v69);
  }
LABEL_15:
  if ( HIBYTE(a8) == 2 && (_BYTE)a8 )
  {
    if ( v18 == v22[4].Ptr )
    {
      if ( (unsigned int)dword_1803FB270 <= 4 || !tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
        goto LABEL_88;
      v28 = (unsigned __int8 *)&unk_18039F3AB;
LABEL_87:
      v67 = *(_QWORD *)v13;
      v68 = 2 * *(_WORD *)(v13 + 8);
      LOBYTE(v69) = 2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperBinary>(
        v25,
        v28,
        v26,
        v27,
        (__int64)&v69,
        &v67);
LABEL_88:
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v20, 9LL);
      goto LABEL_16;
    }
    LODWORD(a7) = *((_DWORD *)v18 + 6);
    if ( (unsigned __int8)std::bitset<6>::test(&a7, 5LL) )
    {
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
      {
        v67 = *(_QWORD *)v13;
        v68 = 2 * *(_WORD *)(v13 + 8);
        LOBYTE(v69) = 2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperBinary>(
          v57,
          byte_18039F228,
          v58,
          v59,
          (__int64)&v69,
          &v67);
      }
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v20, 8LL);
    }
    if ( !(unsigned __int8)std::bitset<6>::test(&a7, 4LL) )
    {
      if ( (unsigned int)dword_1803FB270 <= 4 || !tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
        goto LABEL_88;
      v28 = (unsigned __int8 *)&unk_18039F1DA;
      goto LABEL_87;
    }
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x400000001LL) )
    {
      v67 = *(_QWORD *)v13;
      v68 = 2 * *(_WORD *)(v13 + 8);
      LOBYTE(v69) = 2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperBinary>(
        v60,
        byte_18039F2D9,
        v61,
        v62,
        (__int64)&v69,
        &v67);
    }
  }
LABEL_16:
  if ( a6 && ((__int64)v22[81].Ptr & a6) == 0 )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
    {
      v69 = v65;
      a7 = v64;
      v67 = *(_QWORD *)v13;
      v68 = 2 * *(_WORD *)(v13 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v63,
        byte_18039F26D,
        v64,
        v65,
        &v67,
        (__int64)&a7,
        (__int64)&v69);
    }
    Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v20, 7LL);
  }
  if ( v22 != (RTL_SRWLOCK *)-16LL )
    ReleaseSRWLockShared(v22 + 2);
}
