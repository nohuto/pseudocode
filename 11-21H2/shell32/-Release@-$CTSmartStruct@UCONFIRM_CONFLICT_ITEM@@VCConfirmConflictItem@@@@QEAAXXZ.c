/*
 * XREFs of ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ @ 0x1801F8C30
 * Callers:
 *     ??1CConfirmConflictItem@@QEAA@XZ @ 0x1801F87F0 (--1CConfirmConflictItem@@QEAA@XZ.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x180427A0C (-_Init@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLIC.c)
 *     ?s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z @ 0x180427BDC (-s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z.c)
 * Callees:
 *     FreeConfirmConflictItem @ 0x1801F8C74 (FreeConfirmConflictItem.c)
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
