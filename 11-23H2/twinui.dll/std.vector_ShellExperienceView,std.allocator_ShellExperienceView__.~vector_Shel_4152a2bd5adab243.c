/*
 * XREFs of ??1?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CShellExperienceDispatcher::Close_::_1_::dtor$1
 *     _CShellExperienceDispatcher::CShellExperienceDispatcher_::_1_::dtor$2
 * Callees:
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ
 */

// attributes: thunk
__int64 __fastcall std::vector<ShellExperienceView>::~vector<ShellExperienceView>(__int64 *a1)
{
  return std::vector<ShellExperienceView>::_Tidy(a1);
}
