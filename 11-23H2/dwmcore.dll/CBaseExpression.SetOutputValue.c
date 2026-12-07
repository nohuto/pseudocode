/*
 * XREFs of ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 * Callers:
 *     ?ApplyPlaybackStateChanges@CKeyframeAnimation@@AEAAJPEAVCExpressionValueStack@@@Z
 *     ?ProcessSetBindingBroken@CKeyframeAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 *     ?ProcessSetBindingBroken@CNaturalAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 * Callees:
 *     ??8CExpressionValue@@QEBA_NAEBV0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_4043567418@@@details@wil@@QEAA_NXZ
 *     ?CopyFrom@CExpressionValue@@QEAAXAEBV1@@Z
 *     ?GetTracingCookie@CBaseExpression@@QEBAIXZ
 *     ?LogSetOutputValue@CBaseExpression@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetOutputValueOnTarget@CBaseExpression@@IEAAJPEAVCResource@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CBaseExpression::SetOutputValue(
        CBaseExpression *this,
        const struct CExpressionValue *a2,
        __int64 a3,
        int *a4)
{
  bool v6; // bl
  __int64 v7; // rcx
  unsigned int v8; // ebx
  DWORD v9; // r9d
  unsigned int TracingCookie; // eax
  HRESULT v11; // eax
  __int64 v12; // rcx
  HANDLE EventW; // rbx
  char v14; // al
  __int64 v15; // rax
  struct CResource *v16; // rdx
  int v17; // eax
  unsigned int v19; // [rsp+20h] [rbp-B8h]
  WCHAR Name[64]; // [rsp+30h] [rbp-A8h] BYREF

  v6 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_4043567418>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_4043567418>::GetImpl'::`2'::impl,
          (__int64)a2,
          a3,
          a4)
    || *((_DWORD *)a2 + 18) == *((_DWORD *)this + 38) )
  {
    if ( (*(_DWORD *)(*((_QWORD *)this + 41) + 4LL) & 0x40000000) != 0 )
    {
      v6 = (unsigned __int8)CExpressionValue::operator==((unsigned int *)this + 18, (__int64)a2) == 0;
    }
    CExpressionValue::CopyFrom((CBaseExpression *)((char *)this + 72), a2);
    if ( v6 )
    {
      CBaseExpression::LogSetOutputValue(this);
      TracingCookie = CBaseExpression::GetTracingCookie(this);
      v11 = StringCchPrintfW(Name, 0x3CuLL, (size_t *)L"DwmExpression_SetValue_%d", TracingCookie);
      v8 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0x25Cu, 0LL);
        return v8;
      }
      EventW = CreateEventW(0LL, 1, 0, Name);
      SetEvent(EventW);
      CloseHandle(EventW);
    }
    v14 = *((_BYTE *)this + 216);
    if ( (v14 & 2) != 0 && (v14 & 1) != 0 )
    {
      v15 = *((_QWORD *)this + 23);
      if ( !v15 || (v16 = *(struct CResource **)(v15 + 16)) == 0LL )
      {
        v8 = -2147024890;
        v19 = 621;
        goto LABEL_4;
      }
      v17 = CBaseExpression::SetOutputValueOnTarget(this, v16);
      v8 = v17;
      if ( v17 < 0 )
      {
        v9 = v17;
        v19 = 622;
        goto LABEL_5;
      }
    }
    return 0;
  }
  v8 = -2147024809;
  v19 = 565;
LABEL_4:
  v9 = v8;
LABEL_5:
  MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v9, v19, 0LL);
  return v8;
}
