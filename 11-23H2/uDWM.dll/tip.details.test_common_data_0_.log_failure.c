/*
 * XREFs of ?log_failure@?$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z
 * Callers:
 *     ?NotifyFailure@?$test_watcher@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@@tip@@EEAA_NAEBUFailureInfo@wil@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@QEAAPEAVStoredFailureInfo@wil@@QEAV23@AEBUFailureInfo@3@@Z
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z
 */

void __fastcall tip::details::test_common_data<0>::log_failure(__int64 a1, const struct wil::FailureInfo *a2)
{
  __int64 v3; // rbx
  wil::StoredFailureInfo *v4; // rax

  v3 = a1;
  if ( tip::details::test_common_data<0>::begin_update(a1) )
  {
    v4 = *(wil::StoredFailureInfo **)(v3 + 72);
    if ( v4 == *(wil::StoredFailureInfo **)(v3 + 80) )
    {
      try
      {
        std::vector<wil::StoredFailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(
          (char **)(v3 + 64),
          *(char **)(v3 + 72),
          a2);
      }
      catch ( ... )
      {
        *(_DWORD *)(a1 + 56) |= 0x100000u;
        v3 = a1;
      }
    }
    else
    {
      *((_QWORD *)v4 + 19) = 0LL;
      *((_QWORD *)v4 + 20) = 0LL;
      wil::StoredFailureInfo::SetFailureInfo(v4, a2);
      *(_QWORD *)(v3 + 72) += 168LL;
    }
  }
  tip::details::test_common_data<0>::end_update(v3);
}
