/*
 * XREFs of ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z
 * Callees:
 *     ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z
 *     ?IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z
 *     ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall ElementIsValid(struct ISoftLandingQueryEntry *a1, struct IUIAutomationElement *a2)
{
  __int64 v2; // rax
  bool v3; // bl
  int v6; // eax
  unsigned __int16 *v7; // rcx
  bool v8; // sf
  __int64 v9; // rax
  int v10; // eax
  unsigned __int16 *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  unsigned __int16 *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  LONG v17; // ecx
  __int64 v18; // rax
  enum PropertyConditionFlags v19; // esi
  __int64 v20; // rdx
  unsigned __int16 *v22; // [rsp+30h] [rbp-20h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-18h] BYREF
  LONG v24; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int16 *v25; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v26; // [rsp+98h] [rbp+48h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = 0;
  v26 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(v2 + 64))(a1, &v26);
  v7 = v26;
  v8 = v6 < 0;
  v9 = *(_QWORD *)a1;
  if ( v8 )
  {
    v7 = 0LL;
  }
  v22 = 0LL;
  v26 = v7;
  v10 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(v9 + 72))(a1, &v22);
  v11 = v22;
  v8 = v10 < 0;
  v12 = *(_QWORD *)a1;
  if ( v8 )
  {
    v11 = 0LL;
  }
  v25 = 0LL;
  v22 = v11;
  v13 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(v12 + 80))(a1, &v25);
  v14 = v25;
  v8 = v13 < 0;
  v15 = *(_QWORD *)a1;
  if ( v8 )
  {
    v14 = 0LL;
  }
  v24 = 0;
  v25 = v14;
  v16 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, LONG *))(v15 + 56))(a1, &v24);
  v17 = v24;
  if ( v16 < 0 )
  {
    v17 = 0;
  }
  pvarg.vt = 3;
  v18 = *(_QWORD *)a1;
  v24 = v17;
  pvarg.lVal = v17;
  v19 = (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(v18 + 40))(a1) != 0;
  if ( IsPropertyStringValueEqual(a2, 0x7535u, v26, v19)
    && IsPropertyStringValueEqual(a2, 0x753Cu, v22, v19)
    && (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)a1 + 48LL))(a1) )
  {
    v3 = IsPropertyStringValueRegExMatch(a2, v20, v25, v19);
  }
  else if ( IsPropertyStringValueEqual(a2, 0x753Bu, v25, v19)
         && (!v24 || IsPropertyVariantValueEqual(a2, 0x7533u, &pvarg))
         && IsPropertyValueEqual<bool>(a2, 0x9C4Du)
         && IsPropertyValueEqual<bool>(a2, 0x7546u) )
  {
    v3 = 1;
  }
  VariantClear(&pvarg);
  return v3;
}
