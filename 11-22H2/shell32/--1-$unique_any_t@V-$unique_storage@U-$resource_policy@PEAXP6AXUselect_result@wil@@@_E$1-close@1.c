/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E2C88
 * Callers:
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18001F42C (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     _CWallpaperWindow::_CaptureWindow_::_1_::dtor$2 @ 0x18015E7B5 (_CWallpaperWindow--_CaptureWindow_--_1_--dtor$2.c)
 *     _CDesktopBrowser::_WndProcBS_::_1_::dtor$3 @ 0x180185830 (_CDesktopBrowser--_WndProcBS_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

HGDIOBJ __fastcall __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(
        __m128i *a1)
{
  HGDIOBJ result; // rax

  if ( a1->m128i_i64[0] )
    return SelectObject((HDC)_mm_srli_si128(*a1, 8).m128i_i64[0], (HGDIOBJ)a1->m128i_i64[0]);
  return result;
}
