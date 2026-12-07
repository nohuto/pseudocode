/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorCore@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax
  int v4; // edx
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  int v8; // edi
  char v9; // si
  char IsEnabled; // al

  v2 = (__int64 (__fastcall *)(__int64, _QWORD))g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState
    || (v2 = (__int64 (__fastcall *)(__int64, _QWORD))g_wil_details_apiGetFeatureEnabledState) != 0LL )
  {
    v4 = v2(42865538LL, 0LL);
  }
  else
  {
    v4 = 0;
  }
  *a2 = 0LL;
  v5 = 8 * (v4 & 0x80 | (4 * (v4 & 0x40 | (4 * (v4 & 3)))));
  *(_DWORD *)a2 = v5;
  if ( (v4 & 0xFFFFFF3F) != 0 )
  {
    v6 = 0;
    if ( (v4 & 0xFFFFFF3F) == 2 )
    {
      v6 = 64;
    }
  }
  else
  {
    v6 = 64;
  }
  v7 = v6 | v5;
  *(_DWORD *)a2 = v7;
  v8 = 1;
  if ( (v7 & 0xC00) == 0xC00 )
  {
    v9 = 1;
  }
  else
  {
    v9 = 0;
    if ( (v7 & 0x40) == 0 )
    {
LABEL_17:
      v8 = 0;
      goto LABEL_18;
    }
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorCore>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorCore>::GetImpl'::`2'::impl);
  v7 = *(_DWORD *)a2;
  if ( v9 && !IsEnabled )
  {
    v7 &= ~0x400u;
  }
  if ( (v7 & 0x40) == 0 || !IsEnabled )
  {
    goto LABEL_17;
  }
LABEL_18:
  *(_DWORD *)a2 = v8 | v7 & 0xFFFFFFFE;
  return a2;
}
