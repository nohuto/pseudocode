/*
 * XREFs of ?GetOtherColumns@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 * Callers:
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?GetOtherRects@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?IsBiDiLocale@@YAHK@Z
 *     GetThreadUILanguage_0
 *     std::for_each_std::reverse_iterator_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_________lambda_d777f40927982a931835616b53bffd7a___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SnapLayoutHelpers::GetOtherColumns(__int64 *a1, SnapRectHelpers *a2, __int64 a3, char **a4)
{
  LANGID ThreadUILanguage_0; // ax
  __int64 v8; // r9
  const char *v9; // r9
  __int64 result; // rax
  void **v11; // [rsp+30h] [rbp-38h] BYREF
  char **v12; // [rsp+38h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    v11 = &SnapLayoutHelpers::ColumnSmartFillSolver::`vftable';
    if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
    {
      v13 = 0LL;
      v14 = 0LL;
      SnapLayoutHelpers::SpanningSmartFillSolverBase::GetOtherRects((__int64)&v11, a1, a2, v8, (char **)&v13);
      std::for_each_std::reverse_iterator_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_________lambda_d777f40927982a931835616b53bffd7a___(
        &v12,
        *((__int64 *)&v13 + 1),
        (_OWORD *)v13,
        a4);
      std::vector<Geometry::CRect>::_Tidy((__int64)&v13);
    }
    else
    {
      SnapLayoutHelpers::SpanningSmartFillSolverBase::GetOtherRects((__int64)&v11, a1, a2, v8, a4);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9F5,
                           (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
                           v9);
  }
  return result;
}
