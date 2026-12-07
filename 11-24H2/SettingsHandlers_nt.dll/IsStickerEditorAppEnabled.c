/*
 * XREFs of ?IsStickerEditorAppEnabled@@YA_NXZ
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StickerApp@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=1
char IsStickerEditorAppEnabled(void)
{
  int PolicyInt; // eax
  __int64 v1; // r8
  __int64 v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( __TSS0__1__IsStickerEditorAppEnabled__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                      + (unsigned int)tls_index)
                                                                    + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsStickerEditorAppEnabled__YA_NXZ_4HA);
    if ( __TSS0__1__IsStickerEditorAppEnabled__YA_NXZ_4HA == -1 )
    {
      v5 = 0;
      PolicyInt = PolicyManager_GetPolicyInt((__int64)L"Stickers", (__int64)L"EnableStickers", (__int64)&v5);
      if ( PolicyInt < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          52LL,
          (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
          (const char *)(unsigned int)PolicyInt);
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_StickerApp>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_StickerApp>::GetImpl'::`2'::impl,
        1u,
        v1,
        v2);
      `IsStickerEditorAppEnabled'::`2'::s_visible = v5 != 0;
      Init_thread_footer(&__TSS0__1__IsStickerEditorAppEnabled__YA_NXZ_4HA);
    }
  }
  return `IsStickerEditorAppEnabled'::`2'::s_visible;
}
