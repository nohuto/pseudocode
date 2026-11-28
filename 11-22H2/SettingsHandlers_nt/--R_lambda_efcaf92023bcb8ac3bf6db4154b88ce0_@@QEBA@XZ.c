/*
 * XREFs of ??R_lambda_efcaf92023bcb8ac3bf6db4154b88ce0_@@QEBA@XZ @ 0x1801070E4
 * Callers:
 *     ?IsStickerEditorAppEnabled@@YA_NXZ @ 0x18010CA44 (-IsStickerEditorAppEnabled@@YA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StickerApp@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18010E998 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_StickerApp@@@details@wil@@QEAAX_NW4Report.c)
 */

bool __fastcall _lambda_efcaf92023bcb8ac3bf6db4154b88ce0_::operator()(__int64 a1)
{
  int PolicyInt; // eax
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]

  v6 = HIDWORD(a1);
  v5 = 0;
  PolicyInt = PolicyManager_GetPolicyInt(L"Stickers", L"EnableStickers", &v5);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x21,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
      (const char *)(unsigned int)PolicyInt);
  LOBYTE(v2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StickerApp>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_StickerApp>::GetImpl'::`2'::impl,
    v2);
  return v5 != 0;
}
