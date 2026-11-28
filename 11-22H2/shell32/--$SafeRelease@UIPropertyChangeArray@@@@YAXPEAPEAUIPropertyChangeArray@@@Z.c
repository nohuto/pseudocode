/*
 * XREFs of ??$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z @ 0x180041384
 * Callers:
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x18003F5C0 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1801CC9F8 (-_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1802981DC (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x180337DE0 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x180512420 (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x180513D48 (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ??1CFSTransfer@@EEAA@XZ @ 0x1805484A0 (--1CFSTransfer@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IPropertyChangeArray>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
