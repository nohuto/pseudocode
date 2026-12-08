/*
 * XREFs of ?AddKeyframeData@CKeyframeAnimation@@AEAAJHMPEAUKeyframeData@@W4KeyframeAnimationCoordinateSpace@@@Z
 * Callers:
 *     ?SetKeyFrameData@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationDelayBehavior@@W42CompositionColorSpace@@PEAUKeyframeData@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??4?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAAAEAV012@PEAVCPathData@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?CopyFrom@CExpressionValue@@QEAAXAEBV1@@Z
 *     ?Create@CubicBezierInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@MMMMPEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@LinearInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@PEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@StepInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@HHH_N1PEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@XamlBackInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@W4KeyframeAnimationEasingMode@@MPEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@XamlBounceInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@W4KeyframeAnimationEasingMode@@HMPEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@XamlCircleInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@W4KeyframeAnimationEasingMode@@PEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@XamlElasticInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@W4KeyframeAnimationEasingMode@@HMPEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@XamlExponentialInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@W4KeyframeAnimationEasingMode@@MPEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@XamlPowerInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@W4KeyframeAnimationEasingMode@@MPEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@XamlSineInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@W4KeyframeAnimationEasingMode@@PEAPEAVKeyframeInterpolation@@@Z
 *     ?CreateExpressionKeyframeValue@KeyframeValue@@SAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCKeyframeAnimation@@IPEAPEAV1@@Z
 *     ?CreateStartingValueKeyframeValue@KeyframeValue@@SAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCKeyframeAnimation@@PEAPEAV1@@Z
 *     ?D3DXQuaternionNormalize@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsKernelDebuggerPresent@@YAHXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CKeyframeAnimation::AddKeyframeData(__int64 a1, unsigned int a2, float a3, __int64 a4, int a5)
{
  _DWORD *v6; // rbx
  __int64 v7; // r12
  __int128 v8; // xmm1
  int v10; // r9d
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // edi
  int v14; // ecx
  __int64 v15; // rcx
  int v16; // ecx
  int v17; // ecx
  HANDLE ProcessHeap; // rax
  char *v19; // rax
  __int64 *v20; // rcx
  float v21; // xmm6_4
  __int64 v22; // r15
  float *v23; // r14
  int v24; // ecx
  __int64 v25; // rsi
  __int64 v26; // r12
  _DWORD *v27; // rdi
  volatile signed __int32 *v28; // rcx
  __int64 v29; // rdi
  __int64 v30; // rcx
  int v32; // ecx
  int v33; // xmm1_4
  int v34; // ecx
  int v35; // ecx
  bool v36; // al
  int v37; // eax
  DWORD v38; // r9d
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rdx
  unsigned __int64 v46; // r9
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rdx
  __int64 v50; // rax
  __m128 v51; // xmm2
  __m128 v52; // rt1
  int v53; // eax
  int v54; // ebx
  BOOL v55; // eax
  char v56; // cl
  HANDLE CurrentThread; // rax
  HANDLE CurrentProcess; // rax
  _DWORD *v59; // rcx
  unsigned int v60; // [rsp+28h] [rbp-A1h]
  unsigned int v61; // [rsp+28h] [rbp-A1h]
  int v62; // [rsp+68h] [rbp-61h] BYREF
  int v63; // [rsp+6Ch] [rbp-5Dh] BYREF
  unsigned __int32 v64; // [rsp+70h] [rbp-59h]
  float *v65; // [rsp+78h] [rbp-51h] BYREF
  _DWORD *v66; // [rsp+80h] [rbp-49h] BYREF
  _OWORD v67[4]; // [rsp+88h] [rbp-41h] BYREF
  __int64 *v68; // [rsp+C8h] [rbp-1h] BYREF
  int v69; // [rsp+D0h] [rbp+7h]
  char v70; // [rsp+D4h] [rbp+Bh]
  __int128 v71; // [rsp+D8h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+120h] [rbp+57h]
  __int16 Response; // [rsp+140h] [rbp+77h] BYREF

  v6 = 0LL;
  g_dbgKeyFrameData = *(_OWORD *)a4;
  v7 = a2;
  v8 = *(_OWORD *)(a4 + 16);
  v66 = 0LL;
  v65 = 0LL;
  xmmword_1803E5958 = v8;
  xmmword_1803E5968 = *(_OWORD *)(a4 + 32);
  v10 = *(_DWORD *)(a4 + 4);
  if ( v10 > 65539 )
  {
    if ( v10 == 65540 )
    {
      v11 = XamlElasticInterpolation::Create(
              a5,
              (int)*(float *)(a4 + 8),
              (int)*(float *)(a4 + 12),
              *(float *)(a4 + 16),
              &v65);
      v13 = v11;
      if ( v11 < 0 )
      {
        v60 = 1198;
        goto LABEL_64;
      }
      goto LABEL_7;
    }
    if ( v10 == 65541 )
    {
      v11 = XamlExponentialInterpolation::Create(a5, (int)*(float *)(a4 + 8), *(float *)(a4 + 12), &v65);
      v13 = v11;
      if ( v11 < 0 )
      {
        v60 = 1206;
        goto LABEL_64;
      }
    }
    else
    {
      v12 = (unsigned int)(v10 - 65542);
      if ( v10 != 65542 )
      {
        if ( v10 == 65543 )
        {
          v11 = XamlSineInterpolation::Create(a5, (int)*(float *)(a4 + 8), &v65);
          v13 = v11;
          if ( v11 < 0 )
          {
            v60 = 1221;
            goto LABEL_64;
          }
          goto LABEL_7;
        }
        goto LABEL_74;
      }
      v11 = XamlPowerInterpolation::Create(a5, (int)*(float *)(a4 + 8), *(float *)(a4 + 12), &v65);
      v13 = v11;
      if ( v11 < 0 )
      {
        v60 = 1214;
        goto LABEL_64;
      }
    }
  }
  else
  {
    if ( v10 == 65539 )
    {
      v11 = XamlCircleInterpolation::Create(a5, (int)*(float *)(a4 + 8), &v65);
      v13 = v11;
      if ( v11 < 0 )
      {
        v60 = 1189;
        goto LABEL_64;
      }
      goto LABEL_7;
    }
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        if ( v10 == 2 )
        {
          v11 = StepInterpolation::Create(
                  a5,
                  (int)*(float *)(a4 + 8),
                  (int)*(float *)(a4 + 12),
                  (int)*(float *)(a4 + 16),
                  (int)*(float *)(a4 + 20) & 1,
                  ((int)*(float *)(a4 + 20) & 2) != 0,
                  &v65);
          v13 = v11;
          if ( v11 >= 0 )
          {
            goto LABEL_7;
          }
          v60 = 1165;
LABEL_64:
          v38 = v11;
LABEL_65:
          MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v38, v60, 0LL);
          goto LABEL_30;
        }
        v12 = (unsigned int)(v10 - 65537);
        if ( v10 == 65537 )
        {
          v11 = XamlBackInterpolation::Create(a5, (int)*(float *)(a4 + 8), *(float *)(a4 + 12), &v65);
          v13 = v11;
          if ( v11 < 0 )
          {
            v60 = 1173;
            goto LABEL_64;
          }
          goto LABEL_7;
        }
        if ( v10 == 65538 )
        {
          v11 = XamlBounceInterpolation::Create(
                  a5,
                  (int)*(float *)(a4 + 8),
                  (int)*(float *)(a4 + 12),
                  *(float *)(a4 + 16),
                  &v65);
          v13 = v11;
          if ( v11 < 0 )
          {
            v60 = 1182;
            goto LABEL_64;
          }
          goto LABEL_7;
        }
LABEL_74:
        if ( (unsigned int)dword_1803E37D0 > 4 && tlgKeywordOn((__int64)&dword_1803E37D0, 4LL) )
        {
          v62 = -2147024809;
          v63 = v40;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1803E37D0,
            byte_180380FFB,
            v39,
            v40,
            (__int64)&v63,
            (__int64)&v62);
        }
        v60 = 1234;
LABEL_79:
        v13 = -2147024809;
        v38 = -2147024809;
        goto LABEL_65;
      }
      v11 = CubicBezierInterpolation::Create(
              a5,
              *(float *)(a4 + 8),
              *(float *)(a4 + 12),
              *(float *)(a4 + 16),
              *(float *)(a4 + 20),
              &v65);
      v13 = v11;
      if ( v11 < 0 )
      {
        v60 = 1148;
        goto LABEL_64;
      }
    }
    else
    {
      v11 = LinearInterpolation::Create(a5, &v65);
      v13 = v11;
      if ( v11 < 0 )
      {
        v60 = 1154;
        goto LABEL_64;
      }
    }
  }
LABEL_7:
  if ( *(_DWORD *)(a4 + 24) == 1 )
  {
    memset_0(v67, 0, sizeof(v67));
    v14 = *(_DWORD *)(a1 + 152);
    v68 = 0LL;
    v69 = 18;
    v70 = 0;
    v15 = (unsigned int)(v14 - 11);
    if ( (_DWORD)v15 )
    {
      v16 = v15 - 6;
      if ( !v16 )
      {
        v36 = *(float *)(a4 + 32) != 0.0;
        v69 = 17;
        LOBYTE(v67[0]) = v36;
        goto LABEL_12;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        LODWORD(v67[0]) = *(_DWORD *)(a4 + 32);
LABEL_12:
        v70 = 1;
LABEL_13:
        ProcessHeap = GetProcessHeap();
        v19 = (char *)HeapAlloc(ProcessHeap, 8u, 0x68uLL);
        v6 = v19;
        if ( !v19 )
        {
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
        *((_DWORD *)v19 + 2) = 0;
        *(_QWORD *)v19 = &KeyframeValue::`vftable';
        _InterlockedIncrement((volatile signed __int32 *)v19 + 2);
        *((_DWORD *)v19 + 5) = 1;
        CExpressionValue::CopyFrom((CExpressionValue *)(v19 + 24), (const struct CExpressionValue *)v67);
        v20 = v68;
        v6[4] = v6[24];
        v66 = v6;
        if ( v20 )
        {
          v50 = *v20;
          v68 = 0LL;
          (*(void (__fastcall **)(__int64 *))(v50 + 16))(v20);
        }
        goto LABEL_16;
      }
      v32 = v17 - 17;
      if ( !v32 )
      {
        v33 = *(_DWORD *)(a4 + 36);
        LODWORD(v67[0]) = *(_DWORD *)(a4 + 32);
        DWORD1(v67[0]) = v33;
        v69 = 35;
        goto LABEL_12;
      }
      v34 = v32 - 17;
      if ( !v34 )
      {
        v37 = *(_DWORD *)(a4 + 40);
        *(_QWORD *)&v67[0] = *(_QWORD *)(a4 + 32);
        v69 = 52;
        DWORD2(v67[0]) = v37;
        goto LABEL_12;
      }
      v35 = v34 - 17;
      if ( !v35 )
      {
        v69 = 69;
        goto LABEL_45;
      }
      v15 = (unsigned int)(v35 - 1);
      if ( !(_DWORD)v15 )
      {
        v69 = 70;
LABEL_45:
        v67[0] = *(_OWORD *)(a4 + 32);
        goto LABEL_12;
      }
      if ( (_DWORD)v15 == 1 )
      {
        D3DXQuaternionNormalize((struct D2DQuaternion *)&v71, (const struct D2DQuaternion *)(a4 + 32));
        v69 = 71;
        v67[0] = v71;
        goto LABEL_12;
      }
      if ( (unsigned int)dword_1803E37D0 > 4 && tlgKeywordOn((__int64)&dword_1803E37D0, 4LL) )
      {
        v63 = -2147024809;
        v62 = v44;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1803E37D0,
          byte_180380F45,
          v43,
          v44,
          (__int64)&v62,
          (__int64)&v63);
      }
      v61 = 1328;
    }
    else
    {
      v45 = *(_QWORD *)(a1 + 464);
      v46 = *(unsigned int *)(a4 + 32);
      if ( v46 < (*(_QWORD *)(a1 + 472) - v45) >> 3 )
      {
        v49 = *(_QWORD *)(v45 + 8 * v46);
        v69 = 11;
        v70 = 1;
        Microsoft::WRL::ComPtr<CPathData>::operator=((__int64 *)&v68, v49);
        goto LABEL_13;
      }
      if ( (unsigned int)dword_1803E37D0 > 4 && tlgKeywordOn((__int64)&dword_1803E37D0, 4LL) )
      {
        v63 = -2147024809;
        v62 = v48;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1803E37D0,
          byte_180380EEE,
          v47,
          v48,
          (__int64)&v62,
          (__int64)&v63);
      }
      v61 = 1314;
    }
    v13 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, 0x80070057, v61, 0LL);
    Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)&v68);
    goto LABEL_30;
  }
  v12 = (unsigned int)(*(_DWORD *)(a4 + 24) - 2);
  if ( *(_DWORD *)(a4 + 24) != 2 )
  {
    if ( *(_DWORD *)(a4 + 24) == 3 )
    {
      KeyframeValue::CreateStartingValueKeyframeValue(*(_DWORD *)(a1 + 152), a1, &v66);
      goto LABEL_49;
    }
    if ( (unsigned int)dword_1803E37D0 > 4 && tlgKeywordOn((__int64)&dword_1803E37D0, 4LL) )
    {
      v63 = -2147024809;
      v62 = v42;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1803E37D0,
        byte_180380FA8,
        v41,
        v42,
        (__int64)&v62,
        (__int64)&v63);
    }
    v60 = 1343;
    goto LABEL_79;
  }
  KeyframeValue::CreateExpressionKeyframeValue(*(_DWORD *)(a1 + 152), a1, *(_DWORD *)(a4 + 32), &v66);
LABEL_49:
  v6 = v66;
LABEL_16:
  v21 = a3 * 1000.0;
  v22 = *(_QWORD *)(a1 + 392);
  v23 = v65;
  *(float *)&v64 = a3 * 1000.0;
  if ( COERCE_UNSIGNED_INT(fabs(a3 * 1000.0)) > 0x497FFFF0 )
  {
    v51 = 0LL;
    v51.m128_f32[0] = (float)(int)v21 - v21;
    v52.m128_f32[0] = FLOAT_N0_5;
    v64 = _mm_cmple_ss(v51, v52).m128_u32[0];
    v24 = (int)v21 - v64;
  }
  else
  {
    *(float *)&v64 = v21 + 6291456.25;
    v24 = (int)(v64 << 10) >> 11;
  }
  v25 = 3 * v7;
  *(_DWORD *)(*(_QWORD *)(v22 + 104) + 8 * v25) = v24;
  v26 = *(_QWORD *)(v22 + 104);
  if ( *(_DWORD **)(v26 + 8 * v25 + 8) != v6 )
  {
    v27 = v6;
    if ( v6 )
    {
      if ( (int)v6[2] < 0 && (IsDebuggerPresent() || (unsigned int)IsKernelDebuggerPresent()) )
      {
        while ( 1 )
        {
          v53 = IsKernelDebuggerPresent();
          Response = 63;
          v54 = v53;
          if ( !v53 )
          {
            v55 = IsDebuggerPresent();
            v56 = Response;
            if ( v55 )
            {
              v56 = 103;
            }
            LOBYTE(Response) = v56;
          }
          DbgPrintEx(
            0x65u,
            0,
            "\n*** Assertion failed: %ls%ls%ls\n***   %s%ls%sSource: `%ls:%ld`\n\n",
            L"Tried to AddRef an object which has previously been freed (refcount went to 0).",
            word_18033BF30,
            word_18033BF30,
            "Function: ",
            L"CMILRefCountImpl::AddReference",
            ", ",
            L"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            23);
          if ( v54 )
          {
            DbgPrompt("Break, Go (continue), terminate Process, or terminate Thread (bgpt)? ", (PCH)&Response, 2u);
          }
          else
          {
            DbgPrintEx(
              0x65u,
              0,
              "(No kernel debugger is present.) Respond with:\n"
              "  g                    -- Go (continue)\n"
              "  eb 0x%p 'p';g  -- terminate Process\n"
              "  eb 0x%p 't';g  -- terminate Thread\n"
              " or regular debugging.\n",
              &Response,
              &Response);
            __debugbreak();
          }
          if ( (char)Response > 98 )
          {
            if ( (char)Response == 103 )
            {
              break;
            }
            if ( (char)Response == 105 )
            {
              goto LABEL_124;
            }
            if ( (char)Response != 112 )
            {
              if ( (char)Response != 116 )
              {
                goto LABEL_123;
              }
              goto LABEL_121;
            }
LABEL_122:
            CurrentProcess = GetCurrentProcess();
            TerminateProcess(CurrentProcess, 0xC0000001);
LABEL_123:
            DbgPrintEx(0x65u, 0, "Unrecognized response.\n");
          }
          else
          {
            if ( (char)Response == 98 || (char)Response == 66 )
            {
              __debugbreak();
              break;
            }
            if ( (char)Response == 71 )
            {
              break;
            }
            if ( (char)Response != 73 )
            {
              if ( (char)Response != 80 )
              {
                if ( (char)Response != 84 )
                {
                  goto LABEL_123;
                }
LABEL_121:
                CurrentThread = GetCurrentThread();
                TerminateThread(CurrentThread, 0xC0000001);
                goto LABEL_123;
              }
              goto LABEL_122;
            }
LABEL_124:
            DbgPrintEx(0x65u, 0, "'i' is only supported with debug builds.\n");
          }
        }
      }
      _InterlockedIncrement(v27 + 2);
      v6 = v66;
    }
    v28 = *(volatile signed __int32 **)(v26 + 8 * v25 + 8);
    *(_QWORD *)(v26 + 8 * v25 + 8) = v27;
    if ( v28 )
    {
      CMILRefCountBaseT<IMILRefCount>::InternalRelease(v28);
    }
  }
  v29 = *(_QWORD *)(v22 + 104);
  if ( *(float **)(v29 + 8 * v25 + 16) != v23 )
  {
    if ( v23 )
    {
      (**(void (__fastcall ***)(float *))v23)(v23);
    }
    v30 = *(_QWORD *)(v29 + 8 * v25 + 16);
    *(_QWORD *)(v29 + 8 * v25 + 16) = v23;
    if ( v30 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
    }
  }
  *(_BYTE *)(v22 + 140) |= 4u;
  v13 = 0;
LABEL_30:
  if ( v65 )
  {
    (*(void (__fastcall **)(float *))(*(_QWORD *)v65 + 8LL))(v65);
  }
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v6 + 2));
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v66 + 24LL))(v66);
      if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
      {
        v59 = v66;
        --v6[2];
        (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v59 + 16LL))(v59, 1LL);
      }
    }
  }
  return v13;
}
