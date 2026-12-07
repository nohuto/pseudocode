/*
 * XREFs of ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 * Callees:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QEAA?AW4Variant_AutoGameMode@@W4VariantReportingKind@3@_N@Z
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall BroadcastDVRComponent::IsGameModeGame(
        BroadcastDVRComponent *this,
        struct GameConfigInfo *a2,
        enum GameModeReason *a3)
{
  int v3; // ebx
  int v6; // edx
  unsigned int v8; // ebp
  __int64 v9; // r8
  int *v10; // r9
  const wchar_t *StringRawBuffer; // rax
  BroadcastDVRComponent *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = this;
  v3 = 0;
  *(_DWORD *)a3 = 0;
  if ( *(_BYTE *)a2 )
  {
    v6 = *((_DWORD *)a2 + 2);
    if ( (unsigned int)(v6 - 2) <= 1 && !*((_BYTE *)a2 + 1) )
    {
      LOBYTE(v3) = v6 == 3;
      *(_DWORD *)a3 = v3 + 1;
      return 1;
    }
  }
  v8 = 0;
  if ( !WindowsIsStringEmpty(*((HSTRING *)a2 + 4)) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a2 + 4), 0LL);
    v8 = wcstoul(StringRawBuffer, 0LL, 10);
  }
  if ( *(_BYTE *)a2 && *((_DWORD *)a2 + 2) != 1 )
  {
    if ( v8
      && (wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameMode>::ReportUsage(
            (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetImpl'::`2'::impl,
            1u,
            v9,
            v10),
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameMode>::GetCachedVariantState(
            (volatile signed __int64 *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetImpl'::`2'::impl,
            (__int64)&v12),
          v8 == HIDWORD(v12))
      && wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameMode>::__private_GetVariant((volatile signed __int64 *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetImpl'::`2'::impl) == 1 )
    {
      *(_DWORD *)a3 = 3;
    }
    else
    {
      *(_DWORD *)a3 = 4;
    }
    return 1;
  }
  return 0;
}
