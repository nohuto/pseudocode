/*
 * XREFs of ??R_lambda_efcaf92023bcb8ac3bf6db4154b88ce0_@@QEBA@XZ
 * Callers:
 *     ?IsStickerEditorAppEnabled@@YA_NXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StickerApp@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

bool __fastcall _lambda_efcaf92023bcb8ac3bf6db4154b88ce0_::operator()(__int64 a1)
{
  int PolicyInt; // eax
  __int64 v2; // r8
  __int64 v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+34h] [rbp+Ch]

  v7 = HIDWORD(a1);
  v6 = 0;
  PolicyInt = PolicyManager_GetPolicyInt((__int64)L"Stickers", (__int64)L"EnableStickers", (__int64)&v6);
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      33LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
      (const char *)(unsigned int)PolicyInt);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StickerApp>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_StickerApp>::GetImpl'::`2'::impl,
    1u,
    v2,
    v3);
  return v6 != 0;
}
