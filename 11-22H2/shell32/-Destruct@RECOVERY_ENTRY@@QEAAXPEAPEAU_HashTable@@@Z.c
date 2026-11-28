/*
 * XREFs of ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x18000F494
 * Callers:
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x18000EA34 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18000EBF8 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18000FA4C (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ??1CRecoveryTable@@QEAA@XZ @ 0x18031EA9C (--1CRecoveryTable@@QEAA@XZ.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x18031F404 (-ResetContent@CIconCache@@QEAAXXZ.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18031F6A4 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     LookupItemInHashTable @ 0x1800C59A0 (LookupItemInHashTable.c)
 */

void __fastcall RECOVERY_ENTRY::Destruct(RECOVERY_ENTRY *this, struct _HashTable **a2)
{
  void *v4; // rcx
  __int64 v5; // rdx

  if ( (*(_WORD *)this & 3) != 1 )
  {
    if ( (*(_WORD *)this & 3) != 2 )
      return;
    v4 = (void *)*((_QWORD *)this + 1);
    goto LABEL_8;
  }
  if ( a2 )
  {
    v5 = *((_QWORD *)this + 1);
    if ( v5 )
      LookupItemInHashTable(a2, v5, 2LL);
  }
  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
LABEL_8:
    CoTaskMemFree(v4);
}
