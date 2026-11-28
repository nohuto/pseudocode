/*
 * XREFs of ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1803BFFD4
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803C282C (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z @ 0x1803BFD90 (--$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z.c)
 *     ?IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z @ 0x1803C08E8 (-IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z.c)
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x1803C09C4 (-IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@.c)
 *     ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z @ 0x1803C0B08 (-IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803C23F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@d.c)
 */

bool __fastcall ElementIsValid(struct ISoftLandingQueryEntry *a1, struct IUIAutomationElement *a2)
{
  __int64 v2; // rax
  int v5; // eax
  unsigned __int16 *v6; // rcx
  bool v7; // sf
  __int64 v8; // rax
  int v9; // eax
  unsigned __int16 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  unsigned __int16 *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  LONG v16; // ecx
  __int64 v17; // rax
  enum PropertyConditionFlags v18; // esi
  bool v19; // di
  __int64 v20; // rdx
  int v21; // edx
  __int64 v22; // r8
  bool v23; // r9
  __int64 v24; // r8
  bool v25; // r9
  bool v27; // [rsp+20h] [rbp-30h]
  bool v28; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v29; // [rsp+30h] [rbp-20h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-18h] BYREF
  LONG v31; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int16 *v32; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v33; // [rsp+98h] [rbp+48h] BYREF

  v2 = *(_QWORD *)a1;
  v33 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(v2 + 64))(a1, &v33);
  v6 = v33;
  v7 = v5 < 0;
  v8 = *(_QWORD *)a1;
  if ( v7 )
    v6 = 0LL;
  v29 = 0LL;
  v33 = v6;
  v9 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(v8 + 72))(a1, &v29);
  v10 = v29;
  v7 = v9 < 0;
  v11 = *(_QWORD *)a1;
  if ( v7 )
    v10 = 0LL;
  v32 = 0LL;
  v29 = v10;
  v12 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(v11 + 80))(a1, &v32);
  v13 = v32;
  v7 = v12 < 0;
  v14 = *(_QWORD *)a1;
  if ( v7 )
    v13 = 0LL;
  v31 = 0;
  v32 = v13;
  v15 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, LONG *))(v14 + 56))(a1, &v31);
  v16 = v31;
  if ( v15 < 0 )
    v16 = 0;
  pvarg.vt = 3;
  v17 = *(_QWORD *)a1;
  v31 = v16;
  pvarg.lVal = v16;
  v18 = (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(v17 + 40))(a1) != 0;
  v19 = 1;
  if ( IsPropertyStringValueEqual(a2, 30005, v33, v18, v27)
    && IsPropertyStringValueEqual(a2, 30012, v29, v18, v28)
    && (LOBYTE(v20) = 1,
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::GetImpl'::`2'::impl,
          v20),
        (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)a1 + 48LL))(a1)) )
  {
    v19 = IsPropertyStringValueRegExMatch(a2, v21, v32, v18);
  }
  else if ( !IsPropertyStringValueEqual(a2, 30011, v32, v18, v28)
         || v31 && !IsPropertyVariantValueEqual(a2, 30003, &pvarg, v23)
         || !IsPropertyValueEqual<bool>(a2, 40013, v22, v23)
         || !IsPropertyValueEqual<bool>(a2, 30022, v24, v25) )
  {
    v19 = 0;
  }
  VariantClear(&pvarg);
  return v19;
}
