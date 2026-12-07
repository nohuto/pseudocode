/*
 * XREFs of ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?DestroyDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?GetValue@KeyframeValue@@QEBAJPEAVCExpressionValueStack@@PEAVCExpressionValue@@@Z
 *     ?ProcessExpressionKeyFrames@CKeyframeAnimation@@AEAAXPEAVCExpressionValueStack@@@Z
 *     ?ProcessInnerExpression@CKeyframeAnimation@@QEAAJIPEAVCExpressionValueStack@@PEAVCExpressionValue@@@Z
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 *     ?UpdateExpressionsWorker@CExpressionManager@@AEAAX_N@Z
 * Callees:
 *     ??0CExpressionValue@@QEAA@XZ
 *     ??1CExpressionValue@@QEAA@XZ
 *     ??4?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAAAEAV012@PEAVCPathData@@@Z
 *     ??4CExpressionValue@@QEAAAEAV0@AEBV0@@Z
 *     ??8CExpressionValue@@QEBA_NAEBV0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_4043567418@@@details@wil@@QEAA_NXZ
 *     ?AddDurationSample@CExpressionPerformanceCounter@@QEAAXW4ExpressionPerformanceLabel@@_J@Z
 *     ?ApplyMaskToValue@CExpressionValue@@QEAAJPEAVSubchannelMaskInfo@@@Z
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CopyFrom@CExpressionValue@@QEAAXAEBV1@@Z
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 *     ?GetElapsed@QpcStopwatch@@QEAA_JXZ
 *     ?GetTracingCookie@CBaseExpression@@QEBAIXZ
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsExpressionValueValid@CBaseExpression@@AEAA_NPEAVCExpressionValue@@@Z
 *     ?LogSetOutputValue@CBaseExpression@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationStarted@CBaseExpression@@IEAAXXZ
 *     ?PushConstant@CExpressionValueStack@@QEAAJAEBVCExpressionValue@@@Z
 *     ?SetOutputValueOnTarget@CBaseExpression@@IEAAJPEAVCResource@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBaseExpression::CalculateValue(
        CBaseExpression *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        bool *a4)
{
  LARGE_INTEGER v4; // rbx
  LARGE_INTEGER v5; // rdi
  __int64 v7; // rax
  bool v9; // zf
  char v10; // r12
  BOOL v11; // eax
  __int64 v12; // r12
  signed __int32 v13; // esi
  __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // r15
  __int64 v17; // r15
  __int64 v18; // rax
  unsigned __int64 v19; // r8
  signed __int32 v20; // eax
  __int64 v21; // rcx
  CBaseExpression *v22; // rcx
  char v23; // r12
  LONGLONG Elapsed; // rax
  __int128 *v25; // r15
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  CExpressionValue *v30; // rax
  struct CExpressionValue *v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r8
  int *v34; // r9
  __int64 v35; // rax
  signed __int32 v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rdx
  signed __int32 v39; // eax
  signed __int32 v40; // eax
  __int64 v41; // rcx
  __int64 v42; // rax
  CExpressionValue *v43; // rax
  CExpressionValue *v44; // rcx
  __int64 v45; // rax
  CExpressionValue *v46; // rax
  bool v47; // si
  __int64 v48; // rcx
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int64 v51; // rdx
  unsigned int TracingCookie; // eax
  HRESULT v53; // eax
  __int64 v54; // rcx
  DWORD v55; // r15d
  HANDLE EventW; // rsi
  __int64 v57; // rax
  struct CResource *v58; // rdx
  signed __int32 v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rcx
  LONGLONG v62; // rax
  unsigned int v63; // edx
  __int64 v64; // r8
  LONGLONG v65; // rax
  unsigned int v67; // [rsp+20h] [rbp-E0h]
  char v68; // [rsp+30h] [rbp-D0h] BYREF
  bool v69; // [rsp+31h] [rbp-CFh] BYREF
  __int64 v70; // [rsp+38h] [rbp-C8h]
  LARGE_INTEGER v71; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v72; // [rsp+48h] [rbp-B8h]
  __int64 v73; // [rsp+50h] [rbp-B0h]
  LARGE_INTEGER PerformanceCount; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER v75; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER v76; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v77[80]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Name[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v79; // [rsp+D0h] [rbp-30h]
  __int128 v80; // [rsp+E0h] [rbp-20h]
  __int128 v81; // [rsp+F0h] [rbp-10h]
  __int64 v82; // [rsp+100h] [rbp+0h] BYREF
  int v83; // [rsp+108h] [rbp+8h]
  char v84; // [rsp+10Ch] [rbp+Ch]

  v4.QuadPart = 0LL;
  v5.QuadPart = 0LL;
  *a4 = 0;
  v7 = *((_QWORD *)this + 41);
  v75.QuadPart = (LONGLONG)a4;
  v9 = (*(_DWORD *)(v7 + 4) & 0x40000000) == 0;
  v73 = a3;
  v76.QuadPart = 0LL;
  v71.QuadPart = 0LL;
  v70 = 0LL;
  if ( !v9 || CCommonRegistryData::LogExpressionPerfStats )
  {
    v10 = 1;
    v70 = *(_QWORD *)(*((_QWORD *)this + 2) + 424LL) + 88LL;
    v11 = QueryPerformanceCounter(&PerformanceCount);
    a3 = v73;
    if ( v11 )
    {
      v5 = PerformanceCount;
      v76 = PerformanceCount;
    }
  }
  else
  {
    v10 = 0;
  }
  v72 = *((_DWORD *)a2 + 4);
  PerformanceCount.LowPart = *((_DWORD *)this + 72);
  if ( !*((_QWORD *)this + 37) )
  {
    *((_QWORD *)this + 37) = a3;
  }
  (*(void (__fastcall **)(CBaseExpression *, char *))(*(_QWORD *)this + 280LL))(this, &v68);
  if ( *((_BYTE *)this + 148) && !v68 )
  {
    v12 = v70;
    v13 = 0;
    goto LABEL_105;
  }
  *((_QWORD *)this + 21) = v73;
  if ( v10 )
  {
    if ( (*((_BYTE *)this + 216) & 2) != 0 )
    {
      v14 = *(_QWORD *)(*((_QWORD *)this + 2) + 424LL);
      v15 = *(_DWORD *)(*((_QWORD *)this + 41) + 4LL);
      ++*(_DWORD *)(v14 + 452);
      if ( (v15 & 0x40000000) != 0 )
      {
        ++*(_DWORD *)(v14 + 456);
      }
    }
  }
  v16 = v70;
  if ( v70 )
  {
    if ( QueryPerformanceCounter(&v71) )
    {
      v4 = v71;
    }
    v71 = v4;
  }
  if ( (*((_BYTE *)this + 232) & 2) == 0 )
  {
    v17 = 0LL;
    if ( *((_DWORD *)this + 66) )
    {
      while ( 1 )
      {
        v18 = *((_QWORD *)this + 30);
        v19 = *((_QWORD *)this + 21);
        v69 = 0;
        v20 = CBaseExpression::CalculateValue(*(CBaseExpression **)(v18 + 8 * v17), a2, v19, &v69);
        v13 = v20;
        if ( v20 < 0 )
        {
          break;
        }
        CBaseExpression::EnsureExpressionIsUnregistered(*(CBaseExpression **)(*((_QWORD *)this + 30) + 8 * v17));
        v17 = (unsigned int)(v17 + 1);
        if ( (unsigned int)v17 >= *((_DWORD *)this + 66) )
        {
          goto LABEL_23;
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, v20, 0x329u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(v28, &dword_18033C0D8, 2u, v13, 0x49Eu, 0LL);
      goto LABEL_100;
    }
LABEL_23:
    *((_BYTE *)this + 232) |= 2u;
    v16 = v70;
  }
  if ( !PerformanceCount.LowPart )
  {
    CBaseExpression::NotifyAnimationStarted(this);
  }
  v13 = (*(__int64 (__fastcall **)(CBaseExpression *, struct CExpressionValueStack *, __int64, LARGE_INTEGER))(*(_QWORD *)this + 256LL))(
          this,
          a2,
          v73,
          v75);
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v22, &dword_18033C0D8, 2u, v13, 0x4A5u, 0LL);
    goto LABEL_100;
  }
  v23 = 1;
  if ( v4.QuadPart )
  {
    Elapsed = QpcStopwatch::GetElapsed((QpcStopwatch *)&v71);
    CExpressionPerformanceCounter::AddDurationSample(v16, 1, Elapsed);
    v4.QuadPart = 0LL;
    v71.QuadPart = 0LL;
  }
  v25 = (__int128 *)&CExpressionValueStack::s_emptyValue;
  if ( v13 == 1 )
  {
    goto LABEL_37;
  }
  v26 = *((_DWORD *)a2 + 4);
  v23 = 0;
  if ( !v26 )
  {
    CBaseExpression::EnsureExpressionIsUnregistered(this);
    v13 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(v27, &dword_18033C0D8, 2u, 0x80004005, 0x4BEu, 0LL);
LABEL_100:
    v12 = v70;
LABEL_101:
    v63 = *((_DWORD *)a2 + 4);
    if ( v63 > v72 )
    {
      v64 = v63 - v72;
      do
      {
        --v63;
        --v64;
      }
      while ( v64 );
      *((_DWORD *)a2 + 4) = v63;
    }
    goto LABEL_105;
  }
  v29 = (unsigned int)(v26 - 1);
  if ( (unsigned int)v29 < *((_DWORD *)a2 + 12) )
  {
    v31 = (struct CExpressionValue *)(*((_QWORD *)a2 + 3) + 80 * v29);
  }
  else
  {
    v30 = CExpressionValue::CExpressionValue((CExpressionValue *)Name);
    CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v30);
    CExpressionValue::~CExpressionValue((CExpressionValue *)Name);
    v31 = (struct CExpressionValue *)&CExpressionValueStack::s_emptyValue;
  }
  if ( !CBaseExpression::IsExpressionValueValid(v22, v31) )
  {
LABEL_37:
    v35 = *((_QWORD *)this + 23);
    v83 = 18;
    v82 = 0LL;
    v84 = 0;
    *(_OWORD *)Name = 0LL;
    v79 = 0LL;
    v80 = 0LL;
    v81 = 0LL;
    if ( !v35 || (v22 = *(CBaseExpression **)(v35 + 16)) == 0LL )
    {
      v13 = -2147024890;
      MilInstrumentationCheckHR_MaybeFailFast((__int64)v22, &dword_18033C0D8, 2u, 0x80070006, 0x4C8u, 0LL);
      goto LABEL_44;
    }
    v36 = (*(__int64 (__fastcall **)(CBaseExpression *, _QWORD, WCHAR *))(*(_QWORD *)v22 + 136LL))(
            v22,
            *((unsigned int *)this + 48),
            Name);
    v13 = v36;
    if ( v36 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v37, &dword_18033C0D8, 2u, v36, 0x4CAu, 0LL);
      goto LABEL_44;
    }
    v38 = *((_QWORD *)this + 25);
    if ( v38 )
    {
      if ( *(_BYTE *)(v38 + 4) )
      {
        v39 = CExpressionValue::ApplyMaskToValue((CExpressionValue *)Name, (struct SubchannelMaskInfo *)v38);
        v13 = v39;
        if ( v39 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v37, &dword_18033C0D8, 2u, v39, 0x4D0u, 0LL);
LABEL_44:
          Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v82);
          goto LABEL_100;
        }
      }
    }
    if ( v83 != *((_DWORD *)this + 38) )
    {
      v13 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(v37, &dword_18033C0D8, 2u, 0x80070057, 0x4D5u, 0LL);
      goto LABEL_44;
    }
    if ( v23 )
    {
      v40 = CExpressionValueStack::PushConstant(a2, (const struct CExpressionValue *)Name);
      v13 = v40;
      if ( v40 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v41, &dword_18033C0D8, 2u, v40, 0x4DAu, 0LL);
        goto LABEL_44;
      }
    }
    else
    {
      v42 = (unsigned int)(*((_DWORD *)a2 + 4) - 1);
      if ( (unsigned int)v42 < *((_DWORD *)a2 + 12) )
      {
        v44 = (CExpressionValue *)(*((_QWORD *)a2 + 3) + 80 * v42);
      }
      else
      {
        v43 = CExpressionValue::CExpressionValue((CExpressionValue *)v77);
        CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v43);
        CExpressionValue::~CExpressionValue((CExpressionValue *)v77);
        v44 = (CExpressionValue *)&CExpressionValueStack::s_emptyValue;
      }
      CExpressionValue::CopyFrom(v44, (const struct CExpressionValue *)Name);
    }
    Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v82);
  }
  if ( *((_DWORD *)a2 + 4) != v72 + 1 )
  {
    v13 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v22, &dword_18033C0D8, 2u, 0x80004005, 0x4EEu, 0LL);
    goto LABEL_100;
  }
  v12 = v70;
  if ( v70 )
  {
    v4.QuadPart = 0LL;
    if ( QueryPerformanceCounter(&v75) )
    {
      v4 = v75;
    }
    v71 = v4;
  }
  v45 = (unsigned int)(*((_DWORD *)a2 + 4) - 1);
  if ( (unsigned int)v45 < *((_DWORD *)a2 + 12) )
  {
    v25 = (__int128 *)(*((_QWORD *)a2 + 3) + 80 * v45);
  }
  else
  {
    v46 = CExpressionValue::CExpressionValue((CExpressionValue *)v77);
    CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v46);
    CExpressionValue::~CExpressionValue((CExpressionValue *)v77);
  }
  v47 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_4043567418>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_4043567418>::GetImpl'::`2'::impl,
         v32,
         v33,
         v34)
    && *((_DWORD *)v25 + 18) != *((_DWORD *)this + 38) )
  {
    v13 = -2147024809;
    v67 = 565;
LABEL_94:
    v55 = v13;
    MilInstrumentationCheckHR_MaybeFailFast(v48, 0LL, 0, v13, v67, 0LL);
    goto LABEL_95;
  }
  if ( (*(_DWORD *)(*((_QWORD *)this + 41) + 4LL) & 0x40000000) != 0 )
  {
    v47 = (unsigned __int8)CExpressionValue::operator==((unsigned int *)this + 18, (__int64)v25) == 0;
  }
  switch ( *((_DWORD *)v25 + 18) )
  {
    case 0xB:
      v51 = *((_QWORD *)v25 + 8);
      *((_DWORD *)this + 36) = 11;
      *((_BYTE *)this + 148) = 1;
      Microsoft::WRL::ComPtr<CPathData>::operator=((__int64 *)this + 17, v51);
      break;
    case 0x11:
      *((_BYTE *)this + 72) = *(_BYTE *)v25;
      *((_DWORD *)this + 36) = 17;
      *((_BYTE *)this + 148) = 1;
      break;
    case 0x12:
      *((_DWORD *)this + 18) = *(_DWORD *)v25;
      *((_DWORD *)this + 36) = 18;
      *((_BYTE *)this + 148) = 1;
      break;
    case 0x23:
      *((_DWORD *)this + 36) = 35;
      *((_QWORD *)this + 9) = *(_QWORD *)v25;
      *((_BYTE *)this + 148) = 1;
      break;
    case 0x2A:
      *((_DWORD *)this + 36) = 42;
      *((_DWORD *)this + 18) = *(_DWORD *)v25;
      *((_BYTE *)this + 148) = 1;
      break;
    case 0x34:
      *((_DWORD *)this + 36) = 52;
      *((_QWORD *)this + 9) = *(_QWORD *)v25;
      *((_DWORD *)this + 20) = *((_DWORD *)v25 + 2);
      *((_BYTE *)this + 148) = 1;
      break;
    case 0x45:
      *((_DWORD *)this + 36) = 69;
      goto LABEL_77;
    case 0x46:
      *((_DWORD *)this + 36) = 70;
      goto LABEL_77;
    case 0x47:
      *((_DWORD *)this + 36) = 71;
LABEL_77:
      v49 = *v25;
      *((_BYTE *)this + 148) = 1;
      *(_OWORD *)((char *)this + 72) = v49;
      break;
    case 0x68:
      *((_DWORD *)this + 36) = 104;
      *(_OWORD *)((char *)this + 72) = *v25;
      *((_QWORD *)this + 11) = *((_QWORD *)v25 + 2);
      *((_BYTE *)this + 148) = 1;
      break;
    case 0x109:
      *((_DWORD *)this + 36) = 265;
      *(_OWORD *)((char *)this + 72) = *v25;
      *(_OWORD *)((char *)this + 88) = v25[1];
      *(_OWORD *)((char *)this + 104) = v25[2];
      v50 = v25[3];
      *((_BYTE *)this + 148) = 1;
      *(_OWORD *)((char *)this + 120) = v50;
      break;
    default:
      break;
  }
  if ( v47 )
  {
    CBaseExpression::LogSetOutputValue(this);
    TracingCookie = CBaseExpression::GetTracingCookie(this);
    v53 = StringCchPrintfW(Name, 0x3CuLL, (size_t *)L"DwmExpression_SetValue_%d", TracingCookie);
    v55 = v53;
    v13 = v53;
    if ( v53 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v54, 0LL, 0, v53, 0x25Cu, 0LL);
      goto LABEL_95;
    }
    EventW = CreateEventW(0LL, 1, 0, Name);
    SetEvent(EventW);
    CloseHandle(EventW);
  }
  if ( (*((_BYTE *)this + 216) & 3) == 3 )
  {
    v57 = *((_QWORD *)this + 23);
    if ( !v57 || (v58 = *(struct CResource **)(v57 + 16)) == 0LL )
    {
      v13 = -2147024890;
      v67 = 621;
      goto LABEL_94;
    }
    v59 = CBaseExpression::SetOutputValueOnTarget(this, v58);
    v55 = v59;
    v13 = v59;
    if ( v59 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v60, 0LL, 0, v59, 0x26Eu, 0LL);
LABEL_95:
      MilInstrumentationCheckHR_MaybeFailFast(v61, &dword_18033C0D8, 2u, v55, 0x4FBu, 0LL);
      goto LABEL_101;
    }
  }
  if ( v4.QuadPart )
  {
    v62 = QpcStopwatch::GetElapsed((QpcStopwatch *)&v71);
    CExpressionPerformanceCounter::AddDurationSample(v12, 5, v62);
  }
  --*((_DWORD *)a2 + 4);
  v13 = 0;
LABEL_105:
  if ( v5.QuadPart )
  {
    v65 = QpcStopwatch::GetElapsed((QpcStopwatch *)&v76);
    CExpressionPerformanceCounter::AddDurationSample(v12, 0, v65);
  }
  return (unsigned int)v13;
}
