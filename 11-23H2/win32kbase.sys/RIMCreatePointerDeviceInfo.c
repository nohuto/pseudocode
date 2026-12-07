/*
 * XREFs of RIMCreatePointerDeviceInfo
 * Callers:
 *     RIMAllocateHidDesc
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     ApiSetRetrieveCalibrationData
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetValidateDeviceSignature
 *     RIMAssignTouchType
 *     RIMCheckPressureUsageStatus
 *     RIMCmAllocPointerDeviceContacts
 *     RIMComputeSpecificHighMetricValue
 *     RimDeviceTypeToRimInputTypeString
 *     RIMFreePointerDevice
 *     RIMGetDeviceButtons
 *     RIMGetDeviceLocationInfo
 *     RIMGetDeviceParent
 *     RIMGetMaxCountFeatureDetails
 *     RIMGetProductString
 *     RIMGetPropertyCount
 *     rimHidP_GetSpecificValueCaps
 *     RIMInitializeDeadzone
 *     RIMIsDeviceExcluded
 *     RIMIsEssentialUsage
 *     RIMIsInputUsagePresent
 *     RIMIsRunningOnDesktop
 *     RIMPopulateExtendedPointerDeviceProperties
 *     RIMRetrieveNormalizationRange
 *     rimSetupPalmTelemetry
 *     RIMValidatePTPProperties
 *     Win32AllocPoolZInit
 *     Win32FreePool
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMCreatePointerDeviceInfo(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        const WCHAR *a4,
        _DEVICE_OBJECT *a5,
        _FILE_OBJECT *a6,
        __int64 a7)
{
  struct _HIDP_CAPS *v10; // r15
  _DWORD *v11; // rax
  __int64 v12; // rbx
  char v14; // dl
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int16 Usage; // cx
  __int64 v20; // rcx
  int v21; // r14d
  __int64 v22; // rcx
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // dl
  int v25; // esi
  __int64 v26; // r8
  int v27; // ecx
  int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  int SpecificValueCaps; // eax
  int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // edx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rcx
  _DWORD *v42; // rax
  __int64 v43; // r14
  char *v44; // rax
  char *v45; // r13
  char v46; // dl
  __int64 v47; // r8
  _BYTE *v48; // rdx
  unsigned int v49; // r9d
  __int64 v50; // rcx
  __int64 v51; // xmm0_8
  unsigned int v52; // eax
  __m128i *v53; // r14
  int v54; // r9d
  __int16 v55; // r15
  __int16 v56; // r15
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // rdx
  __m128i v60; // xmm1
  __m128i v61; // xmm0
  __m128i v62; // xmm1
  __m128i v63; // xmm5
  __int64 v64; // xmm0_8
  __m128i v65; // xmm2
  __m128i v66; // xmm3
  __m128i v67; // xmm4
  __m128i v68; // xmm5
  __int64 v69; // xmm0_8
  __m128i v70; // xmm2
  __m128i v71; // xmm3
  __m128i v72; // xmm4
  bool v73; // cf
  __int64 v74; // r8
  int v75; // eax
  __int64 v76; // xmm0_8
  char v77; // dl
  int v78; // eax
  unsigned __int16 *v79; // r12
  __int64 v80; // rcx
  unsigned __int16 *v81; // r8
  char v82; // dl
  __int64 v83; // xmm0_8
  int v84; // edx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r9
  __int64 v88; // rdx
  int v89; // edx
  const wchar_t *v90; // rax
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // r9
  int v94; // edx
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rax
  _QWORD *v98; // rcx
  _DEVICE_OBJECT *v99; // rcx
  char v100; // dl
  unsigned __int16 v101[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v102; // [rsp+44h] [rbp-BCh] BYREF
  int v103; // [rsp+48h] [rbp-B8h]
  _FILE_OBJECT *v104; // [rsp+50h] [rbp-B0h] BYREF
  struct _HIDP_CAPS *v105; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v106; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v107; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v108; // [rsp+78h] [rbp-88h] BYREF
  __int64 v109; // [rsp+80h] [rbp-80h]
  int v110; // [rsp+88h] [rbp-78h]
  int v111; // [rsp+8Ch] [rbp-74h]
  unsigned __int16 *v112; // [rsp+90h] [rbp-70h]
  _DEVICE_OBJECT *v113; // [rsp+98h] [rbp-68h]
  UNICODE_STRING v114; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v115[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v116; // [rsp+F0h] [rbp-10h]
  _OWORD v117[4]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v118; // [rsp+140h] [rbp+40h]
  _OWORD v119[4]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v120; // [rsp+190h] [rbp+90h]
  _DWORD v121[20]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v122[144]; // [rsp+1F0h] [rbp+F0h] BYREF

  v110 = -1;
  v111 = -1;
  v112 = a3;
  v10 = (struct _HIDP_CAPS *)a4;
  v109 = a1;
  v113 = a5;
  v104 = a6;
  *(_QWORD *)&v106 = a7;
  v101[0] = 0;
  v105 = (struct _HIDP_CAPS *)a4;
  memset(v122, 0, sizeof(v122));
  v102 = 0;
  v103 = 0;
  memset(v121, 0, 0x48uLL);
  v11 = Win32AllocPoolZInit(0x508uLL, 0x63707352u);
  v12 = (__int64)v11;
  if ( !v11 )
  {
    return 3221225628LL;
  }
  v11[192] = 1;
  *((_QWORD *)v11 + 115) = v11 + 228;
  *((_QWORD *)v11 + 114) = v11 + 228;
  if ( (int)RIMGetProductString((__int64)v11, a5, a6) < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v14 = 0;
    }
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0xEu,
        (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
    }
    if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
    {
      v15 = *(unsigned __int8 *)(a2 + 48);
      *(_QWORD *)&v114.Length = L"Failed to retrieve productString";
      v107 = *(const WCHAR **)(a2 + 216);
      v108 = RimDeviceTypeToRimInputTypeString(a2, v15);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v16,
        byte_1C024F90F,
        v17,
        v18,
        &v108,
        &v107,
        (const WCHAR **)&v114);
    }
  }
  if ( (int)RIMGetDeviceLocationInfo(a5, a2 + 2120) < 0 )
  {
    LODWORD(v107) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 330);
  }
  Usage = v10->Usage;
  v114 = *(UNICODE_STRING *)(v12 + 368);
  if ( !(unsigned int)RIMIsDeviceExcluded(Usage, &v114) )
  {
    v20 = *(unsigned int *)(a1 + 84);
    v21 = 1;
    if ( (v20 & 4) != 0 )
    {
      if ( v10->Usage == 2 )
      {
        *(_DWORD *)(v12 + 24) = 5;
        rimSetupPalmTelemetry(a1);
        if ( (int)RIMInitializeDeadzone(v22) < 0 )
        {
          v23 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v24 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v24 = 0;
          }
          if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v24,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              3u,
              1u,
              0xFu,
              (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
          }
          *(_DWORD *)(SGDGetUserSessionState(v23) + 436) = 1;
        }
        goto LABEL_53;
      }
      if ( v10->Usage == 1 )
      {
        *(_DWORD *)(v12 + 24) = 6;
        v21 = 0;
        if ( !RIMIsRunningOnDesktop(v20) )
        {
          goto LABEL_50;
        }
        goto LABEL_49;
      }
    }
    if ( (v20 & 0x18) == 0 || (unsigned __int16)(v10->Usage - 4) > 1u )
    {
      if ( (v20 & 0x20) != 0 && (*(_DWORD *)(a2 + 184) & 0x10000) != 0 )
      {
        goto LABEL_53;
      }
LABEL_50:
      v25 = -1073741808;
LABEL_173:
      if ( *(_QWORD *)(v12 + 784) )
      {
        v103 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 874);
      }
      RIMFreePointerDevice(v109, v12);
      return (unsigned int)v25;
    }
    *(_DWORD *)(v12 + 24) = 1;
    v25 = RIMAssignTouchType(v12, a3);
    if ( v25 == -1073741668 )
    {
      goto LABEL_157;
    }
    if ( v10->Usage == 5 )
    {
      v103 = *(_DWORD *)(v12 + 24);
      *(_DWORD *)(v12 + 24) = 7;
    }
    v27 = *(_DWORD *)(v109 + 84);
    if ( (v27 & 4) != 0 && (unsigned int)(*(_DWORD *)(v12 + 24) - 5) <= 1 )
    {
      v21 = 0;
    }
    if ( (v27 & 8) != 0 && *(_DWORD *)(v12 + 24) == 7 )
    {
      v21 = 0;
    }
    if ( ((v27 & 0x10) == 0 || (unsigned int)(*(_DWORD *)(v12 + 24) - 1) > 3) && v21 )
    {
LABEL_49:
      if ( v21 != 1 )
      {
        goto LABEL_53;
      }
      goto LABEL_50;
    }
    v25 = RIMGetMaxCountFeatureDetails((struct RIMDEV *)a2, v109, v12, (__int64)a3, (__int64)v10, v113, v104);
    if ( v25 == -1073741668 )
    {
      if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
      {
        v28 = *(unsigned __int8 *)(a2 + 48);
        *(_QWORD *)&v106 = L"Failed to get max count feature details";
        v105 = *(struct _HIDP_CAPS **)(a2 + 216);
        v104 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v28);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v29,
          byte_1C024F90F,
          v30,
          v31,
          (const WCHAR **)&v104,
          (const WCHAR **)&v105,
          (const WCHAR **)&v106);
      }
      goto LABEL_173;
    }
  }
LABEL_53:
  v101[0] = 1;
  if ( (int)rimHidP_GetSpecificValueCaps(0LL, 0xDu, 0, 0x56u, (__int64)v121, (__int64)v101, (__int64)a3) >= 0 )
  {
    if ( v121[10] >= v121[11] || v121[10] < 0 || v121[11] < 0xFFFF )
    {
      if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
      {
        v37 = *(unsigned __int8 *)(a2 + 48);
        *(_QWORD *)&v106 = L"Bad ScanTime minimum";
        v105 = *(struct _HIDP_CAPS **)(a2 + 216);
        v104 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v37);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v38,
          byte_1C024F90F,
          v39,
          v40,
          (const WCHAR **)&v104,
          (const WCHAR **)&v105,
          (const WCHAR **)&v106);
      }
LABEL_67:
      v25 = -1073741668;
      goto LABEL_173;
    }
    *(_DWORD *)(v12 + 360) |= 0x80u;
    *(_DWORD *)(v12 + 888) = v121[11];
  }
  v101[0] = 0;
  SpecificValueCaps = rimHidP_GetSpecificValueCaps(0LL, 0, *(_WORD *)(v12 + 776), 0, 0LL, (__int64)v101, (__int64)a3);
  v25 = SpecificValueCaps;
  if ( !SpecificValueCaps || SpecificValueCaps == -1072627705 )
  {
    v41 = 6LL;
    v42 = (_DWORD *)(v12 + 32);
    do
    {
      *v42 = -1;
      v42 += 4;
      --v41;
    }
    while ( v41 );
    if ( (int)RIMCmAllocPointerDeviceContacts(v12, 0x78707352u) < 0 )
    {
      goto LABEL_157;
    }
    if ( (*(_DWORD *)(v12 + 360) & 2) == 0
      || !*(_WORD *)(*(_QWORD *)(v12 + 760) + 8LL)
      || (v102 = 2,
          v25 = rimHidP_GetSpecificValueCaps(
                  0LL,
                  0,
                  *(_WORD *)(*(_QWORD *)(v12 + 760) + 8LL),
                  0,
                  (__int64)v122,
                  (__int64)&v102,
                  (__int64)a3),
          v25 >= 0) )
    {
      v43 = v101[0] + (unsigned int)v102;
      *(_DWORD *)&v114.Length = v101[0] + v102;
      v44 = (char *)Win32AllocPoolZInit(72 * v43, 0x78707352u);
      v45 = v44;
      if ( !v44 )
      {
        goto LABEL_157;
      }
      v25 = rimHidP_GetSpecificValueCaps(0LL, 0, *(_WORD *)(v12 + 776), 0, (__int64)v44, (__int64)v101, (__int64)v112);
      if ( v25 < 0 )
      {
        goto LABEL_156;
      }
      if ( (*(_DWORD *)(v12 + 360) & 2) == 0 && !RIMGetPropertyCount(v12, *(_WORD *)(v12 + 776), v101[0], v112) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v46 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v46 = 0;
        }
        if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v46,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            3u,
            1u,
            0x10u,
            (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
        }
      }
      if ( v102 )
      {
        v47 = v101[0];
        v48 = v122;
        v49 = 0;
        do
        {
          if ( (unsigned int)v47 >= (unsigned int)v43 )
          {
            break;
          }
          v50 = 9 * v47;
          ++v49;
          v47 = (unsigned int)(v47 + 1);
          *(_OWORD *)&v45[8 * v50] = *(_OWORD *)v48;
          *(_OWORD *)&v45[8 * v50 + 16] = *((_OWORD *)v48 + 1);
          *(_OWORD *)&v45[8 * v50 + 32] = *((_OWORD *)v48 + 2);
          *(_OWORD *)&v45[8 * v50 + 48] = *((_OWORD *)v48 + 3);
          v51 = *((_QWORD *)v48 + 8);
          v48 += 72;
          *(_QWORD *)&v45[8 * v50 + 64] = v51;
        }
        while ( v49 < 2 );
      }
      LODWORD(v107) = 0;
      v52 = 0;
      LODWORD(v108) = 0;
      if ( (_DWORD)v43 )
      {
        v53 = (__m128i *)(v45 + 16);
        LOWORD(v54) = 1;
        while ( v52 < 6 )
        {
          if ( *(_DWORD *)(v12 + 24) == 4 && !v53->m128i_i8[0] )
          {
            v25 = -1073741668;
            break;
          }
          v55 = v10->Usage;
          if ( v55 == 2 )
          {
            v55 = v54;
          }
          v56 = v53[2].m128i_i16[4] | ((v53[-1].m128i_i16[0] | (unsigned __int16)(16 * v55)) << 8);
          if ( (unsigned int)RIMIsEssentialUsage(v56) )
          {
            v57 = (unsigned int)v108;
            v58 = 60LL * (unsigned int)v108;
            v59 = 16LL * (unsigned int)v108;
            *(_WORD *)(v58 + v12 + 400) = v53[-1].m128i_i16[0];
            *(_WORD *)(v58 + v12 + 412) = v53[2].m128i_i16[4];
            *(_DWORD *)(v58 + v12 + 404) = v53[-1].m128i_u8[2];
            *(_WORD *)(v58 + v12 + 410) = v53[-1].m128i_i16[5];
            *(_DWORD *)(v58 + v12 + 416) = v53->m128i_u8[0];
            *(_DWORD *)(v58 + v12 + 432) = v53[1].m128i_i32[2];
            *(_DWORD *)(v58 + v12 + 436) = v53[1].m128i_i32[3];
            *(_DWORD *)(v58 + v12 + 440) = v53[2].m128i_i32[0];
            *(_DWORD *)(v58 + v12 + 444) = v53[2].m128i_i32[1];
            *(_WORD *)(v58 + v12 + 456) = v53->m128i_i16[1];
            *(_DWORD *)(v12 + 16 * (v57 + 2)) = v57;
            *(_WORD *)(v59 + v12 + 28) = v53[-1].m128i_i16[0];
            *(_WORD *)(v59 + v12 + 30) = v53[2].m128i_i16[4];
            v60 = *v53;
            v115[0] = v53[-1];
            v61 = v53[1];
            v115[1] = v60;
            v62 = v53[2];
            v115[2] = v61;
            v116 = v53[3].m128i_i64[0];
            v115[3] = v62;
            RIMRetrieveNormalizationRange(v56, (__int16 *)v115, (_QWORD *)(v12 + v59 + 36));
            LODWORD(v108) = (_DWORD)v108 + 1;
            if ( v53[2].m128i_i16[4] == 48 && v53[-1].m128i_i16[0] == 1 )
            {
              v63 = v53[2];
              v64 = v53[3].m128i_i64[0];
              v65 = v53[-1];
              v110 = (int)v107;
              v66 = *v53;
              v67 = v53[1];
              v118 = v64;
              v117[0] = v65;
              v117[1] = v66;
              v117[2] = v67;
              v117[3] = v63;
              *(_DWORD *)(v12 + 148) = RIMComputeSpecificHighMetricValue(
                                         _mm_cvtsi128_si32(_mm_srli_si128(v63, 4)) - _mm_cvtsi128_si32(v63),
                                         (__int64)v117)
                                     + 1;
              *(_DWORD *)(v12 + 124) = v53[1].m128i_i32[2];
              *(_DWORD *)(v12 + 132) = v53[1].m128i_i32[3] + 1;
            }
            if ( v53[2].m128i_i16[4] == 49 && v53[-1].m128i_i16[0] == 1 )
            {
              v68 = v53[2];
              v69 = v53[3].m128i_i64[0];
              v70 = v53[-1];
              v111 = (int)v107;
              v71 = *v53;
              v72 = v53[1];
              v120 = v69;
              v119[0] = v70;
              v119[1] = v71;
              v119[2] = v72;
              v119[3] = v68;
              *(_DWORD *)(v12 + 152) = RIMComputeSpecificHighMetricValue(
                                         _mm_cvtsi128_si32(_mm_srli_si128(v68, 4)) - _mm_cvtsi128_si32(v68),
                                         (__int64)v119)
                                     + 1;
              *(_DWORD *)(v12 + 128) = v53[1].m128i_i32[2];
              *(_DWORD *)(v12 + 136) = v53[1].m128i_i32[3] + 1;
            }
            RIMCheckPressureUsageStatus(v109, v12, v56);
          }
          else
          {
            v54 = 1;
          }
          v53 = (__m128i *)((char *)v53 + 72);
          v10 = v105;
          v73 = (unsigned int)(v54 + (_DWORD)v107) < *(_DWORD *)&v114.Length;
          LODWORD(v107) = v54 + (_DWORD)v107;
          v52 = (unsigned int)v108;
          if ( !v73 )
          {
            break;
          }
        }
      }
      *(_DWORD *)(v12 + 772) = v52;
      if ( v25 < 0 )
      {
LABEL_156:
        Win32FreePool(v45);
        goto LABEL_157;
      }
      if ( v110 == -1 || (v74 = v111, v111 == -1) )
      {
        if ( (unsigned int)dword_1C027E2F8 <= 5 || !tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
        {
          goto LABEL_152;
        }
        v94 = *(unsigned __int8 *)(a2 + 48);
        *(_QWORD *)&v106 = L"coordinate usage missing";
        v105 = *(struct _HIDP_CAPS **)(a2 + 216);
        v90 = RimDeviceTypeToRimInputTypeString(a2, v94);
      }
      else
      {
        if ( *(_DWORD *)&v45[72 * v110 + 44] != *(_DWORD *)&v45[72 * v110 + 40]
          && *(_DWORD *)&v45[72 * v111 + 44] != *(_DWORD *)&v45[72 * v111 + 40] )
        {
          v75 = *(_DWORD *)(v12 + 24);
          if ( v75 == 7 )
          {
            v83 = *(_QWORD *)v106;
            DWORD2(v106) = *(_DWORD *)(v106 + 8);
            *(_QWORD *)&v106 = v83;
            if ( (int)RIMApiSetValidateDeviceSignature(
                        v113,
                        v104,
                        (struct _HIDP_PREPARSED_DATA *)v112,
                        v10,
                        v12,
                        (__int64 *)&v106) < 0 )
            {
              v25 = -1073741668;
              if ( (unsigned int)dword_1C027E2F8 <= 5 || !tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
              {
                goto LABEL_156;
              }
              goto LABEL_140;
            }
          }
          else if ( v75 != 6 && v10->Usage == 4 )
          {
            v76 = *(_QWORD *)v106;
            DWORD2(v106) = *(_DWORD *)(v106 + 8);
            *(_QWORD *)&v106 = v76;
            if ( (int)RIMApiSetValidateDeviceSignature(
                        v113,
                        v104,
                        (struct _HIDP_PREPARSED_DATA *)v112,
                        v10,
                        v12,
                        (__int64 *)&v106) < 0 )
            {
              v25 = -1073741668;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v77 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v77 = 0;
              }
              if ( v77 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v77,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0x11u,
                  (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
              }
              if ( (unsigned int)dword_1C027E2F8 <= 5 || !tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
              {
                goto LABEL_156;
              }
LABEL_140:
              v84 = *(unsigned __int8 *)(a2 + 48);
              *(_QWORD *)&v106 = L"Failed to validate device signature";
              v105 = *(struct _HIDP_CAPS **)(a2 + 216);
              v104 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v84);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                v85,
                byte_1C024F90F,
                v86,
                v87,
                (const WCHAR **)&v104,
                (const WCHAR **)&v105,
                (const WCHAR **)&v106);
              goto LABEL_156;
            }
            v78 = *(_DWORD *)(v12 + 360);
            if ( (v78 & 0x100) == 0 )
            {
              *(_DWORD *)(v12 + 360) = v78 & 0xFFFFFF7F;
            }
          }
          RIMPopulateExtendedPointerDeviceProperties(a2, v12, v74);
          v79 = v112;
          v80 = v109;
          v81 = v112;
          *(_DWORD *)(a2 + 80) |= 1u;
          v25 = RIMGetDeviceButtons(v80, v12, (__int64)v81, v10);
          if ( v25 >= 0 )
          {
            if ( *(_DWORD *)(v12 + 24) != 7 )
            {
              v106 = *(_OWORD *)(a2 + 208);
              ApiSetRetrieveCalibrationData(v12, &v106);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v82 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v82 = 0;
            }
            if ( v82 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v82,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                3u,
                1u,
                0x12u,
                (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
            }
          }
          if ( v10->UsagePage == 13
            && v10->Usage == 2
            && RIMIsInputUsagePresent((__int64)v79, 2LL, 0x5Bu)
            && RIMIsInputUsagePresent((__int64)v79, v88, 0x91u) )
          {
            *(_DWORD *)(v12 + 360) |= 0x10000u;
          }
          goto LABEL_156;
        }
        if ( (unsigned int)dword_1C027E2F8 <= 5 || !tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
        {
LABEL_152:
          v25 = -1073741668;
          goto LABEL_156;
        }
        v89 = *(unsigned __int8 *)(a2 + 48);
        *(_QWORD *)&v106 = L"coordinate range invalid";
        v105 = *(struct _HIDP_CAPS **)(a2 + 216);
        v90 = RimDeviceTypeToRimInputTypeString(a2, v89);
      }
      v104 = (_FILE_OBJECT *)v90;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v91,
        byte_1C024F90F,
        v92,
        v93,
        (const WCHAR **)&v104,
        (const WCHAR **)&v105,
        (const WCHAR **)&v106);
      goto LABEL_152;
    }
    goto LABEL_67;
  }
  if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
  {
    v33 = *(unsigned __int8 *)(a2 + 48);
    *(_QWORD *)&v106 = L"Coordinate usage missing";
    v105 = *(struct _HIDP_CAPS **)(a2 + 216);
    v104 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v33);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v34,
      byte_1C024F90F,
      v35,
      v36,
      (const WCHAR **)&v104,
      (const WCHAR **)&v105,
      (const WCHAR **)&v106);
  }
LABEL_157:
  if ( v25 < 0 )
  {
    goto LABEL_173;
  }
  if ( *(_DWORD *)(v12 + 24) == 7 )
  {
    v25 = RIMValidatePTPProperties(v103, (_DWORD *)v12);
    if ( v25 < 0 )
    {
      goto LABEL_173;
    }
  }
  *(_DWORD *)(a2 + 200) |= 0x80u;
  if ( (unsigned int)(*(_DWORD *)(v12 + 24) - 1) <= 3 )
  {
    v95 = v109;
    *(_DWORD *)(v109 + 720) += *(_DWORD *)(v12 + 768);
    *(_DWORD *)(v12 + 360) |= 0x400u;
    if ( *(_DWORD *)(v95 + 720) > 0xA00u )
    {
      v103 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 855);
    }
  }
  *(_DWORD *)(v12 + 792) = 100;
  v96 = v109;
  *(_QWORD *)(v12 + 800) = 100 * gliQpcFreq.QuadPart / 1000;
  v97 = v96 + 432;
  *(_QWORD *)(a2 + 472) = v12;
  *(_QWORD *)(v12 + 16) = a2;
  v98 = *(_QWORD **)(v97 + 8);
  if ( *v98 != v97 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(v12 + 920) = v98;
  *(_QWORD *)(v12 + 912) = v97;
  *v98 = v12 + 912;
  v99 = v113;
  *(_QWORD *)(v97 + 8) = v12 + 912;
  *(_QWORD *)(v12 + 784) = -1LL;
  if ( !(unsigned int)RIMGetDeviceParent(v99, a2, v26) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v100 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v100 = 0;
    }
    if ( v100 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v100,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x13u,
        (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
    }
  }
  return (unsigned int)v25;
}
