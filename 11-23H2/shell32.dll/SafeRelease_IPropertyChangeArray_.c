/*
 * XREFs of ??$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z
 * Callers:
 *     ??1CConditionEvaluator@@UEAA@XZ
 *     ??1CFSTransfer@@EEAA@XZ
 *     ??1CPreviewMetadataInner@@MEAA@XZ
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IPropertyChangeArray>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
