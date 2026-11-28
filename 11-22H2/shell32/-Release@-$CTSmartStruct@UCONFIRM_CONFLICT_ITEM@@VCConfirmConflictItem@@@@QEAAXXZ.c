/*
 * XREFs of ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ @ 0x18025A0B8
 * Callers:
 *     ??1CConfirmConflictItem@@QEAA@XZ @ 0x180259BF0 (--1CConfirmConflictItem@@QEAA@XZ.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1804ACEEC (-_Init@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLIC.c)
 *     ?s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z @ 0x1804AD01C (-s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z.c)
 * Callees:
 *     FreeConfirmConflictItem @ 0x18025A0FC (FreeConfirmConflictItem.c)
 */

__int64 __fastcall CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release(__int128 *a1)
{
  __int128 v1; // xmm0
  __int128 v2; // xmm0
  _OWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *a1;
  v4[1] = a1[1];
  v4[0] = v1;
  v2 = a1[2];
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4[2] = v2;
  return FreeConfirmConflictItem(v4);
}
