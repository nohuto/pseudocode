/*
 * XREFs of ??$make_shared@V?$test_merged_data@U_tip_DesktopStickerEditorLaunchTest@@@details@tip@@$$V@std@@YA?AV?$shared_ptr@V?$test_merged_data@U_tip_DesktopStickerEditorLaunchTest@@@details@tip@@@0@XZ
 * Callers:
 *     ?start@?$tip_test@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA?AU_GUID@@XZ
 * Callees:
 *     ??0?$test_merged_data@U_tip_DesktopStickerEditorLaunchTest@@@details@tip@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::make_shared<tip::details::test_merged_data<_tip_DesktopStickerEditorLaunchTest>,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(200LL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_DesktopStickerEditorLaunchTest>>::`vftable';
  tip::details::test_merged_data<_tip_DesktopStickerEditorLaunchTest>::test_merged_data<_tip_DesktopStickerEditorLaunchTest>((__int64)(v3 + 4));
  *a1 = v3 + 4;
  result = a1;
  a1[1] = v3;
  return result;
}
