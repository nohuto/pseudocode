/*
 * XREFs of ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z
 * Callers:
 *     ?_ValidateInitialLocation@CPickerController@@IEAAJXZ
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z
 *     ?IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetIdentityItemName(struct IShellItem *a1, __int64 a2, unsigned __int16 **a3)
{
  unsigned int v4; // esi
  int Related; // ebx
  __int64 v7; // [rsp+50h] [rbp+18h]

  *a3 = 0LL;
  v4 = a2;
  Related = GetRelatedItem<IIdentityName>((__int64)a1, a2, (__int64)a3);
  if ( Related >= 0 )
  {
    Related = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v7 + 40LL))(v7, v4, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Related;
}
